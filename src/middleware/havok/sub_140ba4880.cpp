// name: hkpTriggerVolume::~hkpTriggerVolume  // src: EXE (RTTI: slot 0 of hkpTriggerVolume's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkpTriggerVolume.h"
#include "havok_b_delete.h"

extern "C" void hkpTriggerVolume_dtor_a3cb0(hkpTriggerVolume* self);  // 140ba3cb0

extern "C" hkpTriggerVolume* sub_140ba4880(hkpTriggerVolume* self, unsigned flags) throw(...) {
    hkpTriggerVolume_dtor_a3cb0(self);  // ~hkpTriggerVolume
    havok::FinishDelete(self, flags, 0x58);
    return self;
}
