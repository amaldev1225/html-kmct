
<!DOCTYPE html>
<html>
<head>
    <title>Book Information</title>
</head>
<body>

<h2>Enter Book Details</h2>

<form method="post">
    Book Number:
    <input type="number" name="book_no" required><br><br>

    Title:
    <input type="text" name="title" required><br><br>

    Edition:
    <input type="text" name="edition" required><br><br>

    Publisher:
    <input type="text" name="publisher" required><br><br>

    <input type="submit" name="submit" value="Save Book">
</form>

<?php

// Database connection
$conn = mysqli_connect("localhost", "root", "", "library");

if (!$conn) {
    die("Connection failed: " . mysqli_connect_error());
}

// Create table if it does not exist
$create = "CREATE TABLE IF NOT EXISTS book_details (
    book_no INT PRIMARY KEY,
    title VARCHAR(100) NOT NULL,
    edition VARCHAR(50) NOT NULL,
    publisher VARCHAR(100) NOT NULL
)";

mysqli_query($conn, $create);

// Insert book details
if (isset($_POST['submit'])) {

    $book_no = $_POST['book_no'];
    $title = $_POST['title'];
    $edition = $_POST['edition'];
    $publisher = $_POST['publisher'];

    $sql = "INSERT INTO book_details
            (book_no, title, edition, publisher)
            VALUES (?, ?, ?, ?)";

    $stmt = mysqli_prepare($conn, $sql);

    mysqli_stmt_bind_param(
        $stmt, "isss",
        $book_no, $title, $edition, $publisher
    );

    if (mysqli_stmt_execute($stmt)) {
        echo "<p>Book details saved successfully!</p>";
    } else {
        echo "<p>Error: " . mysqli_stmt_error($stmt) . "</p>";
    }

    mysqli_stmt_close($stmt);
}

?>

<h2>Book Details</h2>

<table border="1" cellpadding="10">

<tr>
    <th>Book Number</th>
    <th>Title</th>
    <th>Edition</th>
    <th>Publisher</th>
</tr>

<?php

// Display book details
$result = mysqli_query($conn, "SELECT * FROM book_details");

while ($row = mysqli_fetch_assoc($result)) {

    echo "<tr>";

    echo "<td>" . htmlspecialchars($row['book_no']) . "</td>";
    echo "<td>" . htmlspecialchars($row['title']) . "</td>";
    echo "<td>" . htmlspecialchars($row['edition']) . "</td>";
    echo "<td>" . htmlspecialchars($row['publisher']) . "</td>";

    echo "</tr>";
}

mysqli_close($conn);

?>

</table>

</body>
</html>
