// name: hkxScene::~hkxScene  // src: EXE (RTTI: slot 0 of hkxScene's vtable, the deleting destructor)
// Destroys the scene and, if the flags say so, frees its memory.
#include "types/hkxScene.h"
#include "havok_object.h"

extern "C" void hkxScene_dtor_a48d0(hkxScene* self);  // 140ca48d0: hkxScene::~hkxScene

extern "C" hkxScene* sub_140c48d60(hkxScene* self, unsigned flags) throw(...) {
    hkxScene_dtor_a48d0(self);
    return havok::FreeDestroyed(self, flags);
}
