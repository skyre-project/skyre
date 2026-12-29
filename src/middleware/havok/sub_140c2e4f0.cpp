// name: hkpBinaryAction::~hkpBinaryAction  // src: LE_MAP (??1hkpBinaryAction@@MAE@XZ, matched by the vtables it references: hkBaseObject,hkpAction,hkpBinaryAction)
// hkpBinaryAction dtor chain: release +0x30/+0x38, call hkpAction base dtor, return hkBaseObject vtable.
#include "types/hkpBinaryAction.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct RefObj;
extern "C" char DAT_1419f9f78[];
extern "C" char DAT_1419ebee8[];
extern "C" char DAT_141820b98[];
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkStringPtr_dtor(void* self, void* a2, void* a3, void* a4);  // 140aa77d0

struct Opaque_140c2e4f0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c2e4f0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c2e4f0_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void** sub_140c2e4f0(hkpBinaryAction* self, Opaque_140c2e4f0_a2* a2, Opaque_140c2e4f0_a3* a3, Opaque_140c2e4f0_a4* a4) {
    *(char**)self = hkpBinaryAction_vftable;
    RefObj* entityA = (RefObj*)self->entityA;
    if (entityA) {
        hkReferencedObject_RemoveReference(entityA);
        self->entityA = 0;
    }
    RefObj* entityB = (RefObj*)self->entityB;
    if (entityB) {
        hkReferencedObject_RemoveReference(entityB);
        self->entityB = 0;
    }
    *(char**)self = hkpAction_vftable_2;
    hkStringPtr_dtor(&self->name, a2, a3, a4);
    *(char**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
