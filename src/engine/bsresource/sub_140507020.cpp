// name: BSResourceArray_Construct8  // src: GUESS (confidence: low) (thunk passes fixed 0x18 element size, count 8, and a dtor to a generic array-construct helper)
// sub_140507020: array-construct thunk, calls sub_1415a7e5c(a1, 0x18, 8, nullsub) under an EH frame.
struct Opaque_140507020_array;
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void EmptyFunction_072f0(void* p);  // 1405072f0

extern "C" void sub_140507020(Opaque_140507020_array* array /* src: GUESS (medium) */) {
    try {
        CRT_EHVectorDestructorIterator(array, 0x18, 8, EmptyFunction_072f0);
    } catch (...) {
        throw;
    }
}
