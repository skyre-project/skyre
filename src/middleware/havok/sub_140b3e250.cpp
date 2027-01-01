// name: hkpRemoveTerminalsMoppModifier::~hkpRemoveTerminalsMoppModifier  // src: EXE (RTTI: slot 0 of hkpRemoveTerminalsMoppModifier's vtable, the deleting destructor)
// Destroys the remove terminals mopp modifier and, if the flags say so, frees its memory.
#include "types/hkpRemoveTerminalsMoppModifier.h"
#include "havok_object.h"

extern "C" void hkpRemoveTerminalsMoppModifier_dtor_40e10(hkpRemoveTerminalsMoppModifier* self);  // 140b40e10: hkpRemoveTerminalsMoppModifier::~hkpRemoveTerminalsMoppModifier

extern "C" hkpRemoveTerminalsMoppModifier* sub_140b3e250(hkpRemoveTerminalsMoppModifier* self, unsigned flags) throw(...) {
    hkpRemoveTerminalsMoppModifier_dtor_40e10(self);
    return havok::FreeDestroyed(self, flags);
}
