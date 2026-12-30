// name: GHashSetBase<GHashNode<GFxTextStyleKey, GFxTextStyle *, GFxTextStyleHashFunc<GFxTextStyleKey> >, GHashNode<GFxTextStyleKey, GFxTextStyle *, GFxTextStyleHashFunc<GFxTextStyleKey> >::NodeHashF, GHashNode<GFxTextStyleKey, GFxTextStyle *, GFxTextStyleHashFunc<GFxTextStyleKey> >::NodeAltHashF, GAllocatorLH<GFxTextStyleKey, 324>, GHashsetNodeEntry<GHashNode<GFxTextStyleKey, GFxTextStyle *, GFxTextStyleHashFunc<GFxTextStyleKey> >, GHashNode<GFxTextStyleKey, GFxTextStyle *, GFxTextStyleHashFunc<GFxTextStyleKey> >::NodeHashF> >::Clear  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.782; declared void GHashSetBase<GHashNode<GFxTextStyleKey,GFxTextStyle *,GFxTextStyleHashFunc<GFxTextStyleKey> >,GHashNode<GFxTextStyleKey,GFxTextStyle *,GFxTextStyleHashFunc<GFxTextStyleKey> >::NodeHashF,GHashNode<GFxTextStyleKey,GFxTextStyle *,GFxTextStyleHashFunc<GFxTextStyleKey> >::NodeAltHashF,GAllocatorLH<GFxTextStyleKey,324>,GHashsetNodeEntry<GHashNode<GFxTextStyleKey,GFxTextStyle *,GFxTextStyleHashFunc<GFxTextStyleKey> >,GHashNode<GFxTextStyleKey,GFxTextStyle *,GFxTextStyleHashFunc<GFxTextStyleKey> >::NodeHashF> >::Clear(void))
// sub_140e34980: release all refcounted entries in a table, free the array via global vtbl+0x60, clear *a1
#include "types/GString__DataDesc.h"
#include "types/Struct_140e34760.h"
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e34980_entryBase: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140e34980_entryBase {
    unsigned char _pad_0[0x10];
    long long nextInChain;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    long long keyString;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140e34980_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e34980_entries {
    unsigned char _pad_0[0x8];
    long long hashMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e34980_entries) == 0x10, "Struct_140e34980_entries layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e34980(Struct_140e34760* table /* src: GUESS (medium) */) {
    Struct_140e34980_entries* entries = (Struct_140e34980_entries*)table->table;  // src: GUESS (medium)
    if (entries) {
        long long offset = 0;  // src: GUESS (medium)
        long long count = entries->hashMask + 1;  // src: GUESS (medium)
        do {
            char* entryBase = (char*)table->table;  // src: GUESS (medium)
            if (((Struct_140e34980_entryBase*)((char*)entryBase + offset))->nextInChain != -2) {
                long* refCount = (long*)&((GString__DataDesc*)(((Struct_140e34980_entryBase*)((char*)entryBase + offset))->keyString & ~3LL))->RefCount;  // src: GUESS (medium)
                if (_InterlockedExchangeAdd(refCount, -1) == 1)
                    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (char*)refCount - 8);
                ((Struct_140e34980_entryBase*)((char*)entryBase + offset))->nextInChain = -2;
            }
            offset += 0x28;
            --count;
        } while (count);
        entries = (Struct_140e34980_entries*)(((long long (*)(void*, long long))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (long long)table->table));
        table->table = 0;
    }
    return (long long)entries;  // src: GUESS (low)
}
