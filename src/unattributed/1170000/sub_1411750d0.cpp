// name: DestroyTwoElementArray  // src: GUESS (confidence: medium) (forwards to eh_vector_destructor_iterator with fixed count 2, element size 0x18, and dtor_1411753d0)
// Array construct/destruct helper: calls eh_vector_destructor_iterator(a1, 0x18, 2, dtor_1411753d0).
extern "C" void CRT_EHVectorDestructorIterator(void* ptr /* src: GUESS (high) */, unsigned long long size /* src: GUESS (high) */, unsigned long long count /* src: GUESS (high) */, void (*dtor)(void*) /* src: GUESS (high) */);  // 1415a7e5c
extern "C" void dtor_1411753d0(void* p /* src: GUESS (high) */);

extern "C" void sub_1411750d0(void* ptr /* src: GUESS (medium) */) {
    try {
        CRT_EHVectorDestructorIterator(ptr, 0x18, 2, dtor_1411753d0);
    } catch (...) {
        throw;
    }
}
