// Q4.3 — Explain:

// Why constructors are not called when using malloc
// malloc only allocates raw memory and does not know about C++ classes,
// so it does not call constructors automatically.

// Why new is preferred in C++
// The new operator allocates memory and automatically calls constructors,
// ensuring objects are properly initialized.

// Difference in return types and initialization
// new returns a pointer of the correct type and initializes the object
// using constructors, while malloc returns a void pointer and does not
// perform initialization.

// Why malloc cannot initialize complex types
// Complex types such as classes require constructors to initialize
// their members. Since malloc does not call constructors, it cannot
// properly initialize such objects.