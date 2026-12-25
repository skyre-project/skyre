// name: hkbAssetLoader::~hkbAssetLoader  // src: EXE (RTTI: slot 0 of hkbAssetLoader's vtable, the deleting destructor)
// Destroys the asset loader and, if the flags say so, frees its memory.
#include "types/hkbAssetLoader.h"
#include "havok_object.h"

extern "C" void sub_140be3740(hkbAssetLoader* self);  // BSTArrayBase::FreeStorage

extern "C" hkbAssetLoader* sub_140be40c0(hkbAssetLoader* self, unsigned int flags) {
    sub_140be3740(self);
    return havok::FreeDestroyed<0x20>(self, flags);
}
