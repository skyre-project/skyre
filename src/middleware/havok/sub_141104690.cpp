// name: hkbBehaviorClient::~hkbBehaviorClient  // src: LE_MAP (??1hkbBehaviorClient@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkRemoteObjectClientSideListener,hkbBehaviorCli...)
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141104690_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141104690_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    void* references;                        // 20  src: GUESS (low)
    int referenceCount;                          // 28  src: GUESS (low)
    int referenceCapacity;                          // 2C  src: GUESS (low)
    void* entries;                        // 30  src: GUESS (low)
    int entryCount;                          // 38  src: GUESS (low)
    int capacity;                          // 3C  src: GUESS (low)
    void* ownedReference;                        // 40  src: GUESS (low)
    unsigned char primaryMap[0x18];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondaryMap[0x8];           // 60  src: SHAPE (embedded object: address only); name src: GUESS (low)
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
    self->vtbl = hkbBehaviorClient_vftable;
    self->unk10 = hkbBehaviorClient_vftable_10;
    hkCachedHashMap_dtor_b55b0((char*)&self->secondaryMap);
    hkCachedHashMap_dtor_b55b0((char*)&self->primaryMap);
    RefObj* p = (RefObj*)self->ownedReference;
    if (p)
        hkReferencedObject_RemoveReference(p);
    self->ownedReference = 0;
    int cap = self->capacity;
    self->entryCount = 0;
    if (cap >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->entries, 8 * (cap & 0x3fffffff));
    self->entries = 0;
    self->capacity = 0x80000000;

    char* arr = (char*)self->references;
    long long i = self->referenceCount - 1;
    for (; i >= 0;) {
        RefObj* v = ((RefObj**)arr)[i];
        if (v)
            hkReferencedObject_RemoveReference(v);
        ((uint64_t*)arr)[i] = 0;
        i--;
    }
    int cap2 = self->referenceCapacity;
    self->referenceCount = 0;
    if (cap2 >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->references, 8 * (cap2 & 0x3fffffff));
    self->references = 0;
    self->referenceCapacity = 0x80000000;
    self->unk10 = hkRemoteObjectClientSideListener_vftable;
    self->vtbl = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
