// name: hkpCharacterStateManager::~hkpCharacterStateManager  // src: COMMONLIB (vtable slot 0x0: ~hkpCharacterStateManager() override)
// Destroys the character state manager and, if the flags say so, frees its memory.
#include "types/hkpCharacterStateManager.h"
#include "havok_object.h"

extern "C" void hkpCharacterStateManager_dtor_98490(hkpCharacterStateManager* self);  // 140b98490: hkpCharacterStateManager::~hkpCharacterStateManager

extern "C" hkpCharacterStateManager* sub_140b98560(hkpCharacterStateManager* self, unsigned flags) throw(...) {
    hkpCharacterStateManager_dtor_98490(self);
    return havok::FreeDestroyed(self, flags);
}
