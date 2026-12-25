// name: DestroyObjectArray_32x24  // src: GUESS (confidence: low) (wraps eh_vector_destructor_iterator over 0x20 elements of 0x18 bytes with a dtor)
// sub_140fd7290: eh_vector_destructor_iterator(a1, 0x18, 0x20, nullsub_462)
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void EmptyFunction_d7570(void* p);  // 140fd7570

extern "C" void sub_140fd7290(void* array /* src: GUESS (medium) */) {
    // Element-wise array destruction; the catch-and-rethrow only forwards unwinding.
    try {
        CRT_EHVectorDestructorIterator(array, 0x18, 0x20, EmptyFunction_d7570);
    } catch (...) {
        throw;
    }
}
