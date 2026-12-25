// name: UnattributedArray_DestroyElements4x16  // src: GUESS (confidence: low) (forwards to eh_vector_destructor_iterator with 16-byte elements, count 4, nullsub dtor)
// sub_14020ece0: forwards a1 to eh_vector_destructor_iterator(16-byte elems x4, nullsub dtor) under an EH frame
struct Opaque_14020ece0_array;
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void EmptyElementDestructor_0ed30(void*);  // 14020ed30

extern "C" void sub_14020ece0(Opaque_14020ece0_array* array /* src: GUESS (medium) */) {
    try {
        CRT_EHVectorDestructorIterator(array, 0x10, 4, EmptyElementDestructor_0ed30);
    } catch (...) {
        throw;
    }
}
