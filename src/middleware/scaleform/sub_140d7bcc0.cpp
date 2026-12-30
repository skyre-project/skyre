// name: GHashSetBase<GHashNode<GFxResourceId,GStringLH,GFixedSizeHash<GFxResourceId> >,GHashNode<GFxResourceId,GStringLH,GFixedSizeHash<GFxResourceId> >::NodeHashF,GHashNode<GFxResourceId,GStringLH,GFixedSizeHash<GFxResourceId> >::NodeAltHashF,GAllocatorLH<GFxResourceId,2>,GHashsetCachedNodeEntry<GHashNode<GFxResourceId,GStringLH,GFixedSizeHash<GFxResourceId> >,GHashNode<GFxResourceId,GStringLH,GFixedSizeHash<GFxResourceId> >::NodeHashF> >::~GHashSetBase<GHashNode<GFxResourceId,GStringLH,GFixedSizeHash<GFxResourceId> >,GHashNode<GFxResourceId,GStringLH,GFixedSizeHash<GFxResourceId> >::NodeHashF,GHashNode<GFxResourceId,GStringLH,GFixedSizeHash<GFxResourceId> >::NodeAltHashF,GAllocatorLH<GFxResourceId,2>,GHashsetCachedNodeEntry<GHashNode<GFxResourceId,GStringLH,GFixedSizeHash<GFxResourceId> >,GHashNode<GFxResourceId,GStringLH,GFixedSizeHash<GFxResourceId> >::NodeHashF> >  // src: GUESS (confidence: medium) (the closest library function by code (stage callgraph, score 0.782))
#include "types/Struct_140d83840.h"
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_140d7bcc0_base: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140d7bcc0_base {
    unsigned char _pad_0[0x10];
    long long nextIndex;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    long long name;  // 28  src: GUESS (low)
};
}

namespace {
// Struct_140d7bcc0_140d7bcc0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d7bcc0_140d7bcc0 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d7bcc0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7bcc0_result {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7bcc0_result) == 0x10, "Struct_140d7bcc0_result layout");
}

// Releases refcounted entries (0x20-byte stride, state -2 = empty), frees the array via global vtable +0x60, zeroes *a1.
extern "C" void* DAT_143275ae0;

extern "C" long long sub_140d7bcc0(Struct_140d83840* holder /* src: GUESS (low) */) {
    Struct_140d7bcc0_result* result = (Struct_140d7bcc0_result*)holder->unk00;
    if (result) {
        long long off = 0;
        long long n = result->sizeMask + 1;
        do {
            long long base = (long long)holder->unk00;
            if (((Struct_140d7bcc0_base*)((char*)base + off))->nextIndex != -2) {
                long long p = ((Struct_140d7bcc0_base*)((char*)base + off))->name & ~3LL;
                if (_InterlockedExchangeAdd((volatile long*)&((Struct_140d7bcc0_140d7bcc0*)p)->refCount[0], -1) == 1) {
                    void* g = GMemory_pGlobalHeap;
                    (*(void (**)(void*, void*))(*(char**)g + 0x60))(g, (void*)p);
                }
                ((Struct_140d7bcc0_base*)((char*)base + off))->nextIndex = -2;
            }
            off += 0x20;
            --n;
        } while (n);
        void* g = GMemory_pGlobalHeap;
        result = (Struct_140d7bcc0_result*)(*(long long (**)(void*, long long))(*(char**)g + 0x60))(g, (long long)holder->unk00);
        holder->unk00 = 0;
    }
    return (long long)result;
}
