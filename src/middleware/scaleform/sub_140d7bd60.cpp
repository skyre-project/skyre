// name: GHashSetBase<GHashNode<GString,bool,GString::NoCaseHashFunctor>,GHashNode<GString,bool,GString::NoCaseHashFunctor>::NodeHashF,GHashNode<GString,bool,GString::NoCaseHashFunctor>::NodeAltHashF,GAllocatorGH<bool,2>,GHashsetCachedNodeEntry<GHashNode<GString,bool,GString::NoCaseHashFunctor>,GHashNode<GString,bool,GString::NoCaseHashFunctor>::NodeHashF> >::~GHashSetBase<GHashNode<GString,bool,GString::NoCaseHashFunctor>,GHashNode<GString,bool,GString::NoCaseHashFunctor>::NodeHashF,GHashNode<GString,bool,GString::NoCaseHashFunctor>::NodeAltHashF,GAllocatorGH<bool,2>,GHashsetCachedNodeEntry<GHashNode<GString,bool,GString::NoCaseHashFunctor>,GHashNode<GString,bool,GString::NoCaseHashFunctor>::NodeHashF> >  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.744))
// locals: src: GUESS (confidence: medium) (named from their use)
// Release refcounted entries (stride 0x20, state -2 = released) of *a1, free via DAT_143275ae0 vtbl+0x60, clear *a1.
#include "types/GString__DataDesc.h"
#include "types/GHashSetBase__TableType.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d7bd60_cursor_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d7bd60_cursor_b {
    unsigned char _pad_0[0x20];
    long long name;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140d7bd60_cursor: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140d7bd60_cursor {
    unsigned char _pad_0[0x10];
    long long nextIndex;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    long long name;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140d7bd60_LL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d7bd60_LL {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long sub_140d7bd60(long long* table /* src: GUESS (low) */) {
    GHashSetBase__TableType* result = (GHashSetBase__TableType*)(*table);
    if (result) {
        char* cursor = nullptr;
        long long remaining = (long long)result->SizeMask + 1;
        do {
            long long entries = *table;
            if (((Struct_140d7bd60_cursor*)((char*)cursor + entries))->nextIndex != -2) {
                if (_InterlockedExchangeAdd(&((GString__DataDesc*)(((Struct_140d7bd60_cursor_b*)((char*)cursor + entries))->name & ~3LL))->RefCount, -1) == 1)
                    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(((Struct_140d7bd60_cursor*)((char*)cursor + entries))->name & ~3LL));
                ((Struct_140d7bd60_cursor*)((char*)cursor + entries))->nextIndex = -2;
            }
            cursor += 0x20;
            --remaining;
        } while (remaining);
        result = (GHashSetBase__TableType*)(((long long (*)(void*, long long))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, *table));
        *table = 0;
    }
    return (long long)result;
}
