// name: hkTrackerSerializableScanSnapshot::~hkTrackerSerializableScanSnapshot  // src: EXE (RTTI: slot 0 of hkTrackerSerializableScanSnapshot's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkTrackerSerializableScanSnapshot.h"
#include "havok_b_delete.h"

extern "C" void hkTrackerSerializableScanSnapshot_dtor_b4b40(hkTrackerSerializableScanSnapshot* self);  // 140ab4b40

extern "C" hkTrackerSerializableScanSnapshot* sub_140ab4ff0(hkTrackerSerializableScanSnapshot* self, unsigned flags) throw(...) {
    hkTrackerSerializableScanSnapshot_dtor_b4b40(self);  // ~hkTrackerSerializableScanSnapshot
    havok::FinishDelete(self, flags, 0x80);
    return self;
}
