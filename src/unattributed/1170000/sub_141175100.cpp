// name: DestroyElementArray_8x18  // src: GUESS (confidence: low) (wraps vector-dtor-iterator over 8 elements of size 0x18 with a fixed element dtor; no callers or own)
// sub_141175100: vector-destructor-iterator over 8 elements of size 0x18 with a null element dtor
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void EmptyFunction_753d0(void*);  // 1411753d0

extern "C" void sub_141175100(void* array /* src: GUESS (medium) */) {
    try {
        CRT_EHVectorDestructorIterator(array, 0x18, 8, EmptyFunction_753d0);
    } catch (...) {
        throw;
    }
}
