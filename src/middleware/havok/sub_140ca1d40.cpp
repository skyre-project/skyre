// name: hkAlignSceneToNodeOptions::~hkAlignSceneToNodeOptions  // src: EXE (RTTI: slot 0 of hkAlignSceneToNodeOptions's vtable, the deleting destructor)
// Destroys the align scene to node options and, if the flags say so, frees its memory.
#include "types/hkAlignSceneToNodeOptions.h"
#include "havok_object.h"

extern "C" void hkStringPtr_dtor(void* string);  // 140aa77d0: ~hkStringPtr

extern "C" hkAlignSceneToNodeOptions* sub_140ca1d40(hkAlignSceneToNodeOptions* self, unsigned flags) throw(...) {
    hkStringPtr_dtor(&self->nodeName);
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
