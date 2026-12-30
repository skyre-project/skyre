// BSPCGamepadDeviceHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPCGamepadDeviceHandler.h
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/BSPCGamepadDeviceHandler.h"
#include <windows.h>
#include "types/BSPCGamepadDeviceDelegate.h"
#include <string.h>
#include "skd_ints.h"

namespace {
// Struct_140e12020_device: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e12020_device {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xC8];
    void* handler;  // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e12020_device) == 0xD8, "Struct_140e12020_device layout");
}
extern "C" char DAT_141a3d6a8[];
extern "C" char DAT_141a24140[];
extern "C" int scePadInit(BSPCGamepadDeviceHandler* a1);  // 140e7b320
extern "C" char DAT_1420ccd50;
extern "C" unsigned int XInputGetCapabilities_7ad4b(unsigned int idx, unsigned int flags, void* caps);  // 140e7ad4b
extern "C" int scePadOpen(int idx, int type, int index, const void* a4);  // 140e7b450
extern "C" unsigned int scePadReadState(unsigned int idx, void* out);  // 140e7b860
extern "C" int scePadClose(int idx);  // 140e7b0e0
extern "C" BSGamepadDevice* BSGamepadDevice_ctor(void* obj);  // 140cfba80
#include <stdint.h>
#include "global_names.h"  // global names
struct BSGamepadDevice;
struct BSPCGamepadDeviceHandler;
struct MemoryManager;
extern "C" void BSInputEventQueue_AddDeviceConnectEvent(void* mgr, int kind, unsigned char flag);  // 140cfb5d0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* crt_memset(void* dst, int val, unsigned long long n);  // 1415a97f8
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141a3d7f8[];
extern "C" char DAT_141a3d778[];
extern "C" void* DAT_14325a7d8;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// Opaque_140e11f70_mapping: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e11f70_mapping;

// sub_140e11e70  name: BSPCGamepadDeviceHandler::~BSPCGamepadDeviceHandler  // src: GUESS (confidence: medium) (sets derived vptr, releases member at +8 via vslot01, then resets vptr to base BSIInputDevice)
// sub_140e11e70: BSPCGamepadDeviceHandler dtor-like thunk; releases member at +8 via vslot0(1), resets vptr to BSIInputDevice.
void* BSPCGamepadDeviceHandler::Destruct() {
    SKD_FN(140e11e70);
    *((void**)this) = BSPCGamepadDeviceHandler_vftable;
    void** member = (void**)((void**)this)[1];  // src: GUESS (medium) member at +8, released below
    if (member)
        ((PolymorphicObject*)member)->DeletingDtor(1);
    void* newVtbl = BSIInputDevice_vftable;  // src: GUESS (medium) vptr written after release
    *((void**)this) = newVtbl;
    return newVtbl;  // src: GUESS (low)
}

// sub_140e11eb0  name: BSPCGamepadDeviceHandler::Initialize  // src: COMMONLIB (vtable slot 0x1: void Initialize() override)
void BSPCGamepadDeviceHandler::Initialize() {
    SKD_FN(140e11eb0);
    s64 result = scePadInit(this);
    if (bGamepadEnable)
        return (void)((long long)this->InitializeDelegate());
    return;
}

