// name: GHashSetBase<GStringLH_HashNode<GFxResourceHandle, GString::NoCaseHashFunctor>, GStringLH_HashNode<GFxResourceHandle, GString::NoCaseHashFunctor>::NodeHashF, GStringLH_HashNode<GFxResourceHandle, GString::NoCaseHashFunctor>::NodeAltHashF, GAllocatorLH<GFxResourceHandle, 2>, GHashsetCachedNodeEntry<GStringLH_HashNode<GFxResourceHandle, GString::NoCaseHashFunctor>, GStringLH_HashNode<GFxResourceHandle, GString::NoCaseHashFunctor>::NodeHashF> >::~GHashSetBase<GStringLH_HashNode<GFxResourceHandle, GString::NoCaseHashFunctor>, GStringLH_HashNode<GFxResourceHandle, GString::NoCaseHashFunctor>::NodeHashF, GStringLH_HashNode<GFxResourceHandle, GString::NoCaseHashFunctor>::NodeAltHashF, GAllocatorLH<GFxResourceHandle, 2>, GHashsetCachedNodeEntry<GStringLH_HashNode<GFxResourceHandle, GString::NoCaseHashFunctor>, GStringLH_HashNode<GFxResourceHandle, GString::NoCaseHashFunctor>::NodeHashF> >  // src: SCALEFORM_SDK (called from a matched function 0.733, 1 matched callees agree; declared GHashSetBase<GStringLH_HashNode<GFxResourceHandle,GString::NoCaseHashFunctor>,GStringLH_HashNode<GFxResourceHandle,GString::NoCaseHashFunctor>::NodeHashF,GStringLH_HashNode<GFxResourceHandle,GString::NoCaseHashFunctor>::NodeAltHashF,GAllocatorLH<GFxResourceHandle,2>,GHashsetCachedNodeEntry<GStringLH_HashNode<GFxResourceHandle,GString::NoCaseHashFunctor>,GStringLH_HashNode<GFxResourceHandle,GString::NoCaseHashFunctor>::NodeHashF> >::~GHashSetBase<GStringLH_HashNode<GFxResourceHandle,GString::NoCaseHashFunctor>,GStringLH_HashNode<GFxResourceHandle,GString::NoCaseHashFunctor>::NodeHashF,GStringLH_HashNode<GFxResourceHandle,GString::NoCaseHashFunctor>::NodeAltHashF,GAllocatorLH<GFxResourceHandle,2>,GHashsetCachedNodeEntry<GStringLH_HashNode<GFxResourceHandle,GString::NoCaseHashFunctor>,GStringLH_HashNode<GFxResourceHandle,GString::NoCaseHashFunctor>::NodeHashF> >(void))
#include "types/Struct_140d7e9d0.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d7be00_base: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140d7be00_base {
    unsigned char _pad_0[0x10];
    long long nextIndex;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* name;                        // 20  src: GUESS (medium)
    int resourceKind;                          // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    void* resource;  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140d7be00_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7be00_obj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7be00_obj) == 0xC, "Struct_140d7be00_obj layout");
}

namespace {
// Struct_140d7be00_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7be00_result {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7be00_result) == 0x10, "Struct_140d7be00_result layout");
}

// sub_140d7be00: tear down a 0x28-entry table (release refcounted slots, free buffer, zero *a1).
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140d7be00(Struct_140d7e9d0* hashTable /* src: GUESS (high) */) {
    Struct_140d7be00_result* result = (Struct_140d7be00_result*)hashTable->unk00;
    if (hashTable->unk00) {
        long long off = 0;
        long long n = result->sizeMask + 1;
        do {
            char* base = (char*)hashTable->unk00;
            if (((Struct_140d7be00_base*)((char*)base + off))->nextIndex != -2) {
                if (!((Struct_140d7be00_base*)((char*)base + off))->resourceKind) {
                    void* p = ((Struct_140d7be00_base*)((char*)base + off))->resource;
                    if (p)
                        GFxResource_Release_07fb0((void**)p);
                }
                Struct_140d7be00_obj* obj = (Struct_140d7be00_obj*)((unsigned long long)((Struct_140d7be00_base*)((char*)base + off))->name & ~(unsigned long long)3);
                if (_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1)
                    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, obj);
                ((Struct_140d7be00_base*)((char*)base + off))->nextIndex = -2;
            }
            off += 0x28;
            --n;
        } while (n);
        result = (Struct_140d7be00_result*)(((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, hashTable->unk00));
        hashTable->unk00 = 0;
    }
    return (long long)result;
}
