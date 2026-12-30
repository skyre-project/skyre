// name: ReleaseTaggedRefCounted  // src: GUESS (confidence: medium) (masks low tag bits off a1+0x18, atomically decrements refcount at +8, frees via global vtbl slot 0x6)
// sub_1401209a0: tagged-pointer refcount release; on last ref calls DAT_143275ae0->vtbl[0x60]().
#include <intrin.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401209a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401209a0_a1 {
    unsigned char _pad_0[0x18];
    unsigned char sharedData[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1401209a0_a1) == 0x20, "Struct_1401209a0_a1 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_1401209a0(Struct_1401209a0_a1* taggedRef /* src: GUESS (medium) */) {
    try {
        long old = _InterlockedExchangeAdd(
            (volatile long*)((*(uintptr_t*)&taggedRef->sharedData & ~(uintptr_t)3) + 8), -1);
        if (old == 1) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            return ((long long (*)(void*, void*))obj->vtbl->Free)((void*)obj, (void*)(*(uintptr_t*)&taggedRef->sharedData & ~(uintptr_t)3));
        }
        return (unsigned int)old;
    } catch (...) {
        throw;
    }
}
