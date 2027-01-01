// name: GHashsetCachedNodeEntry<GStringLH_HashNode<GFxResourceHandle, GString::NoCaseHashFunctor>, GStringLH_HashNode<GFxResourceHandle, GString::NoCaseHashFunctor>::NodeHashF>::GHashsetCachedNodeEntry<GStringLH_HashNode<GFxResourceHandle, GString::NoCaseHashFunctor>, GStringLH_HashNode<GFxResourceHandle, GString::NoCaseHashFunctor>::NodeHashF>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.929, 1 matched callees agree; declared GHashsetCachedNodeEntry<GStringLH_HashNode<GFxResourceHandle,GString::NoCaseHashFunctor>,GStringLH_HashNode<GFxResourceHandle,GString::NoCaseHashFunctor>::NodeHashF>::GHashsetCachedNodeEntry<GStringLH_HashNode<GFxResourceHandle,GString::NoCaseHashFunctor>,GStringLH_HashNode<GFxResourceHandle,GString::NoCaseHashFunctor>::NodeHashF>(GHashsetCachedNodeEntry<GStringLH_HashNode<GFxResourceHandle,GString::NoCaseHashFunctor>,GStringLH_HashNode<GFxResourceHandle,GString::NoCaseHashFunctor>::NodeHashF> const &))
// sub_140d7af60: copy 0x28-byte record from src to dst, init sub-object, conditionally release tail pointer; returns dst.
#include "types/GStringDH.h"

namespace {
// Struct_140d7af60_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7af60_src {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140d7af60_src) == 0x10, "Struct_140d7af60_src layout");
}

namespace {
// Struct_140d7af60_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7af60_dst {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long name;           // 10  src: GUESS (low)
    unsigned int flags;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    void* tailPtr;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140d7af60_dst) == 0x28, "Struct_140d7af60_dst layout");
}
extern "C" unsigned long long GStringLH_CopyConstructHelper(unsigned long long* out, unsigned long long* src);  // 140cfe4b0
extern "C" void GFxResource_AddRef_077d0(void* p);  // 140d077d0

extern "C" void* sub_140d7af60(Struct_140d7af60_dst* dst /* src: GUESS (high) */, GStringDH* src /* src: GUESS (high) */) {
    unsigned long long* recordTail = (unsigned long long*)src + 2;  // src: GUESS (medium) (record tail at +0x10)
    dst->unk00 = src->HeapTypeBits;
    dst->unk08 = (*(unsigned long long*)&src->pHeap);
    GStringLH_CopyConstructHelper(&dst->name, recordTail);  // init sub-object at +0x10
    unsigned int flags = *((unsigned int*)recordTail + 2);  // src: GUESS (low) (32-bit field at +0x18)
    dst->flags = flags;
    void* tailPtr = (void*)recordTail[2];  // src: GUESS (low) (pointer at +0x20)
    dst->tailPtr = tailPtr;
    if (!flags && tailPtr)
        GFxResource_AddRef_077d0(tailPtr);
    return dst;
}
