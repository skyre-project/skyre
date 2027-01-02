// name: GHashSetBase<GHashNode<GASString, GASGlobalContext::ClassRegEntry, GASStringHashFunctor>, GHashNode<GASString, GASGlobalContext::ClassRegEntry, GASStringHashFunctor>::NodeHashF, GHashNode<GASString, GASGlobalContext::ClassRegEntry, GASStringHashFunctor>::NodeAltHashF, GAllocatorLH<GASString, 323>, GHashsetNodeEntry<GHashNode<GASString, GASGlobalContext::ClassRegEntry, GASStringHashFunctor>, GHashNode<GASString, GASGlobalContext::ClassRegEntry, GASStringHashFunctor>::NodeHashF> >::~GHashSetBase  // src: SCALEFORM_SDK (called from a matched function 0.773, 1 matched callees agree; declared GHashSetBase<GHashNode<GASString,GASGlobalContext::ClassRegEntry,GASStringHashFunctor>,GHashNode<GASString,GASGlobalContext::ClassRegEntry,GASStringHashFunctor>::NodeHashF,GHashNode<GASString,GASGlobalContext::ClassRegEntry,GASStringHashFunctor>::NodeAltHashF,GAllocatorLH<GASString,323>,GHashsetNodeEntry<GHashNode<GASString,GASGlobalContext::ClassRegEntry,GASStringHashFunctor>,GHashNode<GASString,GASGlobalContext::ClassRegEntry,GASStringHashFunctor>::NodeHashF> >::~GHashSetBase<GHashNode<GASString,GASGlobalContext::ClassRegEntry,GASStringHashFunctor>,GHashNode<GASString,GASGlobalContext::ClassRegEntry,GASStringHashFunctor>::NodeHashF,GHashNode<GASString,GASGlobalContext::ClassRegEntry,GASStringHashFunctor>::NodeAltHashF,GAllocatorLH<GASString,323>,GHashsetNodeEntry<GHashNode<GASString,GASGlobalContext::ClassRegEntry,GASStringHashFunctor>,GHashNode<GASString,GASGlobalContext::ClassRegEntry,GASStringHashFunctor>::NodeHashF> >(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d1c910: teardown loop over a 0x20-stride entry table, then vtable(+0x60) dispatch on global.
#include "types/GMemoryHeap.h"
#include "types/GRefCountBaseGC_323.h"
#include "types/GHashSetBase__TableType.h"
#include "types/GASStringNode.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d1c910_b: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140d1c910_b {
    unsigned char _pad_0[0x10];
    long long nextIndex;                    // 10  src: GUESS (medium)
    char* name;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    char* target;  // 28  src: GUESS (low)
};
}

struct Obj;
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_140d1c910(long long* self) {
    GHashSetBase__TableType* result = (GHashSetBase__TableType*)(*self);
    if (result) {
        __int64 off = 0;
        __int64 n = (long long)result->SizeMask + 1;
        do {
            char* b = (char*)*self;
            if (*(__int64*)&((Struct_140d1c910_b*)((char*)b + off))->nextIndex != (__int64)-2) {
                GRefCountBaseGC_323* object = (GRefCountBaseGC_323*)((Struct_140d1c910_b*)((char*)b + off))->target;
                if (object) {
                    int unk10 = object->RefCount;
                    if ((unk10 & 0x3ffffff) != 0) {
                        object->RefCount = unk10 - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)object);
                    }
                }
                GASStringNode* keyNode = (GASStringNode*)((Struct_140d1c910_b*)((char*)b + off))->name;
                if (--keyNode->RefCount == 0)
                    GASStringNode_ReleaseNode((Obj*)keyNode);
                *(__int64*)&((Struct_140d1c910_b*)((char*)b + off))->nextIndex = -2;
            }
            off += 0x20;
            --n;
        } while (n);
        result = (GHashSetBase__TableType*)(((__int64 (*)(void*, __int64))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, *self));
        *self = n;
    }
    return (__int64)result;
}
