// name: GHashSetBase<GHashNode<GASString, GASMember, GASStringHashFunctor>, GHashNode<GASString, GASMember, GASStringHashFunctor>::NodeHashF, GHashNode<GASString, GASMember, GASStringHashFunctor>::NodeAltHashF, GAllocatorLH<GASString, 323>, GHashsetNodeEntry_GC<GHashNode<GASString, GASMember, GASStringHashFunctor>, GHashNode<GASString, GASMember, GASStringHashFunctor>::NodeHashF> >::~GHashSetBase  // src: SCALEFORM_SDK (called from a matched function 0.720; declared GHashSetBase<GHashNode<GASString,GASMember,GASStringHashFunctor>,GHashNode<GASString,GASMember,GASStringHashFunctor>::NodeHashF,GHashNode<GASString,GASMember,GASStringHashFunctor>::NodeAltHashF,GAllocatorLH<GASString,323>,GHashsetNodeEntry_GC<GHashNode<GASString,GASMember,GASStringHashFunctor>,GHashNode<GASString,GASMember,GASStringHashFunctor>::NodeHashF> >::~GHashSetBase<GHashNode<GASString,GASMember,GASStringHashFunctor>,GHashNode<GASString,GASMember,GASStringHashFunctor>::NodeHashF,GHashNode<GASString,GASMember,GASStringHashFunctor>::NodeAltHashF,GAllocatorLH<GASString,323>,GHashsetNodeEntry_GC<GHashNode<GASString,GASMember,GASStringHashFunctor>,GHashNode<GASString,GASMember,GASStringHashFunctor>::NodeHashF> >(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d11640: release a 0x30-stride entry array at *a1, notify singleton vtbl+0x60, null *a1.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d11640_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d11640_result {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140d11640_result) == 0x10, "Struct_140d11640_result layout");
}

namespace {
// Struct_140d11640_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d11640_v6 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d11640_v6) == 0x18, "Struct_140d11640_v6 layout");
}

namespace {
// Struct_140d11640_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d11640_v5 {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d11640_v5) == 0x28, "Struct_140d11640_v5 layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_DropRefs_IfNeeded(void* p);  // 140d0cf40
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" __int64 sub_140d11640(long long* self) {
    Struct_140d11640_result* result = (Struct_140d11640_result*)(*self);
    if (result) {
        __int64 offset = 0;
        __int64 remaining = result->unk08 + 1;
        do {
            Struct_140d11640_v5* hashEntry = (Struct_140d11640_v5*)(offset + *self);
            if (hashEntry->unk10 != (__int64)0xFFFFFFFFFFFFFFFEull) {
                Struct_140d11640_v6* unk18 = (Struct_140d11640_v6*)hashEntry->unk18;
                if ((unk18->unk10)-- == 1)
                    GASStringNode_ReleaseNode((Obj*)unk18);
                GASValue_DropRefs_IfNeeded(&hashEntry->unk20);
                hashEntry->unk10 = 0xFFFFFFFFFFFFFFFEull;
            }
            offset += 0x30;
            --remaining;
        } while (remaining);
        result = (Struct_140d11640_result*)(((__int64 (*)(void*, __int64))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, *self));
        *self = 0;
    }
    return (__int64)result;
}
