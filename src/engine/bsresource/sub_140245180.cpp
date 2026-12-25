// name: DestroyFixedArray8x18  // src: GUESS (confidence: low) (calls generic array-destroy helper with 8 elements of 0x18 bytes and a nullsub dtor)
// sub_140245180: vector destructor thunk, 8 elements of 0x18 bytes, element dtor nullsub_55 (0x140245450).
struct Opaque_140245180_elements;
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void EmptyFunction_45450(void*);  // 140245450

// Destroys a fixed array of 8 elements; the catch-and-rethrow is kept as in the original.
extern "C" void sub_140245180(Opaque_140245180_elements* elements /* src: GUESS (medium) */) {
    try {
        CRT_EHVectorDestructorIterator(elements, 0x18, 8, EmptyFunction_45450);
    } catch (...) { throw; }
}
