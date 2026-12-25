// name: DestroyEntryDBPair_14042aa40  // src: GUESS (confidence: medium) (runs the destructor over an array of two 0x18-byte elements of a resource entry database)
// sub_14042aa40: vector-destructor-iterator thunk (element size 0x18, count 2, dtor sub_14042b050)
struct Opaque_14042aa40_elements;
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void EmptyFunction_2b050(void* p);  // 14042b050

extern "C" void sub_14042aa40(Opaque_14042aa40_elements* elements /* src: GUESS (medium) */) {
    try {
        CRT_EHVectorDestructorIterator(elements, 0x18, 2, EmptyFunction_2b050);
    } catch (...) {
        throw;
    }
}
