// name: hkMemoryResourceHandle::~hkMemoryResourceHandle  // src: EXE (RTTI: slot 0 of hkMemoryResourceHandle's vtable, the deleting destructor)
// Destroys the memory resource handle and, if the flags say so, frees its memory.
#include "types/hkMemoryResourceHandle.h"
#include "havok_object.h"

extern "C" void hkMemoryResourceHandle_dtor_32bd0(hkMemoryResourceHandle* self);  // 140b32bd0: hkMemoryResourceHandle::~hkMemoryResourceHandle

extern "C" hkMemoryResourceHandle* sub_140b33f80(hkMemoryResourceHandle* self, unsigned flags) throw(...) {
    hkMemoryResourceHandle_dtor_32bd0(self);
    return havok::FreeDestroyed(self, flags);
}
