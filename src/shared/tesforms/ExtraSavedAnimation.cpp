// ExtraSavedAnimation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraSavedAnimation.h
#include "types/MemoryManager.h"
#include "types/ExtraSavedAnimation.h"
#include "types/BSExtraData.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_140184f80_allocation;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417ea0f8[];
extern "C" char DAT_1417e5f20[];
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

// sub_14017da30  name: ExtraSavedAnimation::~ExtraSavedAnimation  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraSavedAnimation())
// sub_14017da30: calls sub_140184f80; if (flag & 1) calls sub_1415a743c(a1, 0x18); returns a1.
void* ExtraSavedAnimation::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017da30);
    ExtraSavedAnimation* self /* src: GUESS (high) */ = this;
    self->Destruct();  // src: GUESS (low)
    // bit 0 of flags requests freeing the object (deleting destructor path)
    if (flags & 1)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}

// sub_140184f80  name: ExtraSavedAnimation::~ExtraSavedAnimation  // src: EXE (stores the vtables ExtraSavedAnimation -> BSExtraData into its object in this order (RTTI))
// ExtraSavedAnimation dtor: restore vtables, free +0x10 via MemoryManager, return BSExtraData vtable.
void** ExtraSavedAnimation::Destruct() {
    SKD_FN(140184f80);
    ExtraSavedAnimation* self = this;
    try {
        (*(void**)self) = ExtraSavedAnimation_vftable;
        Opaque_140184f80_allocation* allocation = (Opaque_140184f80_allocation*)(self->animationBuffer.buffer.buffer);  // src: GUESS (medium) heap block at +0x10 owned by this object
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(allocation, false);
        self->animationBuffer.buffer.buffer = 0;
        (*(void**)self) = BSExtraData_vftable;
        return (void**)BSExtraData_vftable;
    } catch (...) {
        throw;
    }
}
