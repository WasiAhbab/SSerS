# SSerS

A minimal C++ library project for practicing Git add, commit, and push.

## Files

- `hello.cpp` prints a Hello World message.
- `books.cpp` prints details for four sample library books.

## Compile and run

```sh
g++ hello.cpp -o hello && ./hello
g++ books.cpp -o books && ./books
```

## Git workflow simulation

Workflow: `feature/<task-id>` -> `dev` -> `stage` -> `main`.

- `dev`: integrates completed features.
- `stage`: prepares changes for release.
- `main`: stable project version.

Create feature branches from an updated `dev` branch using the assigned Trello task ID. Record the task description in `PROJECT_FEATURES.md`, commit and push, then open a pull request targeting `dev` for a teammate to review.
