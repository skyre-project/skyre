// name: GHashSetBase<GStringLH_HashNode<unsigned int, GString::NoCaseHashFunctor>, GStringLH_HashNode<unsigned int, GString::NoCaseHashFunctor>::NodeHashF, GStringLH_HashNode<unsigned int, GString::NoCaseHashFunctor>::NodeAltHashF, GAllocatorLH<unsigned int, 2>, GHashsetCachedNodeEntry<GStringLH_HashNode<unsigned int, GString::NoCaseHashFunctor>, GStringLH_HashNode<unsigned int, GString::NoCaseHashFunctor>::NodeHashF> >::~GHashSetBase  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.744; declared GHashSetBase<GStringLH_HashNode<unsigned int,GString::NoCaseHashFunctor>,GStringLH_HashNode<unsigned int,GString::NoCaseHashFunctor>::NodeHashF,GStringLH_HashNode<unsigned int,GString::NoCaseHashFunctor>::NodeAltHashF,GAllocatorLH<unsigned int,2>,GHashsetCachedNodeEntry<GStringLH_HashNode<unsigned int,GString::NoCaseHashFunctor>,GStringLH_HashNode<unsigned int,GString::NoCaseHashFunctor>::NodeHashF> >::~GHashSetBase<GStringLH_HashNode<unsigned int,GString::NoCaseHashFunctor>,GStringLH_HashNode<unsigned int,GString::NoCaseHashFunctor>::NodeHashF,GStringLH_HashNode<unsigned int,GString::NoCaseHashFunctor>::NodeAltHashF,GAllocatorLH<unsigned int,2>,GHashsetCachedNodeEntry<GStringLH_HashNode<unsigned int,GString::NoCaseHashFunctor>,GStringLH_HashNode<unsigned int,GString::NoCaseHashFunctor>::NodeHashF> >(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d5aa30: release all refcounted slots in table *a1 via manager vtbl+0x60, then clear *a1.
#include "types/Struct_140d5d610.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d5aa30_cursor: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140d5aa30_cursor {
    unsigned char _pad_0[0x10];
    long long nextIndex;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    long long name;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140d5aa30_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5aa30_obj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d5aa30_obj) == 0xC, "Struct_140d5aa30_obj layout");
}

namespace {
// Struct_140d5aa30_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5aa30_result {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d5aa30_result) == 0x10, "Struct_140d5aa30_result layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" __int64 sub_140d5aa30(Struct_140d5d610* self) {
    Struct_140d5aa30_result* result = (Struct_140d5aa30_result*)self->unk00;
    if (result) {
        char* cursor = nullptr;
        __int64 remaining = result->sizeMask + 1;
        do {
            __int64 unk00 = self->unk00;
            if (*(__int64*)&((Struct_140d5aa30_cursor*)((char*)cursor + unk00))->nextIndex != (__int64)0xFFFFFFFFFFFFFFFEull) {
                Struct_140d5aa30_obj* obj = (Struct_140d5aa30_obj*)(*(__int64*)&((Struct_140d5aa30_cursor*)((char*)cursor + unk00))->name & ~(__int64)3);
                if (_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1)
                    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, obj);
                *(__int64*)&((Struct_140d5aa30_cursor*)((char*)cursor + unk00))->nextIndex = 0xFFFFFFFFFFFFFFFEull;
            }
            cursor += 0x20;
            --remaining;
        } while (remaining);
        result = (Struct_140d5aa30_result*)(((__int64 (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (void*)self->unk00));
        self->unk00 = 0;
    }
    return (__int64)result;
}
