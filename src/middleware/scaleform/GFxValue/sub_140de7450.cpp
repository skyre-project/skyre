// name: GHashSetBase<GHashNode<unsigned long long,GString,GFixedSizeHash<unsigned long long> >,GHashNode<unsigned long long,GString,GFixedSizeHash<unsigned long long> >::NodeHashF,GHashNode<unsigned long long,GString,GFixedSizeHash<unsigned long long> >::NodeAltHashF,GAllocatorLH<unsigned long long,2>,GHashsetCachedNodeEntry<GHashNode<unsigned long long,GString,GFixedSizeHash<unsigned long long> >,GHashNode<unsigned long long,GString,GFixedSizeHash<unsigned long long> >::NodeHashF> >::~GHashSetBase<GHashNode<unsigned long long,GString,GFixedSizeHash<unsigned long long> >,GHashNode<unsigned long long,GString,GFixedSizeHash<unsigned long long> >::NodeHashF,GHashNode<unsigned long long,GString,GFixedSizeHash<unsigned long long> >::NodeAltHashF,GAllocatorLH<unsigned long long,2>,GHashsetCachedNodeEntry<GHashNode<unsigned long long,GString,GFixedSizeHash<unsigned long long> >,GHashNode<unsigned long long,GString,GFixedSizeHash<unsigned long long> >::NodeHashF> >  // src: GUESS (confidence: medium) (the closest library function by code (stage callgraph, score 0.782))
// locals: src: GUESS (confidence: medium) (named from their use)
// Releases refcounted entries of the array at *a1, then frees the array via the manager vfunc +0x60 and nulls *a1.
#include "types/GMemoryHeap.h"
#include "types/GHashSetBase__TableType.h"
#include "engine_views.h"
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

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" __int64 sub_140de7450(long long* tbl /* src: GUESS (low) */) {
    GHashSetBase__TableType* result = (GHashSetBase__TableType*)(*tbl);
    if (result) {
        __int64 offset = 0;
        __int64 remaining = (long long)result->SizeMask + 1;
        do {
            char* entries = (char*)(*tbl);
            if (*(__int64*)&((Struct_140de7450_entries*)((char*)entries + offset))->nextIndex != (__int64)0xFFFFFFFFFFFFFFFEull) {
                CountedObject* p = (CountedObject*)(*(__int64*)&((Struct_140de7450_entries*)((char*)entries + offset))->name & (__int64)0xFFFFFFFFFFFFFFFCull);
                if (_InterlockedExchangeAdd((volatile long*)&p->refCount, -1) == 1)
                    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, p);
                *(__int64*)&((Struct_140de7450_entries*)((char*)entries + offset))->nextIndex = 0xFFFFFFFFFFFFFFFEull;
            }
            offset += 0x20;
            --remaining;
        } while (remaining);
        result = (GHashSetBase__TableType*)(((__int64 (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (void*)*tbl));
        *tbl = 0;
    }
    return (__int64)result;
}
