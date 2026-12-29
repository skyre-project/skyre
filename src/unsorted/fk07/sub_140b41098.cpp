// name: hkpRemoveTerminalsMoppModifier2::~hkpRemoveTerminalsMoppModifier2`adjustor{16}'  // src: HAVOK_SDK (slot 0x0 of hkpMoppModifier: ~hkpMoppModifier(); class hkpRemoveTerminalsMoppModifier2 by the exe's RTTI, vtbl_1419eb178+0x0)
// Adjustor thunk (-0x10) to scalar deleting destructor sub_140b410b0.
#include "types/hkpMoppModifier.h"
extern "C" void* hkpRemoveTerminalsMoppModifier2_dtor(void* self, char flags);  // 140b410b0

extern "C" void* sub_140b41098(hkpMoppModifier* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return hkpRemoveTerminalsMoppModifier2_dtor((char*)subobject - 0x10, deleteFlags);
}
