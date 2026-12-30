// name: GHashSetBase<GStringLH_HashNode<GASMovieClipLoader::ProgressDesc, GString::NoCaseHashFunctor>, GStringLH_HashNode<GASMovieClipLoader::ProgressDesc, GString::NoCaseHashFunctor>::NodeHashF, GStringLH_HashNode<GASMovieClipLoader::ProgressDesc, GString::NoCaseHashFunctor>::NodeAltHashF, GAllocatorLH<GASMovieClipLoader::ProgressDesc, 2>, GHashsetCachedNodeEntry<GStringLH_HashNode<GASMovieClipLoader::ProgressDesc, GString::NoCaseHashFunctor>, GStringLH_HashNode<GASMovieClipLoader::ProgressDesc, GString::NoCaseHashFunctor>::NodeHashF> >::~GHashSetBase  // src: SCALEFORM_SDK (called from a matched function 0.744; declared GHashSetBase<GStringLH_HashNode<GASMovieClipLoader::ProgressDesc,GString::NoCaseHashFunctor>,GStringLH_HashNode<GASMovieClipLoader::ProgressDesc,GString::NoCaseHashFunctor>::NodeHashF,GStringLH_HashNode<GASMovieClipLoader::ProgressDesc,GString::NoCaseHashFunctor>::NodeAltHashF,GAllocatorLH<GASMovieClipLoader::ProgressDesc,2>,GHashsetCachedNodeEntry<GStringLH_HashNode<GASMovieClipLoader::ProgressDesc,GString::NoCaseHashFunctor>,GStringLH_HashNode<GASMovieClipLoader::ProgressDesc,GString::NoCaseHashFunctor>::NodeHashF> >::~GHashSetBase<GStringLH_HashNode<GASMovieClipLoader::ProgressDesc,GString::NoCaseHashFunctor>,GStringLH_HashNode<GASMovieClipLoader::ProgressDesc,GString::NoCaseHashFunctor>::NodeHashF,GStringLH_HashNode<GASMovieClipLoader::ProgressDesc,GString::NoCaseHashFunctor>::NodeAltHashF,GAllocatorLH<GASMovieClipLoader::ProgressDesc,2>,GHashsetCachedNodeEntry<GStringLH_HashNode<GASMovieClipLoader::ProgressDesc,GString::NoCaseHashFunctor>,GStringLH_HashNode<GASMovieClipLoader::ProgressDesc,GString::NoCaseHashFunctor>::NodeHashF> >(void))
#include "types/GString__DataDesc.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d854c0_ULL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d854c0_ULL {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140d854c0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d854c0_result {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d854c0_result) == 0x10, "Struct_140d854c0_result layout");
}

namespace {
// Struct_140d854c0_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d854c0_base {
    unsigned char _pad_0[0x10];
    long long nextIndex;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned long long name;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d854c0_base) == 0x28, "Struct_140d854c0_base layout");
}
// sub_140d854c0: release refcounted entries of block *a1, free via global vtable slot 0x60, clear *a1.
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d854c0(long long* hash /* src: GUESS (low) */) {
    Struct_140d854c0_result* result = (Struct_140d854c0_result*)*hash;
    if (result) {
        long long off = 0;
        long long n = result->sizeMask + 1;
        do {
            long long tableBase = *hash;
            Struct_140d854c0_base* base = (Struct_140d854c0_base*)((char*)tableBase + off);
            if (base->nextIndex != -2LL) {
                long v = _InterlockedExchangeAdd(
                    &((GString__DataDesc*)(base->name & ~3ULL))->RefCount, -1);
                if (v == 1) {
                    void* g = GMemory_pGlobalHeap;
                    ((GMemoryHeap*)g)->vtbl->Free((GMemoryHeap*)g, (void*)(base->name & ~3ULL));
                }
                base->nextIndex = -2LL;
            }
            off += 0x20;
            --n;
        } while (n);
        void* g = GMemory_pGlobalHeap;
        result = (Struct_140d854c0_result*)((long long (*)(GMemoryHeap*, long long))((GMemoryHeap*)g)->vtbl->Free)((GMemoryHeap*)g, *hash);
        *hash = 0;
    }
    return (long long)result;
}
