// name: GHashSetBase<GHashNode<GASString, GFxMovieRoot::InvokeAliasInfo, GASStringHashFunctor>, GHashNode<GASString, GFxMovieRoot::InvokeAliasInfo, GASStringHashFunctor>::NodeHashF, GHashNode<GASString, GFxMovieRoot::InvokeAliasInfo, GASStringHashFunctor>::NodeAltHashF, GAllocatorLH<GASString, 323>, GHashsetNodeEntry<GHashNode<GASString, GFxMovieRoot::InvokeAliasInfo, GASStringHashFunctor>, GHashNode<GASString, GFxMovieRoot::InvokeAliasInfo, GASStringHashFunctor>::NodeHashF> >::~GHashSetBase  // src: SCALEFORM_SDK (called from a matched function 0.720, 1 matched callees agree; declared GHashSetBase<GHashNode<GASString,GFxMovieRoot::InvokeAliasInfo,GASStringHashFunctor>,GHashNode<GASString,GFxMovieRoot::InvokeAliasInfo,GASStringHashFunctor>::NodeHashF,GHashNode<GASString,GFxMovieRoot::InvokeAliasInfo,GASStringHashFunctor>::NodeAltHashF,GAllocatorLH<GASString,323>,GHashsetNodeEntry<GHashNode<GASString,GFxMovieRoot::InvokeAliasInfo,GASStringHashFunctor>,GHashNode<GASString,GFxMovieRoot::InvokeAliasInfo,GASStringHashFunctor>::NodeHashF> >::~GHashSetBase<GHashNode<GASString,GFxMovieRoot::InvokeAliasInfo,GASStringHashFunctor>,GHashNode<GASString,GFxMovieRoot::InvokeAliasInfo,GASStringHashFunctor>::NodeHashF,GHashNode<GASString,GFxMovieRoot::InvokeAliasInfo,GASStringHashFunctor>::NodeAltHashF,GAllocatorLH<GASString,323>,GHashsetNodeEntry<GHashNode<GASString,GFxMovieRoot::InvokeAliasInfo,GASStringHashFunctor>,GHashNode<GASString,GFxMovieRoot::InvokeAliasInfo,GASStringHashFunctor>::NodeHashF> >(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// Walks the 0x38-byte entry block at *a1, releases live entries, calls a vfunc+0x60 on the global, and nulls *a1.
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d3f290_entries: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140d3f290_entries {
    unsigned char _pad_0[0x10];
    long long nextIndex;                    // 10  src: GUESS (medium)
    long long name;                    // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140d3f290_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3f290_result {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3f290_result) == 0x10, "Struct_140d3f290_result layout");
}

namespace {
// Struct_140d3f290_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3f290_v6 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d3f290_v6) == 0x18, "Struct_140d3f290_v6 layout");
}

struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GFxMovieRoot_InvokeAliasInfo_dtor(void* p);  // 140d40430
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140d3f290(long long* self) {
    Struct_140d3f290_result* result = (Struct_140d3f290_result*)(*self);
    if (result) {
        long long offset = 0;
        long long remaining = result->sizeMask + 1;
        do {
            char* entries = (char*)(*self);
            if (((Struct_140d3f290_entries*)((char*)entries + offset))->nextIndex != -2LL) {
                GFxMovieRoot_InvokeAliasInfo_dtor((char*)entries + offset + 0x20);
                Struct_140d3f290_v6* dropNode = (Struct_140d3f290_v6*)(((Struct_140d3f290_entries*)((char*)entries + offset))->name);
                if ((dropNode->refCount)-- == 1)
                    GASStringNode_ReleaseNode((Obj*)dropNode);
                ((Struct_140d3f290_entries*)((char*)entries + offset))->nextIndex = -2LL;
            }
            offset += 0x38;
            --remaining;
        } while (remaining);
        result = (Struct_140d3f290_result*)(((long long (*)(void*, long long))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, *self));
        *self = 0;
    }
    return (long long)result;
}
