// BSGamepadDevice: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSGamepadDevice.h
#include "types/BSGamepadDevice.h"
#include <new>
#include "types/BSInputDevice.h"
#include "types/BSPCOrbisGamepadDevice.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
extern "C" void BSTArrayHeapAllocator_ctor(void* obj /* src: GUESS (medium) */);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void BSTArrayBase_ctor(void* obj /* src: GUESS (medium) */);  // 140ce0970
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e12230_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e12230_self {
    unsigned char _pad_0[0x70];
    void* sinks;  // 70  src: GUESS (medium)
    unsigned char _pad_78[0x8];
    unsigned char sinkCount[0x8];           // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* pendingRegisters;                        // 88  src: GUESS (medium)
    unsigned char _pad_90[0x8];
    unsigned char registerCount[0x8];           // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* pendingUnregisters;                        // A0  src: GUESS (medium)
    unsigned char _pad_A8[0x8];
    unsigned char unregisterCount[0x8];  // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e12230_self) == 0xB8, "Struct_140e12230_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(clib::BSTArray<void>* arrayHolder);  // 140ce0ed0
extern "C" void BSInputDevice_dtor_fbfe0(void* obj /* src: GUESS (medium) */);  // 140cfbfe0
extern "C" void BSInputDevice_LoadControlsDefinitionFile(void* self, void* map /* src: GUESS (medium) */);  // 140d6efd0
extern "C" char vtbl_141a24190[];
extern "C" char vtbl_141a241e0[];
extern "C" char DAT_1420ccdf8[];
extern "C" char DAT_142079620[];
extern "C" void* DAT_1420ccd70;
namespace {
struct ArrAlloc {
    void* data;
    unsigned cap;
    __forceinline ArrAlloc() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~ArrAlloc() { BSTArrayHeapAllocator_dtor(this); }
};
struct ArrBase {
    unsigned size;
    unsigned pad;
    __forceinline ArrBase() { BSTArrayBase_ctor(this); }
    __forceinline ~ArrBase() { BSTArrayBase_dtor_e0ca0(this); }
};
struct Arr : ArrAlloc {
    ArrBase b;
    __forceinline Arr() {}
    __forceinline ~Arr() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)this);
            b.size = 0;
        }
    }
};
struct EventSource {
    Arr sinks;
    Arr pendingRegisters;
    Arr pendingUnregisters;
    unsigned long long lock;
    unsigned char notifying;
    __forceinline EventSource() : lock(0), notifying(0) {}
};
struct InputDevice {
    char d[0x70];
    __forceinline InputDevice() {
        *(void**)d = vtbl_141a24190;
        *(int*)(d + 0x8) = 7;
        *(unsigned long long*)(d + 0x1c) = 0;
        *(int*)(d + 0x24) = 0;
        *(void**)(d + 0x28) = g_BSGamepadDevice_ctor_data_2;
        *(unsigned long long*)(d + 0x38) = 0;
        *(unsigned long long*)(d + 0x4c) = 0;
        *(int*)(d + 0x54) = 0;
        *(void**)(d + 0x58) = g_BSGamepadDevice_ctor_data;
        *(unsigned long long*)(d + 0x68) = 0;
    }
    __forceinline ~InputDevice() { BSInputDevice_dtor_fbfe0(this); }
};
struct GamepadDevice : InputDevice, EventSource {
    int userIndex;
    unsigned short flags;
    __forceinline GamepadDevice() {
        *(void**)d = vtbl_141a241e0;
        userIndex = -1;
        flags = 0;
        *(int*)(d + 0x8) = 2;
        BSInputDevice_LoadControlsDefinitionFile(this, sGamepadDefinitionFile);
    }
};
static_assert(sizeof(EventSource) == 0x58, "event source size");
static_assert(sizeof(InputDevice) == 0x70, "input device size");
}
extern "C" void BSGamepadDevice_ReleaseHandles(void* p /* src: GUESS (low) */);  // 140cfbe50
extern "C" void BSTHashMap_dtor_fbf10(void* self);  // 140cfbf10
extern "C" void BSInputDevice_FreeEntryTable(void* table);  // 14020eb30
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a24190[];
extern "C" char DAT_141a24140[];
extern "C" float DAT_141a24258;
extern "C" float DAT_1417e2820;
extern "C" float DAT_141b5be28;
// 1.0
namespace {
float NormalizeAxis(int raw) {
    float value = (float)raw * kFloat_3p051851em5;
    value = value > kFloat_Neg1 ? value : kFloat_Neg1;
    return value < kFloat_1_copy10 ? value : kFloat_1_copy10;
}
}
// sub_140cfbd40: normalize int in [a3*255, 255] to [0, 1]
struct Opaque_140cfbd40_a1;

// sub_140cfba80  name: BSGamepadDevice::BSGamepadDevice  // src: GUESS (confidence: high) (placement-new constructor sets BSGamepadDevice vtable, userIndex -1, device type 2, loads key map)
// flags: -EHs
// sub_140cfba80: BSGamepadDevice constructor (the XInput / Orbis gamepad devices derive from it). Layout from the
// retail unwind map: base 1 = BSInputDevice at +0 (0x70; vtable 0x141a24190, device = 7, two empty scatter tables
// at +0x10/+0x40 whose sentinel points at the shared empty-sentinel data; unwind dtor sub_140cfbfe0), base 2 = a
// BSTEventSource at +0x70 (three BSTArrays {allocator sub_140ce0cb0/~sub_140ce0f30, base sub_140ce0970/
// ~sub_140ce0ca0}, lock +0x48, notifying +0x50; unwind dtor = its implicit member teardown, retail sub_140cfbe50),
// then the BSGamepadDevice vtable, userIndex (+0xc8) = -1, +0xcc = 0, device = 2 (gamepad), and
// sub_140d6efd0(this, *DAT_1420ccd70) loads the device's key mapping.
BSGamepadDevice* BSGamepadDevice::Construct() {
    SKD_FN(140cfba80);
    __assume(this != 0);
    new ((char*)this) GamepadDevice();
    return this;
}

