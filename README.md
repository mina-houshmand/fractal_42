# Fractol Project

## Overview

The **Fractol Project** is an exploration of fractals, specifically the **Mandelbrot**, **Julia sets**, and the **Burning Ship fractal**. Fractals are complex geometric shapes that can be split into parts, each of which is a reduced-scale copy of the whole. This project allows users to visualize these fascinating structures through an interactive interface, offering insights into their mathematical beauty and complexity.

## Purpose

The main objectives of this project are to:

1. **Visualize Fractals**: Provide a graphical representation of the Mandelbrot, Julia, and Burning Ship fractals, allowing users to explore the intricate patterns formed by these mathematical constructs.
2. **Educate**: Help users understand the concepts of complex numbers and fractals, making advanced mathematical concepts accessible to a broader audience.
3. **Interactive Experience**: Enable users to manipulate parameters and see how these changes affect the fractals, fostering a hands-on learning experience.

## Key Concepts

### Complex Numbers

A **complex number** is a number that can be expressed in the form \( a + bi \), where:
- \( a \) is the real part,
- \( b \) is the imaginary part,
- \( i \) is the imaginary unit, defined as \( i^2 = -1 \).

Complex numbers are essential for understanding fractals, as both the Mandelbrot and Julia sets are generated using complex numbers. They enable us to explore two-dimensional spaces in a way that real numbers cannot.

## Mandelbrot, Julia, and Burning Ship Sets

### Mandelbrot Set

In the Mandelbrot set, each pixel is generated based on its position in the complex plane. The algorithm iterates a function \( z_{n+1} = z_n^2 + c \), where \( z \) is a complex number and \( c \) is derived from the pixel's coordinates. If the value of \( z \) remains bounded (i.e., does not go to infinity) after a certain number of iterations, the pixel is considered to be part of the Mandelbrot set. This creates the characteristic boundary of the Mandelbrot set, revealing intricate details as you zoom in.

### Julia Set

In contrast, the Julia set is generated using a fixed value for \( c \) and varying the initial value \( z \) based on the pixel's position in the complex plane. The same iterative function \( z_{n+1} = z_n^2 + c \) is used, but now, \( c \) is constant while \( z \) changes for each pixel. The resulting patterns can be vastly different for different values of \( c \), producing a variety of unique and complex shapes within the Julia set, each with its own distinct visual characteristics.

### Burning Ship Fractal

The **Burning Ship fractal** is another variation in the fractal family, known for its distinctive, flame-like shapes and symmetry. Like the Mandelbrot set, it is created through iterative complex number operations. However, the Burning Ship fractal uses the absolute values of the real and imaginary components of \( z \) in each iteration, resulting in patterns that resemble a ship burning on the water, hence the name.

In the Burning Ship fractal, each pixel's position corresponds to a complex number \( z \), and the iteration follows a modified function:

\[
z_{n+1} = (|Re(z_n)| + i|Im(z_n)|)^2 + c
\]

where:
- \( |Re(z_n)| \) and \( |Im(z_n)| \) are the absolute values of the real and imaginary parts of \( z \),
- \( c \) is a constant based on the pixel's coordinates.

The absolute value operation creates symmetry across both axes, forming characteristic spikes and flame-like shapes unique to the Burning Ship fractal.

## Summary Table

| Fractal         | \( z \) Initialization                | \( c \) Definition                            | Iteration Formula                  | Escape Condition                        |
|-----------------|---------------------------------------|----------------------------------------------|------------------------------------|-----------------------------------------|
| **Mandelbrot**  | Starts at \( z = 0 \)                | \( c \) is the pixel coordinate \( (x, y) \) | \( z_{n+1} = z_n^2 + c \)         | \( |z| > 2 \) or maximum iterations      |
| **Julia**       | Starts at pixel coordinate \( (x, y) \) | \( c \) is a fixed complex constant          | \( z_{n+1} = z_n^2 + c \)         | \( |z| > 2 \) or maximum iterations      |
| **Burning Ship**| Starts at \( z = 0 \)                | \( c \) is the pixel coordinate \( (x, y) \) | \( z_{n+1} = (|Re(z_n)| + i|Im(z_n)|)^2 + c \) | \( |z| > 2 \) or maximum iterations      |

### Iteration Formulas Explained

1. **Mandelbrot Set**:
   - **Formula**: \( z_{n+1} = z_n^2 + c \)
     - **Description**: Each iteration squares the current value of \( z \) and adds the constant \( c \), which corresponds to the pixel’s position in the complex plane.

2. **Julia Set**:
   - **Formula**: \( z_{n+1} = z_n^2 + c \)
     - **Description**: Similar to the Mandelbrot set, but here \( c \) is fixed for a specific Julia set, while \( z \) starts from the pixel coordinate and evolves through iterations.

3. **Burning Ship Fractal**:
   - **Formula**: 
     \[
     z_{n+1} = (|Re(z_n)| + i|Im(z_n)|)^2 + c
     \]
     - **Description**: The real and imaginary parts of \( z \) are taken as their absolute values before squaring, creating a unique flame-like structure in the fractal.


## Project Features

- **Mandelbrot Set Visualization**: Users can zoom into the Mandelbrot set to reveal its intricate boundary, which is infinitely complex.
- **Julia Set Visualization**: Users can explore different Julia sets by adjusting parameters, witnessing the unique patterns that emerge.
- **Burning Ship Fractal Visualization**: In addition to Mandelbrot and Julia sets, users can explore the dramatic Burning Ship fractal, zooming into its "flames" to reveal complex, layered patterns.
- **Interactive Controls**: Users can manipulate various parameters to alter the visual output in real-time.


## Resources

To learn more about the concepts behind the fractals in this project, check out the following resources:

- [Introduction to Fractals - YouTube Video](https://www.youtube.com/watch?v=ANLW1zYbLcs&t=2428s)
- [Understanding the Mandelbrot Set - YouTube Video](https://www.youtube.com/watch?v=NGMRB4O922I)
- [Understanding the julia set- YouTube Video](https://www.youtube.com/watch?v=oCkQ7WK7vuY)
- [Julia Set - Wikipedia](https://en.wikipedia.org/wiki/Julia_set)

## Suggested Commands

To run the Fractol project, use the following commands:

```bash
# Show the Mandelbrot set
./fractol Mandelbrot 

# Show different Julia sets with specific parameters
./fractol julia 0.26 -0.007
./fractol julia -0.8 0.156
./fractol julia 0.285 0.01
./fractol julia 0 0.8
./fractol julia 0.4 0.4
./fractol julia -0.4 0.6

# Show the Burning Ship fractal
./fractol burning_ship
./fractol Burning_ship

