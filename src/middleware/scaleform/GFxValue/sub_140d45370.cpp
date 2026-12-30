// name: GHashSetBase<GHashNode<GASString,GFxMovieRoot::StickyVarNode *,GASStringHashFunctor>,GHashNode<GASString,GFxMovieRoot::StickyVarNode *,GASStringHashFunctor>::NodeHashF,GHashNode<GASString,GFxMovieRoot::StickyVarNode *,GASStringHashFunctor>::NodeAltHashF,GAllocatorLH<GASString,323>,GHashsetNodeEntry<GHashNode<GASString,GFxMovieRoot::StickyVarNode *,GASStringHashFunctor>,GHashNode<GASString,GFxMovieRoot::StickyVarNode *,GASStringHashFunctor>::NodeHashF> >::Clear  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.800))
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d45370_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d45370_b {
    unsigned char _pad_0[0x10];
    long long nextInChain;                    // 10  src: GUESS (medium)
    void* stringNode;                        // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140d45370_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d45370_a1 {
    unsigned char _pad_0[0x10];
    long long nextInChain;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140d45370_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d45370_result {
    unsigned char _pad_0[0x8];
    long long hashMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d45370_result) == 0x10, "Struct_140d45370_result layout");
}

struct Obj {
    char d[0x10];
    int rc;
};
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140d45370(long long* table /* src: GUESS (low) */) {
    Struct_140d45370_result* result = (Struct_140d45370_result*)(*table);
    if (result) {
        long long walkOff = 0;
        long long remainingCount = result->hashMask + 1;
        do {
            char* b = (char*)*table;
            if (((Struct_140d45370_b*)((char*)b + walkOff))->nextInChain != -2LL) {
                Obj* o = *(Obj**)&((Struct_140d45370_b*)((char*)b + walkOff))->stringNode;
                if (--o->rc == 0)
                    GASStringNode_ReleaseNode(o);
                ((Struct_140d45370_a1*)((char*)(*table) + walkOff))->nextInChain = -2LL;
            }
            walkOff += 0x18;
            --remainingCount;
        } while (remainingCount);
        GMemoryHeap* obj = GMemory_pGlobalHeap;
        result = (Struct_140d45370_result*)(((long long (*)(void*, long long))obj->vtbl->Free)(obj, *table));
        *table = 0;
    }
    return (long long)result;
}
