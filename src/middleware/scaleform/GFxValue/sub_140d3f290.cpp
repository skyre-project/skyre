// name: GHashSetBase<GHashNode<GASString, GFxMovieRoot::InvokeAliasInfo, GASStringHashFunctor>, GHashNode<GASString, GFxMovieRoot::InvokeAliasInfo, GASStringHashFunctor>::NodeHashF, GHashNode<GASString, GFxMovieRoot::InvokeAliasInfo, GASStringHashFunctor>::NodeAltHashF, GAllocatorLH<GASString, 323>, GHashsetNodeEntry<GHashNode<GASString, GFxMovieRoot::InvokeAliasInfo, GASStringHashFunctor>, GHashNode<GASString, GFxMovieRoot::InvokeAliasInfo, GASStringHashFunctor>::NodeHashF> >::~GHashSetBase  // src: SCALEFORM_SDK (called from a matched function 0.720, 1 matched callees agree; declared GHashSetBase<GHashNode<GASString,GFxMovieRoot::InvokeAliasInfo,GASStringHashFunctor>,GHashNode<GASString,GFxMovieRoot::InvokeAliasInfo,GASStringHashFunctor>::NodeHashF,GHashNode<GASString,GFxMovieRoot::InvokeAliasInfo,GASStringHashFunctor>::NodeAltHashF,GAllocatorLH<GASString,323>,GHashsetNodeEntry<GHashNode<GASString,GFxMovieRoot::InvokeAliasInfo,GASStringHashFunctor>,GHashNode<GASString,GFxMovieRoot::InvokeAliasInfo,GASStringHashFunctor>::NodeHashF> >::~GHashSetBase<GHashNode<GASString,GFxMovieRoot::InvokeAliasInfo,GASStringHashFunctor>,GHashNode<GASString,GFxMovieRoot::InvokeAliasInfo,GASStringHashFunctor>::NodeHashF,GHashNode<GASString,GFxMovieRoot::InvokeAliasInfo,GASStringHashFunctor>::NodeAltHashF,GAllocatorLH<GASString,323>,GHashsetNodeEntry<GHashNode<GASString,GFxMovieRoot::InvokeAliasInfo,GASStringHashFunctor>,GHashNode<GASString,GFxMovieRoot::InvokeAliasInfo,GASStringHashFunctor>::NodeHashF> >(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// Walks the 0x38-byte entry block at *a1, releases live entries, calls a vfunc+0x60 on the global, and nulls *a1.
#include "types/GMemoryHeap.h"
#include "types/GHashSetBase__TableType.h"
#include "types/GASStringNode.h"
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

struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GFxMovieRoot_InvokeAliasInfo_dtor(void* p);  // 140d40430
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140d3f290(long long* self) {
    GHashSetBase__TableType* result = (GHashSetBase__TableType*)(*self);
    if (result) {
        long long offset = 0;
        long long remaining = (long long)result->SizeMask + 1;
        do {
            char* entries = (char*)(*self);
            if (((Struct_140d3f290_entries*)((char*)entries + offset))->nextIndex != -2LL) {
                GFxMovieRoot_InvokeAliasInfo_dtor((char*)entries + offset + 0x20);
                GASStringNode* dropNode = (GASStringNode*)(((Struct_140d3f290_entries*)((char*)entries + offset))->name);
                if (--dropNode->RefCount == 0)
                    GASStringNode_ReleaseNode((Obj*)dropNode);
                ((Struct_140d3f290_entries*)((char*)entries + offset))->nextIndex = -2LL;
            }
            offset += 0x38;
            --remaining;
        } while (remaining);
        result = (GHashSetBase__TableType*)(((long long (*)(void*, long long))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, *self));
        *self = 0;
    }
    return (long long)result;
}
