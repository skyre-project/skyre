// name: DestructTwoElementArray  // src: GUESS (confidence: low) (vector-destructs two 0x18-byte elements via eh_vector_destructor_iterator with a per-element dtor; o)
// sub_140bc6600: vector-destruct 2 elements of 0x18 bytes at a1 via eh_vector_destructor_iterator with dtor sub_140bc6900.
struct Opaque_140bc6600_elements;
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void EmptyFunction_c6900(void* p);  // 140bc6900

extern "C" void sub_140bc6600(Opaque_140bc6600_elements* elements /* src: GUESS (medium) */) {
    // Array of two 0x18-byte elements; the EH wrapper runs the element dtor for each.
    try {
        CRT_EHVectorDestructorIterator(elements, 0x18, 2, EmptyFunction_c6900);
    } catch (...) {
        // Rethrow unchanged: this wrapper only destroys elements, it does not handle errors.
        throw;
    }
}
