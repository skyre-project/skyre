// name: hkbManualSelectorGenerator::~hkbManualSelectorGenerator  // src: EXE (RTTI: slot 0 of hkbManualSelectorGenerator's vtable, the deleting destructor)
// Destroys the manual selector generator and, if the flags say so, frees its memory.
#include "types/hkbManualSelectorGenerator.h"
#include "havok_object.h"

extern "C" void hkbManualSelectorGenerator_dtor_033d0(hkbManualSelectorGenerator* self);  // 140b033d0: hkbManualSelectorGenerator::~hkbManualSelectorGenerator

extern "C" hkbManualSelectorGenerator* sub_140ae4210(hkbManualSelectorGenerator* self, unsigned flags) throw(...) {
    hkbManualSelectorGenerator_dtor_033d0(self);
    return havok::FreeDestroyed(self, flags);
}
