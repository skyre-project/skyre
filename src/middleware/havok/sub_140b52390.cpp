// name: hkpPointToPathConstraintData::~hkpPointToPathConstraintData  // src: EXE (RTTI: slot 0 of hkpPointToPathConstraintData's vtable, the deleting destructor)
// Destroys the point to path constraint data and, if the flags say so, frees its memory.
#include "types/hkpPointToPathConstraintData.h"
#include "havok_object.h"

extern "C" void hkpPointToPathConstraintData_dtor_73710(hkpPointToPathConstraintData* self);  // 140b73710: hkpPointToPathConstraintData::~hkpPointToPathConstraintData

extern "C" hkpPointToPathConstraintData* sub_140b52390(hkpPointToPathConstraintData* self, unsigned flags) throw(...) {
    hkpPointToPathConstraintData_dtor_73710(self);
    return havok::FreeDestroyed(self, flags);
}