// sub_140e12020  name: BSPCGamepadDeviceHandler::InitializeDelegate  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140e12020: enumerate XInput pads 0..3, create the matching gamepad device (Orbis or Win32 fallback), wire it to a1[1].
void** BSPCGamepadDeviceHandler::InitializeDelegate() {
    SKD_FN(140e12020);
    unsigned long padIndex = 0;  // src: GUESS (high) (loop counter over pads 0..3)
    unsigned long deviceIndex;  // src: GUESS (medium) (pad index stored into delegate +0xC8)
    Struct_140e12020_device* device;  // src: GUESS (medium) (allocated gamepad device)
    void** result = 0;
    char caps[0x18];
    char padInfo[0x80];  // src: GUESS (low) (XInput pad info buffer, +0x4C is connected flag)

    while (XInputGetCapabilities_7ad4b(padIndex, 1, caps)) {
        int mappedIndex = scePadOpen(++padIndex, 0, 0, 0);  // src: GUESS (low) (device index for pad)
        deviceIndex = mappedIndex;
        if (mappedIndex) {
            int queryFailed = scePadReadState(deviceIndex, padInfo);  // src: GUESS (low) (nonzero on failure)
            if (!queryFailed) {
                if (padInfo[0x4C]) {
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    void* mem = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1F8, 0, 0);  // src: GUESS (low)
                    device = (Struct_140e12020_device*)mem;
                    if (mem) {
                        memset(mem, 0, 0x1F8);
                        BSGamepadDevice_ctor(device);
                        device->vtbl = BSPCOrbisGamepadDevice_vftable;
                    } else {
                        device = 0;
                    }
                    goto LABEL_19;
                }
                scePadClose(deviceIndex);
            }
        }
        if (padIndex >= 4)
            return result;
    }

    deviceIndex = padIndex;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    {
        void* mem = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x128, 0, 0);  // src: GUESS (low)
        device = (Struct_140e12020_device*)mem;
        if (mem) {
            memset(mem, 0, 0x128);
            BSGamepadDevice_ctor(device);
            device->vtbl = BSWin32GamepadDevice_vftable;
        } else {
            device = 0;
        }
    }

LABEL_19:
    if (device) {
        this->currentPCGamePadDelegate = (BSPCGamepadDeviceDelegate*)device;
        device->handler = this;
        this->currentPCGamePadDelegate->userIndex = deviceIndex;
        this->currentPCGamePadDelegate->connected = 1;
        (*(BSPCGamepadDeviceDelegate_vtbl**)(this->currentPCGamePadDelegate))->Initialize(this->currentPCGamePadDelegate);
        BSInputEventQueue_AddDeviceConnectEvent(BSInputEventQueue_pInstance, 2, true);
        return result;
    }
    return result;
}

// sub_140e12390  name: BSPCGamepadDeviceHandler::~BSPCGamepadDeviceHandler  // src: COMMONLIB (vtable slot 0x0: ~BSPCGamepadDeviceHandler() override)
// BSPCGamepadDeviceHandler deleting destructor: restore base vtable, release member at +8, optionally free this (size 0x10).
BSPCGamepadDeviceHandler* BSPCGamepadDeviceHandler::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140e12390);
    (*(void**)this) = BSPCGamepadDeviceHandler_vftable;
    BSPCGamepadDeviceDelegate* member = this->currentPCGamePadDelegate;  // src: GUESS (medium)
    if (member)
        ((void (*)(void*, int))(*(BSPCGamepadDeviceDelegate_vtbl**)(member))->__vecDelDtor)(member, 1);
    (*(void**)this) = BSIInputDevice_vftable;
    // bit 0 of flags is the deleting-destructor flag: free the 0x10-byte object
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_140e11f70  name: BSPCGamepadDeviceHandler::GetMappingKey  // src: COMMONLIB (vtable slot 0x5: std::uint32_t GetMappingKey(BSFixedString a_mapping) override)
// sub_140e11f70: dispatches vfunc +0x28 on *(this + 0x8) or returns -1 if null.
unsigned int BSPCGamepadDeviceHandler::GetMappingKey_140e11f70(void* mapping__p) {
    SKD_FN(140e11f70);
    Opaque_140e11f70_mapping* mapping = (Opaque_140e11f70_mapping*)mapping__p;
    BSPCGamepadDeviceDelegate* p = this->currentPCGamePadDelegate;
    if (p)
        return p->GetMappingKey((unsigned long long*)mapping);
    return 0xFFFFFFFFu;
}

