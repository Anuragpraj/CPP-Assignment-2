// Q6.3 — Answer these:

// Why must const members be initialized in initializer list?
// const data members cannot be modified after they are created.
// Therefore, they must be initialized at the time of object creation
// using the initializer list in the constructor.

// What happens if you try to assign the value of a const member inside constructor body?
// If we try to assign a value to a const member inside the constructor body,
// it will cause a compilation error because const members cannot be assigned
// values after initialization.

// Why is initializer list faster than assignment?
// Initializer list directly initializes the data members when the object
// is created. Assignment inside the constructor body first creates the
// member with a default value and then assigns a new value, which takes
// extra steps and is therefore slower.