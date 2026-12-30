// name: GHashSetBase<GHashNode<unsigned long long,GString,GFixedSizeHash<unsigned long long> >,GHashNode<unsigned long long,GString,GFixedSizeHash<unsigned long long> >::NodeHashF,GHashNode<unsigned long long,GString,GFixedSizeHash<unsigned long long> >::NodeAltHashF,GAllocatorLH<unsigned long long,2>,GHashsetCachedNodeEntry<GHashNode<unsigned long long,GString,GFixedSizeHash<unsigned long long> >,GHashNode<unsigned long long,GString,GFixedSizeHash<unsigned long long> >::NodeHashF> >::~GHashSetBase<GHashNode<unsigned long long,GString,GFixedSizeHash<unsigned long long> >,GHashNode<unsigned long long,GString,GFixedSizeHash<unsigned long long> >::NodeHashF,GHashNode<unsigned long long,GString,GFixedSizeHash<unsigned long long> >::NodeAltHashF,GAllocatorLH<unsigned long long,2>,GHashsetCachedNodeEntry<GHashNode<unsigned long long,GString,GFixedSizeHash<unsigned long long> >,GHashNode<unsigned long long,GString,GFixedSizeHash<unsigned long long> >::NodeHashF> >  // src: GUESS (confidence: medium) (the closest library function by code (stage callgraph, score 0.782))
// locals: src: GUESS (confidence: medium) (named from their use)
// Releases refcounted entries of the array at *a1, then frees the array via the manager vfunc +0x60 and nulls *a1.
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140de7450_entries: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140de7450_entries {
    unsigned char _pad_0[0x10];
    long long nextIndex;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    long long name;  // 28  src: GUESS (low)
};
}

namespace {
// Struct_140de7450_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de7450_p {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de7450_p) == 0xC, "Struct_140de7450_p layout");
}

namespace {
// Struct_140de7450_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de7450_result {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de7450_result) == 0x10, "Struct_140de7450_result layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" __int64 sub_140de7450(long long* tbl /* src: GUESS (low) */) {
    Struct_140de7450_result* result = (Struct_140de7450_result*)(*tbl);
    if (result) {
        __int64 offset = 0;
        __int64 remaining = result->sizeMask + 1;
        do {
            char* entries = (char*)(*tbl);
            if (*(__int64*)&((Struct_140de7450_entries*)((char*)entries + offset))->nextIndex != (__int64)0xFFFFFFFFFFFFFFFEull) {
                Struct_140de7450_p* p = (Struct_140de7450_p*)(*(__int64*)&((Struct_140de7450_entries*)((char*)entries + offset))->name & (__int64)0xFFFFFFFFFFFFFFFCull);
                if (_InterlockedExchangeAdd((volatile long*)&p->refCount, -1) == 1)
                    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, p);
                *(__int64*)&((Struct_140de7450_entries*)((char*)entries + offset))->nextIndex = 0xFFFFFFFFFFFFFFFEull;
            }
            offset += 0x20;
            --remaining;
        } while (remaining);
        result = (Struct_140de7450_result*)(((__int64 (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (void*)*tbl));
        *tbl = 0;
    }
    return (__int64)result;
}
