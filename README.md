# Gear Ratio Calculator

Calculate the ideal speed ratio for two meshing gears. The reduction ratio is driven teeth divided by driver teeth; output speed is input speed divided by that ratio. The program reports speed magnitude, not direction.

## Build and run

```sh
g++ -std=c++17 -Wall -Wextra -Werror -pedantic gears.cpp -o gears
printf '%s\n' '20 60 1200' | ./gears
```

Example result:

```text
Output speed: 400.00 rpm
```
