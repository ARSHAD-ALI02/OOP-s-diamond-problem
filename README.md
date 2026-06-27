# opp diamond problem.cpp

Description
- This repository contains a single C++ example file that demonstrates the "diamond problem" in multiple inheritance and how to resolve it in C++.
- See the source: [opp diamond problem.cpp](opp%20diamond%20problem.cpp#L1-L80)

**Summary**
- **File:** Demonstrates a `Person` base class with two derived classes `Employee` and `Customer` that both inherit from `Person` using `virtual` inheritance. A `Manager` class then inherits from `Employee` and `Customer` and shows how the ambiguity/duplication is avoided.

**What is the Diamond Problem?**
- **Definition:** The diamond problem occurs in multiple inheritance when two classes inherit from the same base class and a fourth class inherits from those two classes. This creates a diamond-shaped inheritance graph, which can lead to ambiguity about which base-class subobject is being referenced and can produce duplicate base subobjects.
- **When it occurs:** When using non-virtual multiple inheritance so that the common base appears multiple times in the final object.

**Symptoms**
- Ambiguous member access (which base's member?), duplicated data members, and multiple base subobjects increasing object size.

**Solutions in C++**
- Use `virtual` inheritance: declare intermediate classes to inherit the common base as `virtual` (e.g. `class Employee : virtual public Person`). This ensures only one shared `Person` subobject exists in the most-derived object.
- Initialize the shared base in the most-derived class's constructor initializer list (the `Manager` constructor in the example explicitly calls `Person(...)`).
- Alternative design: prefer composition or interfaces (single inheritance + composition) to avoid complexity.

**How this file demonstrates the solution**
- `Employee` and `Customer` both inherit as `virtual public Person`, which prevents duplicate `Person` subobjects.
- `Manager` constructs `Person` directly in its member initializer list and calls `employee_call()` and `customer_call()` to show unified access to `Person` data.

**Build & Run (g++ / MinGW on Windows)**
```bash
g++ "opp diamond problem.cpp" -o diamond.exe
.\diamond.exe
```

**Notes**
- The file also contains several commented examples showing other inheritance scenarios (vehicles, student/teacher, and access-specifier examples). Uncomment different sections to test variations.

**Files**
- Main source: [opp diamond problem.cpp](opp%20diamond%20problem.cpp#L1-L240)

If you want, I can compile and run this example here and show the program output.
