// name: hkpBinaryAction::setEntityA  // src: LE_MAP (order: between 140c2e3f0 and 140c2e4f0, callees or strings agree)
// Lets the action work on another body. If the action is in a world, the world has to know which body it belongs to.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <stddef.h>

struct hkpWorld;
struct hkpEntity;

namespace {
struct UnaryAction {
    char unk00[0x10];                   // 00
    hkpWorld* world;                    // 10
    char unk18[0x18];                   // 18
    hkpEntity* entity;                  // 30
};
static_assert(offsetof(UnaryAction, entity) == 0x30, "hkpUnaryAction layout");
}  // namespace

extern "C" void hkReferencedObject_AddReference(hkpEntity* object);  // 140aa26b0: hkReferencedObject::addReference
extern "C" void hkReferencedObject_RemoveReference(hkpEntity* object);  // 140aa2770: hkReferencedObject::removeReference
extern "C" void hkpWorld_detachActionFromEntity(hkpWorld* world, UnaryAction* action, hkpEntity* entity);  // 140b5c130: hkpWorld::detachActionFromEntity
extern "C" void hkpWorld_attachActionToEntity(hkpWorld* world, UnaryAction* action, hkpEntity* entity);  // 140b5c060: hkpWorld::attachActionToEntity

extern "C" void sub_140c2e410(UnaryAction* self, hkpEntity* entity) {
    hkReferencedObject_AddReference(entity);
    if (self->entity) {
        if (self->world)
            hkpWorld_detachActionFromEntity(self->world, self, self->entity);
        hkReferencedObject_RemoveReference(self->entity);
        self->entity = nullptr;
    }
    self->entity = entity;
    if (self->world)
        hkpWorld_attachActionToEntity(self->world, self, entity);
}
