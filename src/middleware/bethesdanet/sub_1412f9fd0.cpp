// name: bnet::ServiceRecords::~ServiceRecords  // src: GUESS (confidence: low) (vector destructor thunk, eh_vector_destructor_iterator(a1, 0x930, 0x14, sub_1412fa000))
// sub_1412f9fd0: vector destructor thunk, eh_vector_destructor_iterator(a1, 0x930, 0x14, sub_1412fa000)
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void sub_1412fa000(void*);

extern "C" void sub_1412f9fd0(void* array /* src: GUESS (medium) */) {
    try {
        CRT_EHVectorDestructorIterator(array, 0x930, 0x14, sub_1412fa000);
    } catch (...) { throw; }
}
