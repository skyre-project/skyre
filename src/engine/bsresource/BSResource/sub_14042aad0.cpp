// name: BSResource::DestroyEntryArray  // src: GUESS (confidence: low) (thunk forwards this to array-dtor helper with 8 elements of size 0x18)
// Vector-destructor-iterator thunk: forwards `this` with elem size 0x18, count 8, dtor 0x14042b060.
#include <windows.h>
struct Opaque_14042aad0_self;

extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void dtor_14042b060(void* p);

extern "C" void sub_14042aad0(Opaque_14042aad0_self* self /* src: GUESS (medium) (forwarded as `this` per header comment) */) {
    try {
        CRT_EHVectorDestructorIterator(self, 0x18, 8, dtor_14042b060);
    } catch (...) {
        throw;
    }
}
