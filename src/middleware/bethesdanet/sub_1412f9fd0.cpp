// name: bnet::ServiceRecords::~ServiceRecords  // src: GUESS (confidence: low) (vector destructor thunk, eh_vector_destructor_iterator(a1, 0x930, 0x14, sub_1412fa000))
// sub_1412f9fd0: vector destructor thunk, eh_vector_destructor_iterator(a1, 0x930, 0x14, sub_1412fa000)
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*)) throw(...);  // 1415a7e5c
extern "C" void sub_1412fa000(void*) throw(...);

extern "C" void sub_1412f9fd0(void* array /* src: GUESS (medium) */) noexcept {
    CRT_EHVectorDestructorIterator(array, 0x930, 0x14, sub_1412fa000);
}
