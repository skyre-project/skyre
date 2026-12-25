// name: DestructElementArray_8x18  // src: GUESS (confidence: low) (thin wrapper passes fixed 8x0x18-byte array and nullsub dtor to iterator)
// sub_14050d5c0: vector dtor-iterator wrapper (0x18-byte elems x8, nullsub dtor)
struct Opaque_14050d5c0_elements;
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void EmptyFunction_0d890(void* p);  // 14050d890

extern "C" void sub_14050d5c0(Opaque_14050d5c0_elements* elements /* src: GUESS (medium) (array of 8 x 0x18-byte elements passed to the dtor-iterator) */) {
    try {
        CRT_EHVectorDestructorIterator(elements, 0x18, 8, EmptyFunction_0d890);
    } catch (...) {
        throw;
    }
}
