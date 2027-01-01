// name: hkTrackerTypeLayout::~hkTrackerTypeLayout  // src: EXE (RTTI: slot 0 of hkTrackerTypeLayout's vtable, the deleting destructor)
// Destroys the tracker type layout and, if the flags say so, frees its memory.
#include "types/hkTrackerTypeLayout.h"
#include "havok_object.h"

extern "C" void hkTrackerTypeLayout_dtor_c40f0(hkTrackerTypeLayout* self);  // 140ac40f0: hkTrackerTypeLayout::~hkTrackerTypeLayout

extern "C" hkTrackerTypeLayout* sub_140ac4560(hkTrackerTypeLayout* self, unsigned flags) throw(...) {
    hkTrackerTypeLayout_dtor_c40f0(self);
    return havok::FreeDestroyed(self, flags);
}
