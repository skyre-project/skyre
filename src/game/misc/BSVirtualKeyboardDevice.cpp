// BSVirtualKeyboardDevice: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSVirtualKeyboardDevice.h
#include "types/BSVirtualKeyboardDevice.h"
#include "types/BSKeyboardDevice.h"
#include "global_names.h"  // global names
struct BSInputDevice;
extern "C" char DAT_141a40358[];
extern "C" void* BSInputDevice_dtor_12630(BSInputDevice*);  // 140e12630
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140e7c460  name: BSVirtualKeyboardDevice::BSVirtualKeyboardDevice  // src: FO4_PDB (BSVirtualKeyboardDevice::BSVirtualKeyboardDevice, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.903), agrees with candidate rank 1)
// sub_140e7c460: BSVirtualKeyboardDevice ctor -- base ctor, set vftable, return this
BSVirtualKeyboardDevice* BSVirtualKeyboardDevice::Construct_140e7c460() {
    SKD_FN(140e7c460);
    this->Construct();
    *(void**)this = BSVirtualKeyboardDevice_vftable;
    return this;
}

// sub_140e7c4d0  name: BSVirtualKeyboardDevice::~BSVirtualKeyboardDevice  // src: COMMONLIB (vtable slot 0x0: ~BSVirtualKeyboardDevice() override)
// BSVirtualKeyboardDevice scalar deleting destructor (size 0x70 free when a2&1)
BSVirtualKeyboardDevice* BSVirtualKeyboardDevice::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140e7c4d0);
    *(void**)this = BSVirtualKeyboardDevice_vftable;
    BSInputDevice_dtor_12630(this);  // base destructor: BSKeyboardDevice::~BSKeyboardDevice
    if (flags & 1)  // bit 0: free the storage after destruction
        operator_delete_sized(this, 0x70);
    return this;  // src: GUESS (low)
}
