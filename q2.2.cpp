// Q2.2 — Answer this:

// Explain how reference variables act as aliases and how that affects swapByReference().

// A reference variable acts as an alias (another name) for an existing variable.
// It does not create a new memory location but refers to the same memory location
// as the original variable.

// Because of this, when swapByReference() is used, the function parameters
// directly refer to the original variables passed to the function.
// Therefore, swapping the values inside the function actually swaps the
// original variables, unlike swapByValue() where only copies are modified.