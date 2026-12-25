// name: DestroyElementArray  // src: GUESS (confidence: low) (thunk forwards to array-dtor helper with 0x20-byte elements, count 0x80, element dtor sub_140522710)
// sub_140522690: vector destructor thunk (elem size 0x20, count 0x80, dtor sub_140522710)
struct Opaque_140522690_array;
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void sub_140522710(void* p);

extern "C" void sub_140522690(Opaque_140522690_array* array /* src: GUESS (medium) */) {
    try {
        CRT_EHVectorDestructorIterator(array, 0x20, 0x80, sub_140522710);
    } catch (...) {
        throw;
    }
}
