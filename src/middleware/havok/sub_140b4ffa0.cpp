// name: hkpPrismaticConstraintData::~hkpPrismaticConstraintData  // src: EXE (RTTI: slot 0 of hkpPrismaticConstraintData's vtable, the deleting destructor)
// Destroys the prismatic constraint data and, if the flags say so, frees its memory.
#include "types/hkpPrismaticConstraintData.h"
#include "havok_object.h"

extern "C" void hkpPrismaticConstraintData_dtor_4f880(hkpPrismaticConstraintData* self);  // 140b4f880: hkpPrismaticConstraintData::~hkpPrismaticConstraintData

extern "C" hkpPrismaticConstraintData* sub_140b4ffa0(hkpPrismaticConstraintData* self, unsigned flags) throw(...) {
    hkpPrismaticConstraintData_dtor_4f880(self);
    return havok::FreeDestroyed(self, flags);
}
