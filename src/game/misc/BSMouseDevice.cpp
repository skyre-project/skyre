// BSMouseDevice: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMouseDevice.h
#include "types/BSInputDevice.h"
#include "types/BSMouseDevice.h"
#include <stdint.h>
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "global_names.h"  // global names
extern "C" char DAT_141a3db58[];
extern "C" char DAT_1420ccdf8[];
extern "C" char DAT_142079620[];
extern "C" void* DAT_1420ce598;
extern "C" char DAT_141a24190[];
extern "C" char DAT_141a24140[];
extern "C" void* BSInputDevice_FreeEntryTable(void*) throw(...);  // 14020eb30
extern "C" void BSTHashMap_dtor_fbf10(void*) throw(...);  // 140cfbf10
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

// sub_140e12f90  name: BSMouseDevice::BSMouseDevice  // src: LE_MAP (??0BSMouseDevice@@QAE@XZ, matched by the vtables it references: BSMouseDevice)
// sub_140e12f90: BSMouseDevice-style ctor; sets fields/vtable, calls base ctor sub_140d6efd0, returns this.
BSMouseDevice* BSMouseDevice::Construct() {
    SKD_FN(140e12f90);
    try {
        *(uint64_t*)&this->deviceButtons.capacity = 0;
        this->deviceButtons.good = 0;
        this->deviceButtons.sentinel = g_BSGamepadDevice_ctor_data_2;
        this->deviceButtons.entries = nullptr;
        *(uint64_t*)&this->buttonNameIDMap.capacity = 0;
        this->buttonNameIDMap.good = 0;
        this->buttonNameIDMap.sentinel = g_BSGamepadDevice_ctor_data;
        this->buttonNameIDMap.entries = nullptr;
        *(void**)this = BSMouseDevice_vftable;
        this->device = 1;
        this->LoadControlsDefinitionFile((char*)sMouseDefinitionFile);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_140e13000  name: BSMouseDevice::~BSMouseDevice  // src: COMMONLIB (vtable slot 0x0: ~BSMouseDevice() override)
// Scalar deleting dtor: BSInputDevice-derived object teardown, frees this (0x78) if (a2&1).
#include "call_noexcept.h"

BSMouseDevice* BSMouseDevice::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140e13000);
    // Reset the vtable to this class's table before tearing down bases.
    (*(void**)(this)) = BSInputDevice_vftable;
    this->ClearButtonMaps();  // BSInputDevice::ClearButtonMaps  // src: GUESS (low)
    CallNoexcept(BSInputDevice_FreeEntryTable, (char*)SCATTER_BODY(&this->buttonNameIDMap));  // BSInputDevice::FreeEntryTable on buttonNameIDMap  // src: GUESS (low)
    CallNoexcept(BSTHashMap_dtor_fbf10, (char*)SCATTER_BODY(&this->deviceButtons));  // BSInputPoolArray::Clear on deviceButtons  // src: GUESS (low)
    (*(void**)(this)) = BSIInputDevice_vftable;
    // Bit 0 of flags requests the scalar delete (free the 0x78-byte object).
    if (flags & 1)
        CallNoexcept(operator_delete_sized, this, 0x78);
    return this;  // src: GUESS (low)
}
