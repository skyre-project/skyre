// name: hkLoader::~hkLoader  // src: EXE (RTTI: slot 0 of hkLoader's vtable, the deleting destructor)
// Destroys the loader and, if the flags say so, frees its memory.
#include "types/hkLoader.h"
#include "havok_object.h"

extern "C" void hkLoader_dtor_3c300(hkLoader* self);  // 140c3c300: hkLoader::~hkLoader

extern "C" hkLoader* sub_140bc7040(hkLoader* self, unsigned flags) noexcept {
    hkLoader_dtor_3c300(self);
    return havok::FreeDestroyed(self, flags);
}
