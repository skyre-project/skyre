// name: GHashSetBase<GStringLH_HashNode<GFxResourceHandle, GString::NoCaseHashFunctor>, GStringLH_HashNode<GFxResourceHandle, GString::NoCaseHashFunctor>::NodeHashF, GStringLH_HashNode<GFxResourceHandle, GString::NoCaseHashFunctor>::NodeAltHashF, GAllocatorLH<GFxResourceHandle, 2>, GHashsetCachedNodeEntry<GStringLH_HashNode<GFxResourceHandle, GString::NoCaseHashFunctor>, GStringLH_HashNode<GFxResourceHandle, GString::NoCaseHashFunctor>::NodeHashF> >::~GHashSetBase<GStringLH_HashNode<GFxResourceHandle, GString::NoCaseHashFunctor>, GStringLH_HashNode<GFxResourceHandle, GString::NoCaseHashFunctor>::NodeHashF, GStringLH_HashNode<GFxResourceHandle, GString::NoCaseHashFunctor>::NodeAltHashF, GAllocatorLH<GFxResourceHandle, 2>, GHashsetCachedNodeEntry<GStringLH_HashNode<GFxResourceHandle, GString::NoCaseHashFunctor>, GStringLH_HashNode<GFxResourceHandle, GString::NoCaseHashFunctor>::NodeHashF> >  // src: SCALEFORM_SDK (called from a matched function 0.733, 1 matched callees agree; declared GHashSetBase<GStringLH_HashNode<GFxResourceHandle,GString::NoCaseHashFunctor>,GStringLH_HashNode<GFxResourceHandle,GString::NoCaseHashFunctor>::NodeHashF,GStringLH_HashNode<GFxResourceHandle,GString::NoCaseHashFunctor>::NodeAltHashF,GAllocatorLH<GFxResourceHandle,2>,GHashsetCachedNodeEntry<GStringLH_HashNode<GFxResourceHandle,GString::NoCaseHashFunctor>,GStringLH_HashNode<GFxResourceHandle,GString::NoCaseHashFunctor>::NodeHashF> >::~GHashSetBase<GStringLH_HashNode<GFxResourceHandle,GString::NoCaseHashFunctor>,GStringLH_HashNode<GFxResourceHandle,GString::NoCaseHashFunctor>::NodeHashF,GStringLH_HashNode<GFxResourceHandle,GString::NoCaseHashFunctor>::NodeAltHashF,GAllocatorLH<GFxResourceHandle,2>,GHashsetCachedNodeEntry<GStringLH_HashNode<GFxResourceHandle,GString::NoCaseHashFunctor>,GStringLH_HashNode<GFxResourceHandle,GString::NoCaseHashFunctor>::NodeHashF> >(void))
#include "types/Struct_140d7e9d0.h"
#include "types/GHashSetBase__TableType.h"
#include "engine_views.h"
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

// sub_140d7be00: tear down a 0x28-entry table (release refcounted slots, free buffer, zero *a1).
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140d7be00(Struct_140d7e9d0* hashTable /* src: GUESS (high) */) {
    GHashSetBase__TableType* result = (GHashSetBase__TableType*)hashTable->table;
    if (hashTable->table) {
        long long off = 0;
        long long n = (long long)result->SizeMask + 1;
        do {
            char* base = (char*)hashTable->table;
            if (((Struct_140d7be00_base*)((char*)base + off))->nextIndex != -2) {
                if (!((Struct_140d7be00_base*)((char*)base + off))->resourceKind) {
                    void* p = ((Struct_140d7be00_base*)((char*)base + off))->resource;
                    if (p)
                        GFxResource_Release_07fb0((void**)p);
                }
                CountedObject* obj = (CountedObject*)((unsigned long long)((Struct_140d7be00_base*)((char*)base + off))->name & ~(unsigned long long)3);
                if (_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1)
                    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, obj);
                ((Struct_140d7be00_base*)((char*)base + off))->nextIndex = -2;
            }
            off += 0x28;
            --n;
        } while (n);
        result = (GHashSetBase__TableType*)(((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, hashTable->table));
        hashTable->table = 0;
    }
    return (long long)result;
}
