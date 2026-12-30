// name: GHashSetBase<GHashNode<GFxTextStyleKey, GFxTextStyle *, GFxTextStyleHashFunc<GFxTextStyleKey> >, GHashNode<GFxTextStyleKey, GFxTextStyle *, GFxTextStyleHashFunc<GFxTextStyleKey> >::NodeHashF, GHashNode<GFxTextStyleKey, GFxTextStyle *, GFxTextStyleHashFunc<GFxTextStyleKey> >::NodeAltHashF, GAllocatorLH<GFxTextStyleKey, 324>, GHashsetNodeEntry<GHashNode<GFxTextStyleKey, GFxTextStyle *, GFxTextStyleHashFunc<GFxTextStyleKey> >, GHashNode<GFxTextStyleKey, GFxTextStyle *, GFxTextStyleHashFunc<GFxTextStyleKey> >::NodeHashF> >::~GHashSetBase  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.782; declared GHashSetBase<GHashNode<GFxTextStyleKey,GFxTextStyle *,GFxTextStyleHashFunc<GFxTextStyleKey> >,GHashNode<GFxTextStyleKey,GFxTextStyle *,GFxTextStyleHashFunc<GFxTextStyleKey> >::NodeHashF,GHashNode<GFxTextStyleKey,GFxTextStyle *,GFxTextStyleHashFunc<GFxTextStyleKey> >::NodeAltHashF,GAllocatorLH<GFxTextStyleKey,324>,GHashsetNodeEntry<GHashNode<GFxTextStyleKey,GFxTextStyle *,GFxTextStyleHashFunc<GFxTextStyleKey> >,GHashNode<GFxTextStyleKey,GFxTextStyle *,GFxTextStyleHashFunc<GFxTextStyleKey> >::NodeHashF> >::~GHashSetBase<GHashNode<GFxTextStyleKey,GFxTextStyle *,GFxTextStyleHashFunc<GFxTextStyleKey> >,GHashNode<GFxTextStyleKey,GFxTextStyle *,GFxTextStyleHashFunc<GFxTextStyleKey> >::NodeHashF,GHashNode<GFxTextStyleKey,GFxTextStyle *,GFxTextStyleHashFunc<GFxTextStyleKey> >::NodeAltHashF,GAllocatorLH<GFxTextStyleKey,324>,GHashsetNodeEntry<GHashNode<GFxTextStyleKey,GFxTextStyle *,GFxTextStyleHashFunc<GFxTextStyleKey> >,GHashNode<GFxTextStyleKey,GFxTextStyle *,GFxTextStyleHashFunc<GFxTextStyleKey> >::NodeHashF> >(void))
// sub_140e346b0: release loop over 0x28-byte records at *a1, then vtable call on DAT_143275ae0 and *a1 = 0.
#include "types/GString__DataDesc.h"
#include "types/Struct_140e346b0.h"
#include "types/Struct_140e34760.h"
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e346b0_table: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e346b0_table {
    unsigned char _pad_0[0x10];
    long long nextInChain;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    long long keyString;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140e346b0_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e346b0_unk00 {
    unsigned char _pad_0[0x10];
    long long nextInChain;  // 10  src: GUESS (medium)
};
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e346b0(Struct_140e34760* recordTable /* src: GUESS (medium) */) {
    Struct_140e346b0* block = recordTable->table;  // src: GUESS (medium)
    long long ret = (long long)block;  // src: GUESS (medium)
    if (block) {
        long long recordOffset = 0;  // src: GUESS (medium)
        long long remaining = block->hashMask + 1;  // src: GUESS (medium)
        do {
            char* table = (char*)recordTable->table;  // src: GUESS (medium)
            if (((Struct_140e346b0_table*)((char*)table + recordOffset))->nextInChain != -2LL) {
                // Drop one reference on the object held at +0x20 (low bits are tag bits).
                volatile long* refCount = &((GString__DataDesc*)(((Struct_140e346b0_table*)((char*)table + recordOffset))->keyString & ~3LL))->RefCount;  // src: GUESS (medium)
                if (_InterlockedExchangeAdd(refCount, -1) == 1)
                    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (char*)refCount - 8);
                ((Struct_140e346b0_unk00*)((char*)recordTable->table + recordOffset))->nextInChain = -2LL;
            }
            recordOffset += 0x28;
            --remaining;
        } while (remaining);
        ret = ((long long (*)(void*, long long))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (long long)recordTable->table);
        recordTable->table = 0;
    }
    return ret;  // src: GUESS (low)
}
