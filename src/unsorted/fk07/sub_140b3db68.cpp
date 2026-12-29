// name: hkpRemoveTerminalsMoppModifier::~hkpRemoveTerminalsMoppModifier`adjustor{16}'  // src: HAVOK_SDK (slot 0x0 of hkpMoppModifier: ~hkpMoppModifier(); class hkpRemoveTerminalsMoppModifier by the exe's RTTI, vtbl_1419e9c78+0x0)
// Adjustor thunk (-0x10) to sub_140b3e250
#include "types/hkpRemoveTerminalsMoppModifier.h"
#include "skd_derived.h"
extern "C" void* hkpRemoveTerminalsMoppModifier_dtor_3e250(hkpRemoveTerminalsMoppModifier* self, char flags);  // 140b3e250

extern "C" void* sub_140b3db68(hkpMoppModifier* self, char flags) {
    return hkpRemoveTerminalsMoppModifier_dtor_3e250(SKD_DERIVED(hkpRemoveTerminalsMoppModifier, self), flags);
}
