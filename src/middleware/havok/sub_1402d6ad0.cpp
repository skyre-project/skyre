// name: hkpEntityListener::entityShapeSetCallback  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x3 of hkpEntityListener; Havok's name for it; CommonLib: EntityShapeSetCallback)
// An entity has another shape: for the listener that is as if it had been taken out of the world and put in again.
#include "types/hkpEntity.h"

namespace {
struct EntityListener {
    virtual void Destroy(int flags);
    virtual void EntityAddedCallback(hkpEntity* entity);
    virtual void EntityRemovedCallback(hkpEntity* entity);  // 10
};
}  // namespace

extern "C" void sub_1402d6ad0(EntityListener* self, hkpEntity* entity) {
    if (!entity->world)
        return;
    self->EntityRemovedCallback(entity);
    self->EntityAddedCallback(entity);
}
