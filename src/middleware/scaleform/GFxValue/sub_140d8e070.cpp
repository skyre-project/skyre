// name: GHashSetBase<GStringLH_HashNode<GPtr<GFxTextImageDesc>, GString::NoCaseHashFunctor>, GStringLH_HashNode<GPtr<GFxTextImageDesc>, GString::NoCaseHashFunctor>::NodeHashF, GStringLH_HashNode<GPtr<GFxTextImageDesc>, GString::NoCaseHashFunctor>::NodeAltHashF, GAllocatorLH<GPtr<GFxTextImageDesc>, 2>, GHashsetCachedNodeEntry<GStringLH_HashNode<GPtr<GFxTextImageDesc>, GString::NoCaseHashFunctor>, GStringLH_HashNode<GPtr<GFxTextImageDesc>, GString::NoCaseHashFunctor>::NodeHashF> >::~GHashSetBase  // src: SCALEFORM_SDK (called from a matched function 0.744; declared GHashSetBase<GStringLH_HashNode<GPtr<GFxTextImageDesc>,GString::NoCaseHashFunctor>,GStringLH_HashNode<GPtr<GFxTextImageDesc>,GString::NoCaseHashFunctor>::NodeHashF,GStringLH_HashNode<GPtr<GFxTextImageDesc>,GString::NoCaseHashFunctor>::NodeAltHashF,GAllocatorLH<GPtr<GFxTextImageDesc>,2>,GHashsetCachedNodeEntry<GStringLH_HashNode<GPtr<GFxTextImageDesc>,GString::NoCaseHashFunctor>,GStringLH_HashNode<GPtr<GFxTextImageDesc>,GString::NoCaseHashFunctor>::NodeHashF> >::~GHashSetBase<GStringLH_HashNode<GPtr<GFxTextImageDesc>,GString::NoCaseHashFunctor>,GStringLH_HashNode<GPtr<GFxTextImageDesc>,GString::NoCaseHashFunctor>::NodeHashF,GStringLH_HashNode<GPtr<GFxTextImageDesc>,GString::NoCaseHashFunctor>::NodeAltHashF,GAllocatorLH<GPtr<GFxTextImageDesc>,2>,GHashsetCachedNodeEntry<GStringLH_HashNode<GPtr<GFxTextImageDesc>,GString::NoCaseHashFunctor>,GStringLH_HashNode<GPtr<GFxTextImageDesc>,GString::NoCaseHashFunctor>::NodeHashF> >(void))
// Release-and-clear loop over a refcounted entry array owned by *a1, then free the array via the MM singleton.
#include "types/GString__DataDesc.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d8e070_i_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d8e070_i_b {
    unsigned char _pad_0[0x20];
    long long name;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140d8e070_i: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140d8e070_i {
    unsigned char _pad_0[0x10];
    long long nextIndex;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    long long name;                    // 20  src: GUESS (medium)
    long long target;                    // 28  src: GUESS (low)
};
}

namespace {
// Struct_140d8e070_LL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d8e070_LL {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140d8e070_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8e070_result {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8e070_result) == 0x10, "Struct_140d8e070_result layout");
}

extern "C" void GRefCountNTSImpl_Release(void* obj);  // 140cf3270
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d8e070(long long* arrayRef /* src: GUESS (medium) */) {
    Struct_140d8e070_result* result = (Struct_140d8e070_result*)*arrayRef;
    if (result) {
        long long i = 0;
        long long n = result->sizeMask + 1;
        do {
            long long p = *arrayRef;
            if (((Struct_140d8e070_i*)((char*)i + p))->nextIndex != -2) {
                long long subObject = ((Struct_140d8e070_i*)((char*)i + p))->target;
                if (subObject)
                    GRefCountNTSImpl_Release((void*)subObject);
                if (_InterlockedExchangeAdd(
                        &((GString__DataDesc*)(((Struct_140d8e070_i_b*)((char*)i + p))->name & ~3LL))->RefCount, -1) == 1) {
                    void* mm = GMemory_pGlobalHeap;
                    ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, (void*)(((Struct_140d8e070_i*)((char*)i + p))->name & ~3LL));
                }
                ((Struct_140d8e070_i*)((char*)i + p))->nextIndex = -2;
            }
            i += 0x20;
            --n;
        } while (n);
        void* mm = GMemory_pGlobalHeap;
        result = (Struct_140d8e070_result*)((long long (*)(GMemoryHeap*, long long))((GMemoryHeap*)mm)->vtbl->Free)((GMemoryHeap*)mm, *arrayRef);
        *arrayRef = 0;
    }
    return (long long)result;
}
