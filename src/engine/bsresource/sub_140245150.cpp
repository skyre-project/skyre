// name: DestructTwoElementArray  // src: GUESS (confidence: low) (thunk calls generic array-dtor helper with 0x18 stride, count 2, element dtor 0x140245450)
// sub_140245150: vector-destructor thunk, 2 elements of 0x18 bytes, dtor 0x140245450
struct Opaque_140245150_array;
extern "C" void dtor_140245450(void*);
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void sub_140245150(Opaque_140245150_array* array /* src: GUESS (medium) */) {
    try {
        CRT_EHVectorDestructorIterator(array, 0x18, 2, dtor_140245450);
    } catch (...) {
        throw;
    }
}
