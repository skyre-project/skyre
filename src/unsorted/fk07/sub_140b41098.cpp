// name: hkpRemoveTerminalsMoppModifier2::~hkpRemoveTerminalsMoppModifier2`adjustor{16}'  // src: HAVOK_SDK (slot 0x0 of hkpMoppModifier: ~hkpMoppModifier(); class hkpRemoveTerminalsMoppModifier2 by the exe's RTTI, vtbl_1419eb178+0x0)
// Adjustor thunk (-0x10) to scalar deleting destructor sub_140b410b0.
#include "types/hkpMoppModifier.h"
extern "C" void* hkpRemoveTerminalsMoppModifier2_dtor(void* a1, char a2);  // 140b410b0

extern "C" void* sub_140b41098(hkpMoppModifier* a1, char a2) {
    return hkpRemoveTerminalsMoppModifier2_dtor((char*)a1 - 0x10, a2);
}
