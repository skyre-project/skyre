// name: hkpRemoveTerminalsMoppModifier2::~hkpRemoveTerminalsMoppModifier2  // src: EXE (RTTI: slot 0 of hkpRemoveTerminalsMoppModifier2's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkpRemoveTerminalsMoppModifier2.h"
#include "havok_b_delete.h"

extern "C" void hkpRemoveTerminalsMoppModifier_dtor_40e10(hkpRemoveTerminalsMoppModifier2* self);  // 140b40e10

extern "C" hkpRemoveTerminalsMoppModifier2* sub_140b410b0(hkpRemoveTerminalsMoppModifier2* self, unsigned flags) throw(...) {
    hkpRemoveTerminalsMoppModifier_dtor_40e10(self);  // ~hkpRemoveTerminalsMoppModifier
    havok::FinishDelete(self, flags, 0x38);
    return self;
}
