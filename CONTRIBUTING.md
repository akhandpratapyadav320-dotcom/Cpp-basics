# How to Contribute

Beginners are welcome!

## Steps

1. Fork this repository.
2. Clone your fork:
   ```bash
   git clone https://github.com/YOUR-USERNAME/cpp-basics.git
   cd cpp-basics
   ```
3. Create a branch:
   ```bash
   git switch -c fix-cpp
   ```
4. Fix the mistakes in **one file**.
5. Test it:
   For First File
   ```bash
   g++ 01-cout.cpp -o 01-cout
   ./01-cout
   ```
6. Save and upload your fix:
   ```bash
   git add 01-cout.cpp
   git commit -m "Fix mistakes in cout file"
   git push -u origin fix-cout
   ```
7. Open a pull request on GitHub.

## Rules

- One file per pull request.
- Your output must match the **Expected output**.
- In the pull request, explain what was wrong.
- Be kind to others.

## Note for the owner

Keep the `main` branch with the mistakes, so new people can practise. Review pull requests and leave helpful comments, but do not merge the fixes into `main`.
