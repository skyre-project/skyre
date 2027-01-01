// name: hkbAuxiliaryNodeInfo::~hkbAuxiliaryNodeInfo  // src: EXE (RTTI: slot 0 of hkbAuxiliaryNodeInfo's vtable, the deleting destructor)
// Destroys the auxiliary node info and, if the flags say so, frees its memory.
#include "types/hkbAuxiliaryNodeInfo.h"
#include "havok_object.h"

extern "C" void hkbAuxiliaryNodeInfo_dtor_d1190(hkbAuxiliaryNodeInfo* self);  // 1410d1190: the destructor proper

extern "C" hkbAuxiliaryNodeInfo* sub_1410d1790(hkbAuxiliaryNodeInfo* self, unsigned flags) throw(...) {
    hkbAuxiliaryNodeInfo_dtor_d1190(self);
    return havok::FreeDestroyed(self, flags);
}
