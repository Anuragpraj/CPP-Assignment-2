// Q1.2 — Answer this:

// Why must initialization happen before assignment?
// Initialization happens at the time of object creation and directly assigns
// values to variables when memory is allocated. Assignment happens later,
// after the object already exists. Initialization ensures that the object
// starts with valid values.

// When is initialization preferred over assignment?
// Initialization is preferred when:
// 1. Working with const data members.
// 2. Working with reference variables.
// 3. When values should be set during object creation.
// 4. When using constructors for efficient object setup.