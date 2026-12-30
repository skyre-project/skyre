// name: std::vector_DestroyArrayOf12  // src: GUESS (confidence: high) (array destructor thunk, eh_vector_destructor_iterator(a1, 0x18, 12, std::vector::~vector))
// sub_14126e400: array destructor thunk, eh_vector_destructor_iterator(a1, 0x18, 12, sub_14126e7a0)
extern "C" void std_vector_dtor_6e7a0(void* p);  // 14126e7a0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c

extern "C" void sub_14126e400(void* arrayBase /* src: GUESS (medium) */) {
    try {
        CRT_EHVectorDestructorIterator(arrayBase, 0x18, 0xC, std_vector_dtor_6e7a0);
    } catch (...) {
        throw;
    }
}
