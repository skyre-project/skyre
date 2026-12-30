// BSResource__ResourceEntry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__ResourceEntry.h
#include "types/BSResource__ResourceEntry.h"
#include "mem_tag_ref8_release_rwlock.h"
#include "polymorphic_object.h"
namespace {
// Struct_14042b430_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14042b430_obj {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14042b430_obj) == 0x18, "Struct_14042b430_obj layout");
}
namespace {
}
extern "C" void FanFgFileDataS_dtor(void*);
extern "C" void BSFixedString_Release(void*);
extern "C" void operator_delete_sized(void*, unsigned long long);

// sub_14042b430  name: BSResource::ResourceEntry::~ResourceEntry  // src: GUESS (confidence: medium) (scalar deleting dtor: releases counted block at +0x28, refcounted object at +0x20, frees 0x30-byte s)
// sub_14042b430 -- scalar deleting dtor: release counted block at +0x28 (free 200B), drop a packed refcount (step 0x1000) on the object at +0x20 and delete it via vcall 0 when it hits zero, free self (0x30) if flags&1; returns self.
char* BSResource__ResourceEntry::Destruct_14042b430(unsigned flags /* src: GUESS (high) */) {
    SKD_FN(14042b430);
    BSResource__ResourceEntry* self /* src: GUESS (high) */ = this;
    int* block = (int*)self->unk28;  // src: GUESS (medium) counted block at +0x28
    if (block) {
        // last reference drops: tear down the block and free it
        if (_InterlockedExchangeAdd((volatile long*)block, -1) == 1) {
            FanFgFileDataS_dtor(block + 4);
            BSFixedString_Release(block + 2);
            operator_delete_sized(block, 200);
        }
    }
    Struct_14042b430_obj* obj = (Struct_14042b430_obj*)self->unk20;  // src: GUESS (medium) refcounted object at +0x20
    if (obj) {
        unsigned old = obj->refCount;  // src: GUESS (medium) packed refcount word
        unsigned nw;  // src: GUESS (medium) new packed value
        unsigned prev;  // src: GUESS (medium) value expected by the CAS
        // refcount lives in the upper bits (step 0x1000); retry the CAS until it lands
        do {
            nw = old - 0x1000;
            prev = old;
            old = _InterlockedCompareExchange((volatile long*)&obj->refCount, nw, prev);
        } while (old != prev);
        // count field reached zero: destroy through vtable slot 0
        if ((nw & 0xfffff000u) == 0) ((PolymorphicObject*)obj)->DeletingDtor(1);
    }
    if (flags & 1) operator_delete_sized(self, 0x30);  // src: GUESS (low)
    return (char*)self;  // src: GUESS (low)
}
