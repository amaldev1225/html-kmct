
<!DOCTYPE html>
<html>
<head>
    <title>Factorial Program</title>
</head>
<body>

    <h2>Factorial of a Number</h2>

    <form method="post">
        Enter a number:
        <input type="number" name="num" min="0" required>
        <input type="submit" name="submit" value="Calculate">
    </form>

    <?php
    if (isset($_POST['submit'])) {
        $num = (int)$_POST['num'];
        $factorial = 1;

        for ($i = 1; $i <= $num; $i++) {
            $factorial = $factorial * $i;
        }

        echo "<h3>Factorial of $num is: $factorial</h3>";
    }
    ?>

</body>
</html>
