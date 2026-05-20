# Funny Roast Generator - Submission Notes

## AI Prompt Used

Write a beginner-friendly C++ console program that generates funny roast messages. The program should ask the user for their name, store at least 10 roast templates in a vector, randomly select one roast, replace the placeholder `{name}` with the user's input, and display the final roast. Make sure the program can produce different roasts each time it runs. Also handle empty input safely and add simple comments or clear structure so beginners can understand the code.

## Bug-Fixing Interaction Example

### Bug Found

The first version of the program used templates like:

```cpp
"{name}'s code runs so slowly that even dial-up internet feels fast."
```

But the output still displayed `{name}` instead of replacing it with the actual input.

Incorrect output example:

```text
Enter your name: Rahul
Your roast:
{name}'s code runs so slowly that even dial-up internet feels fast.
```

### AI Prompt Used To Fix The Bug

My C++ roast generator is randomly selecting a template, but the placeholder `{name}` is not being replaced by the user's actual name. Please fix the code by adding a function that replaces every `{name}` placeholder in the selected roast with the input name.

### Corrected Output

```text
Enter your name: Rahul
Your roast:
Rahul's code runs so slowly that even dial-up internet feels fast.
```

## How To Run

Compile:

```powershell
g++ roast_generator.cpp -o roast_generator
```

Run:

```powershell
.\roast_generator.exe
```

