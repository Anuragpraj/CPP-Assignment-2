// Q3.2 — Explain:

// Two differences between pointer and reference
// 1. A pointer stores the address of a variable and requires dereferencing (*)
//    to access the value, while a reference directly acts as another name for
//    the variable.
// 2. A pointer can be changed to point to different variables, but a reference
//    cannot be reseated after initialization.

// Why references cannot be reseated but pointers can
// A reference must be initialized when declared and becomes permanently
// linked to that variable. Pointers store addresses and can be assigned
// a different address later.

// Why references cannot be NULL
// A reference must always refer to a valid variable when it is created.
// Allowing NULL would mean it refers to nothing, which violates the
// purpose of references acting as aliases.