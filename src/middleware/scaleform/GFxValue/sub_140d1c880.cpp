// name: GHashSetBase<GHashNode<GASString, char, GASStringHashFunctor>, GHashNode<GASString, char, GASStringHashFunctor>::NodeHashF, GHashNode<GASString, char, GASStringHashFunctor>::NodeAltHashF, GAllocatorLH<GASString, 323>, GHashsetNodeEntry<GHashNode<GASString, char, GASStringHashFunctor>, GHashNode<GASString, char, GASStringHashFunctor>::NodeHashF> >::~GHashSetBase  // src: SCALEFORM_SDK (called from a matched function 0.800; declared GHashSetBase<GHashNode<GASString,char,GASStringHashFunctor>,GHashNode<GASString,char,GASStringHashFunctor>::NodeHashF,GHashNode<GASString,char,GASStringHashFunctor>::NodeAltHashF,GAllocatorLH<GASString,323>,GHashsetNodeEntry<GHashNode<GASString,char,GASStringHashFunctor>,GHashNode<GASString,char,GASStringHashFunctor>::NodeHashF> >::~GHashSetBase<GHashNode<GASString,char,GASStringHashFunctor>,GHashNode<GASString,char,GASStringHashFunctor>::NodeHashF,GHashNode<GASString,char,GASStringHashFunctor>::NodeAltHashF,GAllocatorLH<GASString,323>,GHashsetNodeEntry<GHashNode<GASString,char,GASStringHashFunctor>,GHashNode<GASString,char,GASStringHashFunctor>::NodeHashF> >(void))
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d1c880_b: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140d1c880_b {
    unsigned char _pad_0[0x10];
    long long nextIndex;                    // 10  src: GUESS (medium)
    char* name;                        // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140d1c880_rc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1c880_rc {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d1c880_rc) == 0x18, "Struct_140d1c880_rc layout");
}

namespace {
// Struct_140d1c880_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1c880_result {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1c880_result) == 0x10, "Struct_140d1c880_result layout");
}

struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140d1c880(long long* tableRef /* src: GUESS (high) */) {
    Struct_140d1c880_result* result = (Struct_140d1c880_result*)(*tableRef);
    if (result) {
        long long off = 0;
        long long n = result->sizeMask + 1;
        do {
            char* b = (char*)*tableRef;
            if (((Struct_140d1c880_b*)((char*)b + off))->nextIndex != -2) {
                Struct_140d1c880_rc* rc = (Struct_140d1c880_rc*)((Struct_140d1c880_b*)((char*)b + off))->name;
                if ((rc->refCount)-- == 1)
                    GASStringNode_ReleaseNode((Obj*)rc);
                ((Struct_140d1c880_b*)((char*)b + off))->nextIndex = -2;
            }
            off += 0x18;
            --n;
        } while (n);
        result = (Struct_140d1c880_result*)(((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (void*)*tableRef));
        *tableRef = 0;
    }
    return (long long)result;
}
