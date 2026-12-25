// name: DestroyEntryDBPair_14050d590  // src: GUESS (confidence: medium) (runs the destructor over an array of two 0x18-byte elements of a resource entry database)
// sub_14050d590: eh_vector_destructor_iterator(a1, 0x18, 2, nullsub_168) thunk
struct Opaque_14050d590_array;
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void EmptyFunction_0d890(void* p);  // 14050d890

extern "C" void sub_14050d590(Opaque_14050d590_array* array /* src: GUESS (medium) */) {
    try {
        CRT_EHVectorDestructorIterator(array, 0x18, 2, EmptyFunction_0d890);
    } catch (...) {
        throw;
    }
}
