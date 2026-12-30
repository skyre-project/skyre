// name: GHashsetCachedNodeEntry<GHashNode<GString, GString, GString::NoCaseHashFunctor>, GHashNode<GString, GString, GString::NoCaseHashFunctor>::NodeHashF>::Clear  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.800; declared void GHashsetCachedNodeEntry<GHashNode<GString,GString,GString::NoCaseHashFunctor>,GHashNode<GString,GString,GString::NoCaseHashFunctor>::NodeHashF>::Clear(void))
#include "skd_ints.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d8fa00_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d8fa00_self {
    long long nextIndex;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned long long firstName;           // 10  src: GUESS (low)
    void* secondName;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140d8fa00_self) == 0x20, "Struct_140d8fa00_self layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long sub_140d8fa00(Struct_140d8fa00_self* self /* src: GUESS (high) */) {
    s64 ret;  // src: GUESS (medium)
    // Refs are tagged in the low 2 bits; mask them off before touching the count at +8.
    ret = (unsigned)_InterlockedExchangeAdd((volatile long*)((unsigned long long)(self->secondName) & ~3ULL) + 2, -1);
    if ((unsigned)ret == 1)
        ret = ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (void*)((unsigned long long)(self->secondName) & ~3ULL));
    if (_InterlockedExchangeAdd((volatile long*)((unsigned long long)(self->firstName) & ~3ULL) + 2, -1) == 1)
        ret = ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (void*)((unsigned long long)(self->firstName) & ~3ULL));
    // Overwrite the vtable slot with -2 so the released object cannot be dispatched through again.
    self->nextIndex = -2LL;
    return ret;  // src: GUESS (low)
}
