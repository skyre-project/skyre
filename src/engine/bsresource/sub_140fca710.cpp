// name: DestroyTwoElementArray  // src: GUESS (confidence: medium) (calls array dtor-iterator with count 2, element size 0x18, dtor sub_140fcaa10)
// sub_140fca710: vector dtor-iterator wrapper (2 elements of 0x18 bytes, dtor sub_140fcaa10)
struct Opaque_140fca710_elements;
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void EmptyFunction_caa10(void* p);  // 140fcaa10
extern "C" void sub_140fca710(Opaque_140fca710_elements* elements /* src: GUESS (medium) */) {
    // Exception path only rethrows; the array's element dtor runs via the iterator helper.
    try {
        CRT_EHVectorDestructorIterator(elements, 0x18, 2, EmptyFunction_caa10);
    } catch (...) {
        throw;
    }
}
