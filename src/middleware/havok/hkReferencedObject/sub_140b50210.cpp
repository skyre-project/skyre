// name: hkpUnaryAction::setEntity  // src: HAVOK_SDK (identical code 1.000, 4 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpUnaryAction::setEntity(hkpEntity *))
// sub_140b50210: replace self->+0x30 with a2 (releasing old value via sub_140aa2770), notify via sub_140aa26b0 and sub_140b5c060.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpEntity.h"
#include "types/hkpUnaryAction.h"

namespace {
// Struct_140b50210_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b50210_self {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x18];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_140b50210_self) == 0x38, "Struct_140b50210_self layout");
}
struct RefObj;
extern "C" long long hkpWorld_detachActionFromEntity(void* a, void* b, void* c);  // 140b5c130
extern "C" void hkpWorld_attachActionToEntity(void* a, void* b, void* c);  // 140b5c060
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140b50210(hkpUnaryAction* self, hkpEntity* entity) {
    if (self->entity) {
        hkpWorld* world = self->world;
        if (world)
            hkpWorld_detachActionFromEntity(world, self, self->entity);
        hkReferencedObject_RemoveReference((RefObj*)self->entity);
        self->entity = 0;
    }
    self->entity = entity;
    entity->AddReference();
    hkpWorld* reloadedWorld = self->world;
    if (reloadedWorld)
        hkpWorld_attachActionToEntity(reloadedWorld, self, self->entity);
}
