// name: GHashSetBase<GHashNode<GASString, GASGlobalContext::ClassRegEntry, GASStringHashFunctor>, GHashNode<GASString, GASGlobalContext::ClassRegEntry, GASStringHashFunctor>::NodeHashF, GHashNode<GASString, GASGlobalContext::ClassRegEntry, GASStringHashFunctor>::NodeAltHashF, GAllocatorLH<GASString, 323>, GHashsetNodeEntry<GHashNode<GASString, GASGlobalContext::ClassRegEntry, GASStringHashFunctor>, GHashNode<GASString, GASGlobalContext::ClassRegEntry, GASStringHashFunctor>::NodeHashF> >::~GHashSetBase  // src: SCALEFORM_SDK (called from a matched function 0.773, 1 matched callees agree; declared GHashSetBase<GHashNode<GASString,GASGlobalContext::ClassRegEntry,GASStringHashFunctor>,GHashNode<GASString,GASGlobalContext::ClassRegEntry,GASStringHashFunctor>::NodeHashF,GHashNode<GASString,GASGlobalContext::ClassRegEntry,GASStringHashFunctor>::NodeAltHashF,GAllocatorLH<GASString,323>,GHashsetNodeEntry<GHashNode<GASString,GASGlobalContext::ClassRegEntry,GASStringHashFunctor>,GHashNode<GASString,GASGlobalContext::ClassRegEntry,GASStringHashFunctor>::NodeHashF> >::~GHashSetBase<GHashNode<GASString,GASGlobalContext::ClassRegEntry,GASStringHashFunctor>,GHashNode<GASString,GASGlobalContext::ClassRegEntry,GASStringHashFunctor>::NodeHashF,GHashNode<GASString,GASGlobalContext::ClassRegEntry,GASStringHashFunctor>::NodeAltHashF,GAllocatorLH<GASString,323>,GHashsetNodeEntry<GHashNode<GASString,GASGlobalContext::ClassRegEntry,GASStringHashFunctor>,GHashNode<GASString,GASGlobalContext::ClassRegEntry,GASStringHashFunctor>::NodeHashF> >(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d1c910: teardown loop over a 0x20-stride entry table, then vtable(+0x60) dispatch on global.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d1c910_b: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140d1c910_b {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    char* unk18;                        // 18
    unsigned char _pad_20[0x8];
    char* unk28;  // 28
};
}

namespace {
// Struct_140d1c910_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1c910_result {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140d1c910_result) == 0x10, "Struct_140d1c910_result layout");
}

namespace {
// Struct_140d1c910_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1c910_v6 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d1c910_v6) == 0x18, "Struct_140d1c910_v6 layout");
}

namespace {
// Struct_140d1c910_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1c910_v8 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d1c910_v8) == 0x18, "Struct_140d1c910_v8 layout");
}

struct Obj;
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_140d1c910(long long* self) {
    Struct_140d1c910_result* result = (Struct_140d1c910_result*)(*self);
    if (result) {
        __int64 off = 0;
        __int64 n = result->unk08 + 1;
        do {
            char* b = (char*)*self;
            if (*(__int64*)&((Struct_140d1c910_b*)((char*)b + off))->unk10 != (__int64)-2) {
                Struct_140d1c910_v6* object = (Struct_140d1c910_v6*)((Struct_140d1c910_b*)((char*)b + off))->unk28;
                if (object) {
                    int unk10 = object->unk10;
                    if ((unk10 & 0x3ffffff) != 0) {
                        object->unk10 = unk10 - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)object);
                    }
                }
                Struct_140d1c910_v8* keyNode = (Struct_140d1c910_v8*)((Struct_140d1c910_b*)((char*)b + off))->unk18;
                if (--keyNode->unk10 == 0)
                    GASStringNode_ReleaseNode((Obj*)keyNode);
                *(__int64*)&((Struct_140d1c910_b*)((char*)b + off))->unk10 = -2;
            }
            off += 0x20;
            --n;
        } while (n);
        result = (Struct_140d1c910_result*)(((__int64 (*)(void*, __int64))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, *self));
        *self = n;
    }
    return (__int64)result;
}
