// name: BSResource_InitElementPair  // src: GUESS (confidence: low) (fixed count of 2 elements of 0x18 bytes passed to an array helper with a dtor; try/catch only rethro)
struct Opaque_140512a60_elements;
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void EmptyFunction_12d60(void* p);  // 140512d60

// Wraps a 2-element array of 0x18-byte records; the try/catch only rethrows.
extern "C" void sub_140512a60(Opaque_140512a60_elements* elements /* src: GUESS (medium) */) {
    try {
        CRT_EHVectorDestructorIterator(elements, 0x18, 2, EmptyFunction_12d60);
    } catch (...) {
        throw;
    }
}
