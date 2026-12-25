// name: BSResource_DestroyEntryArray8  // src: GUESS (confidence: low) (calls array-dtor helper with 8 elements of 0x18 bytes and dtor_140fcaa10; try/rethrow is compiler wr)
#include <windows.h>
struct Opaque_140fca740_self;
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void dtor_140fcaa10(void* p);
// Destroys 8 elements of 0x18 bytes each via dtor_140fcaa10; exceptions are rethrown unchanged.
extern "C" void sub_140fca740(Opaque_140fca740_self* self /* src: GUESS (medium) */) {
    try {
        CRT_EHVectorDestructorIterator(self, 0x18, 8, dtor_140fcaa10);
    } catch (...) {
        throw;
    }
}
