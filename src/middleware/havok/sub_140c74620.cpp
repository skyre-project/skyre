// name: hkVersionPatchManager::~hkVersionPatchManager  // src: EXE (RTTI: slot 0 of hkVersionPatchManager's vtable, the deleting destructor)
// Destroys the version patch manager and, if the flags say so, frees its memory.
#include "types/hkVersionPatchManager.h"
#include "havok_object.h"

extern "C" void hkVersionPatchManager_dtor_72a30(hkVersionPatchManager* self);  // 140c72a30: hkVersionPatchManager::~hkVersionPatchManager

extern "C" hkVersionPatchManager* sub_140c74620(hkVersionPatchManager* self, unsigned flags) throw(...) {
    hkVersionPatchManager_dtor_72a30(self);
    return havok::FreeDestroyed(self, flags);
}
