// name: hkbProjectStringData::~hkbProjectStringData  // src: COMMONLIB (vtable slot 0x0: ~hkReferencedObject() override = default)
// Destroys the project string data and, if the flags say so, frees its memory.
#include "types/hkbProjectStringData.h"
#include "havok_object.h"

extern "C" void hkbProjectStringData_dtor_e1060(hkbProjectStringData* self);  // 140ae1060: the destructor proper

extern "C" hkbProjectStringData* sub_140ae4c20(hkbProjectStringData* self, unsigned flags) throw(...) {
    hkbProjectStringData_dtor_e1060(self);
    return havok::FreeDestroyed(self, flags);
}