// sub_140e11f90  name: BSPCGamepadDeviceHandler::GetKeyCodeFromID  // src: COMMONLIB (vtable slot 0x6: bool GetKeyCodeFromID(std::int32_t a_id, std::uint32_t& a_keyCode) override)
// Forwards to vfunc +0x30 on the child object at +0x8 if present, else returns false.
// FIX (audit vsig): retail `mov rcx,[rcx+8]; test; jz; mov rax,[rcx];
// jmp [rax+0x30]` leaves edx (id) and r8 (uint32& keyCode) untouched -- forward them.
bool BSPCGamepadDeviceHandler::GetKeyCodeFromID_140e11f90(int id, unsigned int* keyCode) {
    SKD_FN(140e11f90);
    BSPCGamepadDeviceDelegate* currentPCGamePadDelegate = this->currentPCGamePadDelegate;
    if (currentPCGamePadDelegate)
        return currentPCGamePadDelegate->GetKeyCodeFromID(id, keyCode);
    return false;
}

// sub_140e12490  name: BSPCGamepadDeviceHandler::IsEnabled  // src: COMMONLIB (vtable slot 0x7)
bool BSPCGamepadDeviceHandler::IsEnabled() {
    SKD_FN(140e12490);
    return this->currentPCGamePadDelegate != nullptr;
}

// sub_140e11f50  name: BSPCGamepadDeviceHandler::GetButtonNameFromID  // src: COMMONLIB (vtable slot 0x4: bool GetButtonNameFromID(std::int32_t a_id, BSFixedString& a_buttonName) override)
// sub_140e11f50: calls vfunc +0x20 on sub-object at +0x8 if present, else returns false.
// FIX (audit vsig): retail `mov rcx,[rcx+8]; test; jz; mov rax,[rcx];
// jmp [rax+0x20]` leaves edx (id) and r8 (BSFixedString& out) untouched -- forward them.
bool BSPCGamepadDeviceHandler::GetButtonNameFromID(int id, void* buttonName) {
    SKD_FN(140e11f50);
    BSPCGamepadDeviceDelegate* currentPCGamePadDelegate = this->currentPCGamePadDelegate;
    if (currentPCGamePadDelegate)
        return currentPCGamePadDelegate->GetButtonNameFromID(id, buttonName);
    return false;
}

// sub_140e11fb0  name: BSPCGamepadDeviceHandler::ClearInputState  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x8 of BSIInputDevice; the name our header has for it from CommonLib)
// locals: src: GUESS (confidence: low) (named from their use)
void BSPCGamepadDeviceHandler::ClearInputState() {
    SKD_FN(140e11fb0);
    BSPCGamepadDeviceHandler* a = (BSPCGamepadDeviceHandler*)this;
    char* padTarget = (char*)a->currentPCGamePadDelegate;
    if ((unsigned long long)(unsigned long long)(padTarget) == 0) {
        return;
    }
    char* table = *(char**)(padTarget);
    ((void (*)(char*))((const BSPCGamepadDeviceDelegate_vtbl*)table)->ClearInputState)(padTarget);  // class: GUESS (confidence: medium) (read, not recorded)
    return;
}

// sub_140e11fd0  name: BSPCGamepadDeviceHandler::Shutdown  // src: GUESS (confidence: medium) (deletes the current PC delegate via vtable slot 0, nulls the pointer, returns first call's result)
// sub_140e11fd0: call sub_140cfb5d0(global,2,0); if this->obj, obj->vfunc0(1); this->obj = null; return first result.
long long BSPCGamepadDeviceHandler::Shutdown_140e11fd0() {
    SKD_FN(140e11fd0);
    long long firstResult = ((long long (*)(void* a, int b, void* c))BSInputEventQueue_AddDeviceConnectEvent)(BSInputEventQueue_pInstance, 2, nullptr);  // src: GUESS (medium)
    BSPCGamepadDeviceDelegate* pcDelegate = this->currentPCGamePadDelegate;  // src: GUESS (high)
    if (pcDelegate)
        firstResult = ((long long (*)(void*, int))(*(BSPCGamepadDeviceDelegate_vtbl**)(pcDelegate))->__vecDelDtor)(pcDelegate, 1);
    this->currentPCGamePadDelegate = nullptr;
    return firstResult;  // src: GUESS (low)
}
