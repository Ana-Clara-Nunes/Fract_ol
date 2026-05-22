*This project has been created as part of the 42 curriculum by anunes-o.*

# Description

fract-ol is a graphical fractal explorer developed as part of the 42 school curriculum. The goal of this project is to render and interact with famous fractals, such as Mandelbrot and Julia sets, using the MiniLibX graphics library. The program allows users to zoom, move, and explore fractal images in real time, deepening understanding of complex numbers and iterative mathematical processes.

# Instructions

## Compilation

To compile the project, simply run:

```
make
```

This will build the executable `fractol` and all dependencies (libft and MiniLibX).

## Execution

Run the program with one of the following commands:

```
./fractol mandelbrot
./fractol julia <real> <imag>
```

- `mandelbrot`: Opens the Mandelbrot fractal explorer.
- `julia <real> <imag>`: Opens the Julia fractal explorer with the specified complex parameter.

### Controls
- **Mouse wheel**: Zoom in/out
- **Arrow keys**: Move the view
- **ESC**: Exit
- **X button**: Exit

# Resources

- [MiniLibX documentation](https://harm-smits.github.io/42docs/libs/minilibx)
- [Wikipedia: Mandelbrot set](https://en.wikipedia.org/wiki/Mandelbrot_set)
- [Wikipedia: Julia set](https://en.wikipedia.org/wiki/Julia_set)
- [42 School Subject PDF](https://github.com/42Paris/subject-fract-ol)

## AI Usage
AI was used to assist with:
- Debugging Makefile and compilation issues
- Refactoring and organizing code structure
- Generating this README template and ensuring compliance with 42 requirements

# Additional Information

- Developed in C using MiniLibX and libft
- Compatible with Linux
- For more details, see the source code and comments
