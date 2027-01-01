// name: hkTrackerLayoutCalculator::~hkTrackerLayoutCalculator  // src: EXE (RTTI: slot 0 of hkTrackerLayoutCalculator's vtable, the deleting destructor)
// Destroys the tracker layout calculator and, if the flags say so, frees its memory.
#include "types/hkTrackerLayoutCalculator.h"
#include "havok_object.h"

extern "C" void hkTrackerLayoutCalculator_dtor_c3890(hkTrackerLayoutCalculator* self);  // 140ac3890: hkTrackerLayoutCalculator::~hkTrackerLayoutCalculator

extern "C" hkTrackerLayoutCalculator* sub_140ac42a0(hkTrackerLayoutCalculator* self, unsigned flags) throw(...) {
    hkTrackerLayoutCalculator_dtor_c3890(self);
    return havok::FreeDestroyed(self, flags);
}
