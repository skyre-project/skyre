// name: DestroyEntryDBPair_140506ff0  // src: GUESS (confidence: medium) (runs the destructor over an array of two 0x18-byte elements of a resource entry database)
// sub_140506ff0: vector destructor-iterator thunk (elem size 0x18, count 2, dtor sub_1405072f0)
struct Opaque_140506ff0_array;
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void EmptyFunction_072f0(void* p);  // 1405072f0

extern "C" void sub_140506ff0(Opaque_140506ff0_array* array /* src: GUESS (medium) */) {
    try {
        CRT_EHVectorDestructorIterator(array, 0x18, 2, EmptyFunction_072f0);
    } catch (...) {
        throw;
    }
}
