// name: hkpConstraintInstance::hkpConstraintInstance  // src: HAVOK_SDK (called from a matched function 0.780, 4 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpConstraintInstance::hkpConstraintInstance(hkpEntity *,hkpEntity *,hkpConstraintData *,hkpConstraintInstance::ConstraintPriority))
// sub_140b63680 -- hkpConstraintInstance constructor: vtable, defaults, store the two entities (+0x28/+0x30)
// and owner data (+0x18) with the priority flag, then add-ref the referenced objects.
#include "types/hkpEntity.h"
#include "types/hkpConstraintData.h"
#include "types/hkReferencedObject.h"
#include "types/hkpConstraintInstance.h"
#include "field_vcall_ref_extra_handle.h"
extern "C" void hkStringPtr_ctor_a76c0(void* p);  // 140aa76c0
extern "C" void hkReferencedObject_lockAll();  // 140aa2af0
extern "C" void hkReferencedObject_AddReference(void* obj);  // 140aa26b0
extern "C" void hkReferencedObject_unlockAll();  // 140aa2b50
extern "C" char vtbl_1419f2628[];

extern "C" hkpConstraintInstance* sub_140b63680(hkpConstraintInstance* self, hkpEntity* a, hkReferencedObject* b, hkpConstraintData* c, unsigned char prio) {
    *(unsigned*)&self->memSizeAndFlags = 0x1ffff;
    *(void**)self = vtbl_1419f2628;
    *(unsigned long long*)&self->owner = 0;
    *(void**)&self->data = c;
    *(unsigned char*)&self->priority = prio;
    *(unsigned short*)&self->wantRuntime = 1;
    *(unsigned long long*)&self->listeners.data = 0;
    *(unsigned*)&self->listeners.size = 0x80000000;
    hkStringPtr_ctor_a76c0(&self->name);
    *(unsigned long long*)&self->userData = 0;
    *(unsigned long long*)&self->internal = 0;
    *(unsigned*)&self->uid = 0xfffffff0;
    *(void**)&self->entities[0] = a;
    *(void**)&self->entities[1] = b;
    *(unsigned long long*)&self->constraintModifiers = 0;
    hkReferencedObject_lockAll();
    hkReferencedObject_AddReference(*(void**)&self->entities[0]);
    if (*(void**)&self->entities[1]) hkReferencedObject_AddReference(*(void**)&self->entities[1]);
    hkReferencedObject_AddReference(*(void**)&self->data);
    hkReferencedObject_unlockAll();
    return self;
}
