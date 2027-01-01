// name: hkbBehaviorReferenceGenerator::~hkbBehaviorReferenceGenerator  // src: EXE (RTTI: slot 0 of hkbBehaviorReferenceGenerator's vtable, the deleting destructor)
// Destroys the behavior reference generator and, if the flags say so, frees its memory.
#include "types/hkbBehaviorReferenceGenerator.h"
#include "havok_object.h"

extern "C" void hkbBehaviorReferenceGenerator_dtor_e70b0(hkbBehaviorReferenceGenerator* self);  // 140ae70b0: hkbBehaviorReferenceGenerator::~hkbBehaviorReferenceGenerator

extern "C" hkbBehaviorReferenceGenerator* sub_140ae1c30(hkbBehaviorReferenceGenerator* self, unsigned flags) throw(...) {
    hkbBehaviorReferenceGenerator_dtor_e70b0(self);
    return havok::FreeDestroyed(self, flags);
}
