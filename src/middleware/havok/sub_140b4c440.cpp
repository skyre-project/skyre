// name: hkpEntity::~hkpEntity  // src: COMMONLIB (vtable slot 0x0: ~hkpEntity() override)
// Destroys the entity and, if the flags say so, frees its memory.
#include "types/hkpEntity.h"
#include "havok_object.h"

extern "C" void hkpEntity_dtor_4a990(hkpEntity* self);  // 140b4a990: hkpEntity::~hkpEntity

extern "C" hkpEntity* sub_140b4c440(hkpEntity* self, unsigned flags) throw(...) {
    hkpEntity_dtor_4a990(self);
    return havok::FreeDestroyed(self, flags);
}
