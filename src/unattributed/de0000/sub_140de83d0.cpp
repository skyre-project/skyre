// name: GHashSetBase<GStringLH_HashNode<unsigned long, GString::NoCaseHashFunctor>, GStringLH_HashNode<unsigned long, GString::NoCaseHashFunctor>::NodeHashF, GStringLH_HashNode<unsigned long, GString::NoCaseHashFunctor>::NodeAltHashF, GAllocatorLH<unsigned long, 2>, GHashsetCachedNodeEntry<GStringLH_HashNode<unsigned long, GString::NoCaseHashFunctor>, GStringLH_HashNode<unsigned long, GString::NoCaseHashFunctor>::NodeHashF> >::Clear  // src: SCALEFORM_SDK (called from a matched function 0.744; declared void GHashSetBase<GStringLH_HashNode<unsigned long,GString::NoCaseHashFunctor>,GStringLH_HashNode<unsigned long,GString::NoCaseHashFunctor>::NodeHashF,GStringLH_HashNode<unsigned long,GString::NoCaseHashFunctor>::NodeAltHashF,GAllocatorLH<unsigned long,2>,GHashsetCachedNodeEntry<GStringLH_HashNode<unsigned long,GString::NoCaseHashFunctor>,GStringLH_HashNode<unsigned long,GString::NoCaseHashFunctor>::NodeHashF> >::Clear(void))
// sub_140de83d0: release refcounted slot array at *a1 (0x20-byte entries, -2 = empty), free block via allocator vtbl+0x60, null *a1.
#include "types/Struct_140de83d0.h"
#include <windows.h>
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140de83d0_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de83d0_block {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de83d0_block) == 0x10, "Struct_140de83d0_block layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" __int64 sub_140de83d0(Struct_140de83d0* slots /* src: GUESS (medium) slot array handle */) {
    Struct_140de83d0_block* block = (Struct_140de83d0_block*)slots->table;  // src: GUESS (medium) slot array block, its size is at +8
    if (block) {
        __int64 offset = 0;  // src: GUESS (medium) byte offset of current 0x20-byte entry
        __int64 remaining = block->sizeMask + 1;  // src: GUESS (medium) entries left to visit
        do {
            __int64 current = slots->table;  // src: GUESS (medium) block base re-read each pass
            if (*(__int64*)(offset + current + 0x10) != (__int64)0xFFFFFFFFFFFFFFFEULL) {
                // entry holds a tagged refcounted pointer (low 2 bits are flags); drop one ref and free at zero
                if (_InterlockedExchangeAdd((volatile long*)((*(__int64*)(offset + current + 0x20) & (__int64)0xFFFFFFFFFFFFFFFCULL) + 8), -1) == 1)
                    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(*(__int64*)(offset + current + 0x20) & (__int64)0xFFFFFFFFFFFFFFFCULL));
                *(__int64*)(offset + current + 0x10) = 0xFFFFFFFFFFFFFFFEULL;  // mark entry empty (-2)
            }
            offset += 0x20;
            --remaining;
        } while (remaining);
        block = (Struct_140de83d0_block*)((__int64 (*)(void*, __int64))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, slots->table);
        slots->table = 0;
    }
    return (__int64)block;  // src: GUESS (low)
}
