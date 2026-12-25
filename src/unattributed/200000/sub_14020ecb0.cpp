// name: DestroyElementArray4x16  // src: GUESS (confidence: low) (vector dtor thunk; helper called with 16-byte elements, count 4, element dtor)
// Vector deleting-destructor thunk: sub_1415a7e5c(p, 0x10, 4, dtor_14020ed20) with EH frame.
struct Opaque_14020ecb0_self;
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void dtor_14020ed20(void*);

extern "C" void sub_14020ecb0(Opaque_14020ecb0_self* self /* src: GUESS (medium) */) {
    try {
        CRT_EHVectorDestructorIterator(self, 0x10, 4, dtor_14020ed20);
    } catch (...) {
        throw;
    }
}
