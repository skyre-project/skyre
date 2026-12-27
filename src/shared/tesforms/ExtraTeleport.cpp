// ExtraTeleport: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraTeleport.h
#include "types/ExtraTeleport.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
struct Opaque_140181060_heapBlock;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e9a58[];
extern "C" char DAT_1417e5f20[];
extern "C" void DoorTeleportData_dtor(void*);  // 1401917c0

// sub_14017dc50  name: ExtraTeleport::~ExtraTeleport  // src: COMMONLIB (vtable slot 0x0: ~ExtraTeleport() override)
// sub_14017dc50: call sub_140181060, conditionally call sub_1415a743c(a1, 0x18) when a2 bit0 set, return a1
long long ExtraTeleport::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14017dc50);
    ExtraTeleport* self /* src: GUESS (medium) */ = this;
    self->Destruct();  // src: GUESS (low)
    // bit0 of the flag argument requests the sized free of the object (0x18 bytes)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return ((long long)self);  // src: GUESS (low)
}

// sub_140181060  name: ExtraTeleport::~ExtraTeleport  // src: EXE (stores the vtables ExtraTeleport -> BSExtraData into its object in this order (RTTI))
void** ExtraTeleport::Destruct() {
    SKD_FN(140181060);
    ExtraTeleport* self /* src: GUESS (medium) */ = this;
    Opaque_140181060_heapBlock* heapBlock = (Opaque_140181060_heapBlock*)(self->teleportData);  // src: GUESS (low) (owned allocation in slot 2)
    (*(void**)self) = ExtraTeleport_vftable;
    if (heapBlock) {
        // release the owned block, then install the final vtable
        DoorTeleportData_dtor(heapBlock);
        operator_delete_sized(heapBlock, 0x20);
        (*(void**)self) = BSExtraData_vftable;
    } else {
        (*(void**)self) = BSExtraData_vftable;
    }
    return (void**)BSExtraData_vftable;
}
