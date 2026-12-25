// name: EHVectorCopyConstructorIterator  // src: GUESS (confidence: medium) (MSVC CRT eh vector copy-ctor iterator; loops copyCtor over count elements, unwinds prefix via __Arra)
#include "skd_ints.h"
// sub_1415a8a04 -- MSVC CRT `eh vector copy constructor iterator'(dst, src, size, count, copyCtor, dtor):
// run copyCtor(dst, src) over `count' elements of `size' bytes; if one throws, the __finally funclet destroys
// the already-constructed prefix via __ArrayUnwind (sub_1415a7eec). Call is CFG-checked (needs /guard:cf).
extern "C" void __cdecl crt_ArrayUnwind(void* ptr, unsigned long long size, unsigned long long constructed,
                                        void(__cdecl* dtor)(void*));  // __ArrayUnwind

extern "C" void __cdecl sub_1415a8a04(void* dst /* src: GUESS (medium) */, void* src /* src: GUESS (medium) */,
                                      size_t size /* src: GUESS (medium) */,
                                      size_t count /* src: GUESS (medium) */,
                                      void(__cdecl* copyCtor)(void*, void*) /* src: GUESS (medium) */,
                                      void(__cdecl* dtor)(void*) /* src: GUESS (medium) */) {
    u64 i = 0;  // src: GUESS (high) -- element index, counts constructed elements
    bool completed = false;  // src: GUESS (high) -- set only when the whole loop finished without throwing
    __try {
        for (; i != count; ++i) {
            copyCtor(dst, src);
            dst = (char*)dst + size;
            src = (char*)src + size;
        }
        completed = true;
    } __finally {
        // on abnormal exit, destroy the elements constructed so far
        if (!completed)
            crt_ArrayUnwind(dst, size, i, dtor);
    }
}
