// name: hkpPhantomListener::phantomShapeSetCallback  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x3 of hkpPhantomListener; Havok's name for it; CommonLib: PhantomShapeSetCallback)
// sub_140409b20: if phantom->+0x10 != 0, call self->vtbl[0x10](self) then return self->vtbl[0x8](self, phantom); else return 0.
#include "types/hkpEntity.h"
#include "types/hkpPhantom.h"

namespace {
struct EntityListener {
    virtual void Destroy(int flags);
    virtual void EntityAddedCallback(hkpEntity* entity);
    virtual void EntityRemovedCallback(hkpEntity* entity);  // 10
};
}  // namespace

extern "C" void sub_140409b20(EntityListener* self, hkpEntity* entity) {
    if (!entity->world)
        return;
    self->EntityRemovedCallback(entity);
    self->EntityAddedCallback(entity);
}
