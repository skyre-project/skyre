// name: hkpBinaryAction::setEntityB  // src: LE_MAP (order: between 140c2e3f0 and 140c2e4f0, callees or strings agree)
// sub_140c2e480: release old ref at obj+0x38 (notifying via obj+0x10), store new ref, notify.
#include "types/hkReferencedObject.h"

namespace {
// Struct_140c2e480_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c2e480_self {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x20];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_140c2e480_self) == 0x40, "Struct_140c2e480_self layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(void* obj);  // 140aa2770
extern "C" void hkpWorld_attachActionToEntity(void* a, void* b, void* c);  // 140b5c060
extern "C" void hkpWorld_detachActionFromEntity(void* a, void* b, void* c);  // 140b5c130

extern "C" void sub_140c2e480(Struct_140c2e480_self* self, hkReferencedObject* entity) {
    entity->AddReference();
    char* unk38 = (char*)self->unk38;
    if (unk38) {
        char* unk10 = (char*)self->unk10;
        if (unk10)
            hkpWorld_detachActionFromEntity(unk10, self, unk38);
        hkReferencedObject_RemoveReference(self->unk38);
        self->unk38 = 0;
    }
    char* v6 = (char*)self->unk10;
    self->unk38 = entity;
    if (v6)
        hkpWorld_attachActionToEntity(v6, self, entity);
}
