// name: EHVectorConstructorIterator  // src: GUESS (confidence: high) (MSVC CRT eh vector ctor iterator; loops ctor over count elements, __finally calls ArrayUnwind on fai)
#include "skd_ints.h"
// sub_1415a7fc4 -- MSVC CRT `eh vector constructor iterator': run `ctor` over `count` elements
// of `size` bytes starting at `ptr`; if a constructor throws, the __finally funclet destroys the
// already-constructed prefix via __ArrayUnwind (sub_1415a7eec). Call sites are CFG-checked
// (needs /guard:cf so the ctor call goes through __guard_dispatch_icall).
extern "C" void __cdecl crt_ArrayUnwind(void* ptr /* src: GUESS (medium) */,
                                        unsigned long long size /* src: GUESS (medium) */,
                                        unsigned long long constructed /* src: GUESS (medium) */,
                                        void(__cdecl* dtor)(void* /* src: GUESS (low) */) /* src: GUESS (medium) */);  // __ArrayUnwind

extern "C" void __cdecl sub_1415a7fc4(void* ptr /* src: GUESS (high) */,
                                      size_t size /* src: GUESS (high) */,
                                      size_t count /* src: GUESS (high) */,
                                      void(__cdecl* ctor)(void* /* src: GUESS (low) */) /* src: GUESS (high) */,
                                      void(__cdecl* dtor)(void* /* src: GUESS (low) */) /* src: GUESS (high) */) {
    u64 i = 0;  // src: GUESS (high)
    bool completed = false;  // src: GUESS (high)
    __try {
        for (; i != count; ++i) {
            ctor(ptr);
            ptr = (char*)ptr + size;
        }
        completed = true;
    } __finally {
        if (!completed)
            crt_ArrayUnwind(ptr, size, i, dtor);
    }
}
