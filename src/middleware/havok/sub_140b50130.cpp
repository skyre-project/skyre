// name: hkpUnaryAction::~hkpUnaryAction  // src: HAVOK_SDK (between matched neighbours of the same object 0.947, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpUnaryAction::~hkpUnaryAction(void))
#include "types/Struct_140b1ecb0.h"
#include "types/hkpUnaryAction.h"
#include "global_names.h"  // global names
struct RefObj;
extern "C" char DAT_1419ebf30[];
extern "C" char DAT_1419ebee8[];
extern "C" char DAT_141820b98[];
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkStringPtr_dtor(void* obj);  // 140aa77d0

extern "C" void** sub_140b50130(hkpUnaryAction* self) {
    *(void**)self = hkpUnaryAction_vftable;
    hkpEntity* v = self->entity;
    if (v) {
        hkReferencedObject_RemoveReference((RefObj*)v);
        self->entity = 0;
    }
    *(void**)self = hkpAction_vftable_2;
    hkStringPtr_dtor(&self->name);
    Struct_140b1ecb0* r = (Struct_140b1ecb0*)hkBaseObject_vftable;
    *(void**)self = r;
    return (void**)r;
}
