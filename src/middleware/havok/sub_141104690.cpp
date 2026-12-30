// name: hkbBehaviorClient::~hkbBehaviorClient  // src: LE_MAP (??1hkbBehaviorClient@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkRemoteObjectClientSideListener,hkbBehaviorCli...)
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141104690_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141104690_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    void* unk20;                        // 20
    int unk28;                          // 28
    int unk2C;                          // 2C
    void* unk30;                        // 30
    int unk38;                          // 38
    int capacity;                          // 3C  src: GUESS (low)
    void* unk40;                        // 40
    unsigned char unk48[0x18];          // 48  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x8];           // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141104690_a1) == 0x68, "Struct_141104690_a1 layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkCachedHashMap_dtor_b55b0(char* a);  // 140ab55b0
extern "C" char DAT_141a97e60[];
extern "C" char DAT_141a97e80[];
extern "C" char DAT_141a97e28[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

// hkbBehaviorClient-style dtor: reset vptrs, release two pointer arrays via allocator vtable
extern "C" void** sub_141104690(Struct_141104690_a1* self /* src: GUESS (high) */) {
    self->unk00 = hkbBehaviorClient_vftable;
    self->unk10 = hkbBehaviorClient_vftable_10;
    hkCachedHashMap_dtor_b55b0((char*)&self->unk60);
    hkCachedHashMap_dtor_b55b0((char*)&self->unk48);
    RefObj* p = (RefObj*)self->unk40;
    if (p)
        hkReferencedObject_RemoveReference(p);
    self->unk40 = 0;
    int cap = self->capacity;
    self->unk38 = 0;
    if (cap >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->unk30, 8 * (cap & 0x3fffffff));
    self->unk30 = 0;
    self->capacity = 0x80000000;

    char* arr = (char*)self->unk20;
    long long i = self->unk28 - 1;
    for (; i >= 0;) {
        RefObj* v = ((RefObj**)arr)[i];
        if (v)
            hkReferencedObject_RemoveReference(v);
        ((uint64_t*)arr)[i] = 0;
        i--;
    }
    int cap2 = self->unk2C;
    self->unk28 = 0;
    if (cap2 >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->unk20, 8 * (cap2 & 0x3fffffff));
    self->unk20 = 0;
    self->unk2C = 0x80000000;
    self->unk10 = hkRemoteObjectClientSideListener_vftable;
    self->unk00 = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