// sub_140cfc030  name: BSGamepadDevice::~BSGamepadDevice  // src: COMMONLIB (vtable slot 0x0: ~BSGamepadDevice() override)
// sub_140cfc030: BSIInputDevice-derived scalar deleting dtor (member dtors, vptr resets, optional free)
BSGamepadDevice* BSGamepadDevice::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140cfc030);
    BSGamepadDevice_ReleaseHandles((char*)this + 0x70);  // src: GUESS (low)
    *((void**)this) = BSInputDevice_vftable;
    this->ClearButtonMaps();  // src: GUESS (low)
    BSInputDevice_FreeEntryTable((char*)this + 0x48);  // src: GUESS (low)
    BSTHashMap_dtor_fbf10((char*)this + 0x18);  // src: GUESS (low)
    *((void**)this) = BSIInputDevice_vftable;
    // bit 0 requests freeing the object itself (scalar deleting dtor)
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0xd0);
    return this;  // src: GUESS (low)
}

// sub_140e12230  name: BSInputDevice::~BSInputDevice  // src: EXE (stores the vtables BSInputDevice -> BSIInputDevice into its object in this order (RTTI))
// Destructor for BSInputDevice-like object: releases three member pairs, resets vtable, tears down bases.
void** BSGamepadDevice::Destruct_140e12230() {
    SKD_FN(140e12230);
    BSPCOrbisGamepadDevice* const self_ = (BSPCOrbisGamepadDevice*)this;  // src: GUESS (medium) (typed view of the object being destroyed)
    try {
        BSInputDevice* self = this;  // src: GUESS (medium) (raw base for offset-based calls)
        // Each pair: release the held buffer if set (BSTArrayBase::FreeBuffer), clear its size, then tear down both.
        if ((self_->pendingUnregisters).data) {
            BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)(&((Struct_140e12230_self*)self)->pendingUnregisters));
            (self_->pendingUnregisters).size = 0;
        }
        BSTArrayBase_dtor_e0ca0(((Struct_140e12230_self*)self)->unregisterCount);
        BSTArrayHeapAllocator_dtor(&((Struct_140e12230_self*)self)->pendingUnregisters);

        if ((self_->pendingRegisters).data) {
            BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)(&((Struct_140e12230_self*)self)->pendingRegisters));
            (self_->pendingRegisters).size = 0;
        }
        BSTArrayBase_dtor_e0ca0(((Struct_140e12230_self*)self)->registerCount);
        BSTArrayHeapAllocator_dtor(&((Struct_140e12230_self*)self)->pendingRegisters);

        if ((self_->sinks).data) {
            BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)(&((Struct_140e12230_self*)self)->sinks));
            (self_->sinks).size = 0;
        }
        BSTArrayBase_dtor_e0ca0(((Struct_140e12230_self*)self)->sinkCount);
        BSTArrayHeapAllocator_dtor(&((Struct_140e12230_self*)self)->sinks);

        // Reset vtable to this class's table, then destroy base sub-objects.
        *(void**)self = BSInputDevice_vftable;
        self->ClearButtonMaps();  // BSInputDevice::ClearButtonMaps
        BSInputDevice_FreeEntryTable((char*)SCATTER_BODY(&self->buttonNameIDMap));  // BSInputDevice::FreeEntryTable
        BSTHashMap_dtor_fbf10((char*)SCATTER_BODY(&self->deviceButtons));  // BSInputPoolArray::Clear
        *(void**)self = BSIInputDevice_vftable;
        return (void**)BSIInputDevice_vftable;
    } catch (...) {
        throw;
    }
}

// sub_140cfbb90  name: BSGamepadDevice::NormalizeThumbstickValue  // src: COMMONLIB (BSGamepadDevice::NormalizeThumbstickValue, vtable slot 0xd)
// sub_140cfbb90: turns raw thumbstick axes (-32768..32767) into -1..1 floats.
// Virtual (slot 13 of BSGamepadDevice / BSPCGamepadDeviceDelegate / BSWin32GamepadDevice, vtables 141a241e0, 141a3d6f8, 141a3d778);
// runs every input poll while a gamepad is connected (thumbstick movement).
void BSGamepadDevice::NormalizeThumbstickValue_140cfbb90(int thumbX, int thumbY, float* xOut, float* yOut) {
    SKD_FN(140cfbb90);
    *xOut = NormalizeAxis(thumbX);
    *yOut = NormalizeAxis(thumbY);
}

// sub_140cfbd40  name: BSGamepadDevice::NormalizeTriggerValue  // src: FO4_PDB (order: between 140cfbb90 and 140cfc030; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 46, here 46)
// sub_140cfbd40: normalize int in [a3*255, 255] to [0, 1]
float BSGamepadDevice::NormalizeTriggerValue(int rawValue /* src: GUESS (medium) */, float deadzone /* src: GUESS (medium) */) {
    SKD_FN(140cfbd40);
    Opaque_140cfbd40_a1* device /* src: GUESS (medium) */ = (Opaque_140cfbd40_a1*)this;
    (void)device;
    float v = (float)rawValue;
    float t = deadzone * 255.0f;
    if (v < t || t == 255.0f)
        return 0.0f;
    return (v - t) / (255.0f - t);
}
