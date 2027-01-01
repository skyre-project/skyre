// name: hkbAssetLoader::~hkbAssetLoader  // src: EXE (RTTI: slot 0 of hkbAssetLoader's vtable, the deleting destructor)
// Destroys the asset loader and, if the flags say so, frees its memory.
#include "types/hkbAssetLoader.h"
#include "havok_object.h"

extern "C" void hkbAssetLoader_dtor(hkbAssetLoader* self);  // 140be3740: BSTArrayBase::FreeStorage

extern "C" hkbAssetLoader* sub_140be40c0(hkbAssetLoader* self, unsigned flags) noexcept {
    hkbAssetLoader_dtor(self);
    return havok::FreeDestroyed<0x20>(self, flags);
}
