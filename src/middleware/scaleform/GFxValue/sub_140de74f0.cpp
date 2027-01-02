// name: GHashSetBase<GStringLH_HashNode<unsigned long, GString::NoCaseHashFunctor>, GStringLH_HashNode<unsigned long, GString::NoCaseHashFunctor>::NodeHashF, GStringLH_HashNode<unsigned long, GString::NoCaseHashFunctor>::NodeAltHashF, GAllocatorLH<unsigned long, 2>, GHashsetCachedNodeEntry<GStringLH_HashNode<unsigned long, GString::NoCaseHashFunctor>, GStringLH_HashNode<unsigned long, GString::NoCaseHashFunctor>::NodeHashF> >::~GHashSetBase  // src: SCALEFORM_SDK (called from a matched function 0.744; declared GHashSetBase<GStringLH_HashNode<unsigned long,GString::NoCaseHashFunctor>,GStringLH_HashNode<unsigned long,GString::NoCaseHashFunctor>::NodeHashF,GStringLH_HashNode<unsigned long,GString::NoCaseHashFunctor>::NodeAltHashF,GAllocatorLH<unsigned long,2>,GHashsetCachedNodeEntry<GStringLH_HashNode<unsigned long,GString::NoCaseHashFunctor>,GStringLH_HashNode<unsigned long,GString::NoCaseHashFunctor>::NodeHashF> >::~GHashSetBase<GStringLH_HashNode<unsigned long,GString::NoCaseHashFunctor>,GStringLH_HashNode<unsigned long,GString::NoCaseHashFunctor>::NodeHashF,GStringLH_HashNode<unsigned long,GString::NoCaseHashFunctor>::NodeAltHashF,GAllocatorLH<unsigned long,2>,GHashsetCachedNodeEntry<GStringLH_HashNode<unsigned long,GString::NoCaseHashFunctor>,GStringLH_HashNode<unsigned long,GString::NoCaseHashFunctor>::NodeHashF> >(void))
// Releases refcounted entries of a handle array, frees the block via allocator vtable +0x60, zeroes *a1.
#include "types/GString__DataDesc.h"
#include "types/GHashSetBase__TableType.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140de74f0_off: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140de74f0_off {
    unsigned char _pad_0[0x10];
    long long nextInChain;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    long long name;  // 20  src: GUESS (low)
};
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140de74f0(long long* tableRef /* src: GUESS (medium) */) {
    GHashSetBase__TableType* result = (GHashSetBase__TableType*)*tableRef;
    if (result) {
        long long off = 0;
        long long n = (long long)result->SizeMask + 1;
        do {
            long long base = *tableRef;
            if (((Struct_140de74f0_off*)((char*)off + base))->nextInChain != -0x2LL) {
                volatile long* rc = &((GString__DataDesc*)(((Struct_140de74f0_off*)((char*)off + base))->name & ~3LL))->RefCount;
                if (_InterlockedExchangeAdd(rc, -1) == 1) {
                    void* mm = GMemory_pGlobalHeap;
                    ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, (char*)rc - 8);
                }
                ((Struct_140de74f0_off*)((char*)off + base))->nextInChain = -0x2LL;
            }
            off += 0x20;
            --n;
        } while (n);
        void* mm = GMemory_pGlobalHeap;
        result = (GHashSetBase__TableType*)((long long (*)(GMemoryHeap*, long long))((GMemoryHeap*)mm)->vtbl->Free)((GMemoryHeap*)mm, *tableRef);
        *tableRef = 0;
    }
    return (long long)result;
}
