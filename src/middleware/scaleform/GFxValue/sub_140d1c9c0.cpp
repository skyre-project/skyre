// name: GHashSetBase<GHashNode<GASString, GASFunctionRef, GASStringHashFunctor>, GHashNode<GASString, GASFunctionRef, GASStringHashFunctor>::NodeHashF, GHashNode<GASString, GASFunctionRef, GASStringHashFunctor>::NodeAltHashF, GAllocatorLH<GASString, 323>, GHashsetNodeEntry<GHashNode<GASString, GASFunctionRef, GASStringHashFunctor>, GHashNode<GASString, GASFunctionRef, GASStringHashFunctor>::NodeHashF> >::~GHashSetBase  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.687, 1 matched callees agree; declared GHashSetBase<GHashNode<GASString,GASFunctionRef,GASStringHashFunctor>,GHashNode<GASString,GASFunctionRef,GASStringHashFunctor>::NodeHashF,GHashNode<GASString,GASFunctionRef,GASStringHashFunctor>::NodeAltHashF,GAllocatorLH<GASString,323>,GHashsetNodeEntry<GHashNode<GASString,GASFunctionRef,GASStringHashFunctor>,GHashNode<GASString,GASFunctionRef,GASStringHashFunctor>::NodeHashF> >::~GHashSetBase<GHashNode<GASString,GASFunctionRef,GASStringHashFunctor>,GHashNode<GASString,GASFunctionRef,GASStringHashFunctor>::NodeHashF,GHashNode<GASString,GASFunctionRef,GASStringHashFunctor>::NodeAltHashF,GAllocatorLH<GASString,323>,GHashsetNodeEntry<GHashNode<GASString,GASFunctionRef,GASStringHashFunctor>,GHashNode<GASString,GASFunctionRef,GASStringHashFunctor>::NodeHashF> >(void))
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d1c9c0_v5: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d1c9c0_v5 {
    unsigned char _pad_0[0x10];
    unsigned long long nextInChain;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140d1c9c0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1c9c0_result {
    unsigned char _pad_0[0x8];
    long long hashMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1c9c0_result) == 0x10, "Struct_140d1c9c0_result layout");
}

extern "C" void GHashNode_GASString_GASFunctionRef_GASStringHashFunctor_dtor(void* p);  // 140d1c7f0
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140d1c9c0(long long* tableRef /* src: GUESS (high) */) {
    Struct_140d1c9c0_result* result = (Struct_140d1c9c0_result*)(*tableRef);
    if (result) {
        long long off = 0;
        long long n = result->hashMask + 1;
        do {
            char* bufBase = (char*)(*tableRef);
            if (((Struct_140d1c9c0_v5*)((char*)bufBase + off))->nextInChain != 0xFFFFFFFFFFFFFFFEull) {
                GHashNode_GASString_GASFunctionRef_GASStringHashFunctor_dtor(off + bufBase + 0x18);
                ((Struct_140d1c9c0_v5*)((char*)bufBase + off))->nextInChain = 0xFFFFFFFFFFFFFFFEull;
            }
            off += 0x28;
            --n;
        } while (n);
        result = (Struct_140d1c9c0_result*)(((long long (*)(void*, long long))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, *tableRef));
        *tableRef = 0;
    }
    return (long long)result;
}
