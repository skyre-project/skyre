// BSPCVirtualKeyboardDevice: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPCVirtualKeyboardDevice.h
#include "types/BSPCVirtualKeyboardDevice.h"
#include "types/BSWin32VirtualKeyboardDevice.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a3d9e8[];

// sub_140e12e10  name: BSPCVirtualKeyboardDevice::BSPCVirtualKeyboardDevice  // src: FO4_PDB (BSPCVirtualKeyboardDevice::BSPCVirtualKeyboardDevice, grow rv6 G1)
BSWin32VirtualKeyboardDevice* BSPCVirtualKeyboardDevice::Construct() {
    SKD_FN(140e12e10);
    BSWin32VirtualKeyboardDevice* self = (BSWin32VirtualKeyboardDevice*)this;
    self->Construct_140e7c460();
    *(char**)self = BSWin32VirtualKeyboardDevice_vftable;
    return self;
}
