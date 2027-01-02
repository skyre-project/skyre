// name: hkpBinaryAction::setEntityB  // src: LE_MAP (order: between 140c2e3f0 and 140c2e4f0, callees or strings agree)
// sub_140c2e480: release old ref at obj+0x38 (notifying via obj+0x10), store new ref, notify.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkReferencedObject.h"
#include "types/hkpBinaryAction.h"

struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(void* obj);  // 140aa2770
extern "C" void hkpWorld_attachActionToEntity(void* a, void* b, void* c);  // 140b5c060
extern "C" void hkpWorld_detachActionFromEntity(void* a, void* b, void* c);  // 140b5c130

extern "C" void sub_140c2e480(hkpBinaryAction* self, hkReferencedObject* entity) {
    entity->AddReference();
    char* unk38 = (char*)self->entityB;
    if (unk38) {
        char* unk10 = (char*)self->world;
        if (unk10)
            hkpWorld_detachActionFromEntity(unk10, self, unk38);
        hkReferencedObject_RemoveReference(self->entityB);
        self->entityB = 0;
    }
    char* v6 = (char*)self->world;
    self->entityB = (hkpEntity*)entity;
    if (v6)
        hkpWorld_attachActionToEntity(v6, self, entity);
}
