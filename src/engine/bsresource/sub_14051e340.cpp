// name: BSResource_DestroyElementArray8x18  // src: GUESS (confidence: low) (destroys fixed 8 x 0x18-byte array via generic helper sub_1415a7e5c with element dtor; try/rethrow w)
// sub_14051e340: vector-destruct 8 x 0x18-byte elements at a1 via sub_1415a7e5c, element dtor sub_14051e650.
// sub_1415a7e5c is CRT_EHVectorDestructorIterator (generic array destructor loop).
struct Opaque_14051e340_elements;
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void EmptyFunction_1e650(void* p);  // 14051e650

extern "C" void sub_14051e340(Opaque_14051e340_elements* elements /* src: GUESS (medium) array of 8 x 0x18-byte elements being destroyed */) {
    try {
        CRT_EHVectorDestructorIterator(elements, 0x18, 8, EmptyFunction_1e650);
    } catch (...) {
        throw;
    }
}
