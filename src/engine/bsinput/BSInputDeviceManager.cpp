// BSInputDeviceManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSInputDeviceManager.h
#include "types/BSIInputDevice.h"
#include <stddef.h>
#include "types/BSInputDeviceManager.h"
#include <windows.h>
#include "types/BSWin32VirtualKeyboardDevice.h"
#include "types/BSWin32SystemUtility.h"
#include "global_names.h"  // global names
#include "skd_ints.h"
extern "C" void InputEvent_dtor(void*);  // 1407b1690
struct InputEvent;

namespace {
// Struct_140cf95f0_DAT_14325a7d8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cf95f0_DAT_14325a7d8 {
    unsigned char _pad_0[0x558];
    void* unk558;  // 558
};
static_assert(sizeof(Struct_140cf95f0_DAT_14325a7d8) == 0x560, "Struct_140cf95f0_DAT_14325a7d8 layout");
}
struct ControlMap;
extern "C" unsigned int sub_140cfba10(void* a);
extern "C" void ControlMap_MapEvents(void* a, InputEvent* b);  // 140cef3b0
extern "C" unsigned long Rumble_Update(float f);  // 140cee700
extern "C" void BSTEventSource_DispatchEvent(void* a, void* b);  // 140cfa650
extern "C" __int64 BSTEventSource_SendEvent_fa8f0(char* a, void* b);  // 140cfa8f0
extern "C" char* DAT_14325a7d8;
extern "C" ControlMap* DAT_1431a5690;
extern "C" void EmptyFunction_66a80(void*);  // 140a66a80
extern "C" long long BSInputDeviceManager_PollInputDevices(void*, float);  // 140cf95f0
extern "C" float DAT_14327560c;
extern "C" long long DAT_1432113e8;
extern "C" long long DAT_143204b30;
namespace {
// Struct_140cf90c0_DAT_143275f70: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cf90c0_DAT_143275f70 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk0C[0x8];           // 0C  src: SHAPE (embedded object: address only)
    unsigned char unk14[0x8];           // 14  src: SHAPE (embedded object: address only)
    int unk1C;                          // 1C
};
static_assert(sizeof(Struct_140cf90c0_DAT_143275f70) == 0x20, "Struct_140cf90c0_DAT_143275f70 layout");
}
namespace {
// Struct_140cf90c0_DAT_1431a5690: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cf90c0_DAT_1431a5690 {
    unsigned char _pad_0[0x129];
    char isGamepadEnabled;  // 129  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf90c0_DAT_1431a5690) == 0x12A, "Struct_140cf90c0_DAT_1431a5690 layout");
}
namespace {
// Struct_140cf90c0_self: a record only this function uses, as far as it is known; src: SHAPE (used as BSInputDeviceManager by the code it comes from or goes to, field names from there)
struct Struct_140cf90c0_self {
    unsigned char _pad_0[0x10];
    unsigned char sinkCount[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRegisters[0x10];          // 18  src: SHAPE (embedded object: address only)
    unsigned char pendingRegisterCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingUnregisters[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char pendingUnregisterCount[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long lock;                    // 48  src: GUESS (low) (field of BSInputDeviceManager)
    char notifying;                         // 50
    unsigned char _pad_51[0x7];
    unsigned char __vftable_BSTSingletonSDM_[0x8];  // +58  src: GUESS (low) (field of BSInputDeviceManager)
    unsigned char devices[0x10];          // 60  src: SHAPE (embedded object: address only)
    void* gamepadDevice;                        // 70  src: GUESS (medium)
    unsigned char _pad_78[0x18];
    short unk90;  // 90
    unsigned char _pad_92[0x6];
    unsigned char otherSinks[0x10];          // 98  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char otherSinkCount[0x8];           // A8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char otherRegisters[0x10];          // B0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char otherRegisterCount[0x8];           // C0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char otherUnregisters[0x10];          // C8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char otherUnregisterCount[0x8];           // D8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long otherLock;                    // E0  src: GUESS (low)
    char isOtherNotifying;                         // E8  src: GUESS (low)
    unsigned char _pad_E9[0x7];
    char isRemoteGamepadEventPending;  // F0
    unsigned char _pad_F1[0x7];
};
static_assert(sizeof(Struct_140cf90c0_self) == 0xF8, "Struct_140cf90c0_self layout");
}
extern "C" void* DAT_143210e30;
extern "C" char DAT_143275f70[];
extern "C" char DAT_143275f98[];
extern "C" char DAT_143276178[];
extern "C" char DAT_143276218[];
extern "C" char DAT_143276248[];
extern "C" char DAT_1432762a8[];
extern "C" char DAT_1432762c8[];
extern "C" char DAT_1432762f8[];
extern "C" char DAT_143276418[];
extern "C" char DAT_143276488[];
extern "C" char DAT_143275b00[];
extern "C" long long DAT_1432764c8;
extern "C" long long DAT_1432764d0;
extern "C" void BSTArrayHeapAllocator_ctor(void* p);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void* p);  // 140ce0970
extern "C" void* BSInputEventPool_ctor(void* p);  // 140cf9a80
extern "C" long long* BSInputDeviceFactory_CreateInputDevice(int idx);  // 140d6eba0
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func();  // 141598ef0
extern "C" void ButtonEvent_ctor(void*);  // 1407b1350
extern "C" void ButtonEvent_dtor(void*);
extern "C" void CharEvent_ctor(void*);  // 140cf9f70
extern "C" void InputEvent_dtor_fa390(void*);  // 140cfa390
extern "C" void MouseMoveEvent_ctor(void*);  // 140cfa070
extern "C" void InputEvent_dtor_fa3e0(void*);  // 140cfa3e0
extern "C" void ThumbstickEvent_ctor(void*);  // 140972660
extern "C" void InputEvent_dtor_72970(void*);  // 140972970
extern "C" void DeviceConnectEvent_ctor(void*);  // 140cf9fa0
extern "C" void InputEvent_dtor_fa3a0(void*);  // 140cfa3a0
extern "C" void KinectEvent_ctor(void*);  // 140cf9ff0
extern "C" void InputEvent_dtor_fa3b0(void*);  // 140cfa3b0
extern "C" void SixaxisEvent_ctor(void*);  // 1407b1380
extern "C" void InputEvent_dtor_b1740(void*);  // 1407b1740
extern "C" void BSInputEvent_ctor_fa030(void*);  // 140cfa030
extern "C" void InputEvent_dtor_b1710(void*);  // 1407b1710
extern "C" void BSInputEvent_ctor_f9a40(void*);  // 140cf9a40
extern "C" void InputEvent_dtor_fa350(void*);  // 140cfa350
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
namespace {
// Struct_140cf9740_device: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf9740_device {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140cf9740_device) == 0x8, "Struct_140cf9740_device layout");
}
// Opaque_140cf9740_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cf9740_arg;
namespace {
// Struct_140cf99a0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cf99a0_self {
    unsigned char _pad_0[0x60];
    void* unk60;  // 60
};
static_assert(sizeof(Struct_140cf99a0_self) == 0x68, "Struct_140cf99a0_self layout");
}
// Releases six object slots at this+0x60: vcall[3], then deleting dtor vcall[0](1), then null the slot.
// Opaque_140cf99a0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cf99a0_self;

// sub_140cf95f0  name: BSInputDeviceManager::PollInputDevices  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140cf95f0: notify six sub-objects at +0x60 (vslot 0x10), run global refresh helpers, clear flag +0xF0 and conditionally call sub_140cfa8f0.
__int64 BSInputDeviceManager::PollInputDevices(float deltaTime /* src: GUESS (medium) */) {
    SKD_FN(140cf95f0);
    // Six device sub-objects at +0x60; each gets the per-frame update.
    char** notifier = (char**)&this->devices[0];  // src: GUESS (medium)
    int remaining = 6;  // src: GUESS (high)
    do {
        if (*notifier)
            ((BSIInputDevice*)(*notifier))->Poll(deltaTime);
        ++notifier;
        --remaining;
    } while (remaining);
    ControlMap_MapEvents(ControlMap_pInstance, (InputEvent*)((Struct_140cf95f0_DAT_14325a7d8*)BSInputEventQueue_pInstance)->unk558);
    Rumble_Update(deltaTime);
    unsigned long long savedState = (unsigned long long)((Struct_140cf95f0_DAT_14325a7d8*)BSInputEventQueue_pInstance)->unk558;  // src: GUESS (low)
    BSTEventSource_DispatchEvent(this, &savedState);
    sub_140cfba10(BSInputEventQueue_pInstance);
    // Read and clear the pending flag before the conditional follow-up.
    unsigned char pendingFlag = ((unsigned char*)&this->isRemoteGamepadEventPending)[0];  // src: GUESS (medium)
    this->isRemoteGamepadEventPending = 0;
    if (pendingFlag) {
        *(unsigned char*)&savedState = 0;
        return BSTEventSource_SendEvent_fa8f0((char*)&this->remoteGamepadEventSource.sinks.size, &savedState);
    }
    return pendingFlag;
}

// sub_140cf98d0  name: BSInputDeviceManager::ClearInputState  // src: FO4_PDB (BSInputDeviceManager::ClearInputState, confidence: medium; stands at the same place in 1 paired function; 4 neighbours of the same source file paired; size 1.18; callees same 0, other 0)
__int64 BSInputDeviceManager::Deactivate() {
    SKD_FN(140cf98d0);
    __int64 lastResult = sub_140cfba10(BSInputEventQueue_pInstance);  // src: GUESS (medium)
    // Walk six pointer slots at this+0x60; call each non-null entry's vtable slot 8 (+0x40).
    char** slot = (char**)&this->devices[0];  // src: GUESS (medium)
    ptrdiff_t remaining = 6;  // src: GUESS (high)
    do {
        if (*slot)
            lastResult = ((long long (*)(char*))(*(const BSIInputDevice_vtbl**)(*slot))->ClearInputState)(*slot);
        ++slot;
        --remaining;
    } while (remaining);
    return lastResult;  // src: GUESS (low)
}

// sub_140659df0  name: BSInputDeviceManager::Update  // src: GUESS (confidence: medium) (calls an unnamed setup routine, then tail-calls PollInputDevices with a per-frame float)
// static
long long BSInputDeviceManager::Update() {
    SKD_FN(140659df0);
    ((void (*)(long long))EmptyFunction_66a80)(g_MainInitializeAfterDataLoad_ptr);
    return BSInputDeviceManager_PollInputDevices((void*)g_Main_ctor_ptr, g_TweenMenuCameraState_Update_float);  // retail 0x140659e00: xmm1 = DAT_14327560c
}

// sub_140cf90c0  name: BSInputDeviceManager::BSInputDeviceManager  // src: GUESS (confidence: medium) (returns self, builds an input event pool and six CreateInputDevice objects, initializes static table)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140cf90c0: input-manager style constructor: three paired members x2, a one-time static table init (vector-constructed
// arrays at DAT_143275f98..), six device objects created via sub_140d6eba0 (AddRef'd), and a flag byte stored on DAT_1431a5690.
char* BSInputDeviceManager::Construct_140cf90c0() {
    SKD_FN(140cf90c0);
    char* volatile curSub;  // src: GUESS (low)
    char* volatile nextSub;  // src: GUESS (low)
    try {
        curSub = (char*)((Struct_140cf90c0_self*)this);
        BSTArrayHeapAllocator_ctor(((Struct_140cf90c0_self*)this));  // src: GUESS (low)
        BSTArrayBase_ctor(&((Struct_140cf90c0_self*)this)->sinkCount);  // src: GUESS (low)
        curSub = (char*)&((Struct_140cf90c0_self*)this)->pendingRegisters;
        BSTArrayHeapAllocator_ctor(&((Struct_140cf90c0_self*)this)->pendingRegisters);  // src: GUESS (low)
        BSTArrayBase_ctor(&((Struct_140cf90c0_self*)this)->pendingRegisterCount);  // src: GUESS (low)
        curSub = (char*)&((Struct_140cf90c0_self*)this)->pendingUnregisters;
        BSTArrayHeapAllocator_ctor(&((Struct_140cf90c0_self*)this)->pendingUnregisters);  // src: GUESS (low)
        BSTArrayBase_ctor(&((Struct_140cf90c0_self*)this)->pendingUnregisterCount);  // src: GUESS (low)
        int deviceIndex = 0;  // src: GUESS (medium)
        ((Struct_140cf90c0_self*)this)->lock = 0;
        ((Struct_140cf90c0_self*)this)->notifying = 0;
        unsigned long long adj = (unsigned long long)&((Struct_140cf90c0_self*)((Struct_140cf90c0_self*)this))->__vftable_BSTSingletonSDM_[0];  // src: GUESS (low)
        (*(void**)&g_Main_ctor_ptr) = adj ? (void*)(adj - 0x58) : 0;
        ((Struct_140cf90c0_self*)this)->unk90 = 1;
        curSub = (char*)&((Struct_140cf90c0_self*)this)->otherSinks;
        nextSub = (char*)&((Struct_140cf90c0_self*)this)->otherSinks;
        BSTArrayHeapAllocator_ctor(&((Struct_140cf90c0_self*)this)->otherSinks);  // src: GUESS (low)
        BSTArrayBase_ctor(&((Struct_140cf90c0_self*)this)->otherSinkCount);  // src: GUESS (low)
        nextSub = (char*)&((Struct_140cf90c0_self*)this)->otherRegisters;
        BSTArrayHeapAllocator_ctor(&((Struct_140cf90c0_self*)this)->otherRegisters);  // src: GUESS (low)
        BSTArrayBase_ctor(&((Struct_140cf90c0_self*)this)->otherRegisterCount);  // src: GUESS (low)
        nextSub = (char*)&((Struct_140cf90c0_self*)this)->otherUnregisters;
        BSTArrayHeapAllocator_ctor(&((Struct_140cf90c0_self*)this)->otherUnregisters);  // src: GUESS (low)
        BSTArrayBase_ctor(&((Struct_140cf90c0_self*)this)->otherUnregisterCount);  // src: GUESS (low)
        ((Struct_140cf90c0_self*)this)->otherLock = 0;
        ((Struct_140cf90c0_self*)this)->isOtherNotifying = 0;
        ((Struct_140cf90c0_self*)this)->isRemoteGamepadEventPending = 0;
        if (!(*(void**)&BSInputEventQueue_pInstance)) {
            (*(void**)&BSInputEventQueue_pInstance) = g_BSInputDeviceManager_ctor_data;
            *(long long*)((Struct_140cf90c0_DAT_143275f70*)g_BSInputDeviceManager_ctor_data)->unk04 = 0;
            *(long long*)((Struct_140cf90c0_DAT_143275f70*)g_BSInputDeviceManager_ctor_data)->unk0C = 0;
            *(long long*)((Struct_140cf90c0_DAT_143275f70*)g_BSInputDeviceManager_ctor_data)->unk14 = 0;
            ((Struct_140cf90c0_DAT_143275f70*)g_BSInputDeviceManager_ctor_data)->unk1C = 0;
            EHVectorConstructorIterator(g_ButtonEvent, 0x30, 10, ButtonEvent_ctor, InputEvent_dtor);
            EHVectorConstructorIterator(g_CharEvent, 0x20, 5, CharEvent_ctor, InputEvent_dtor_fa390);
            EHVectorConstructorIterator(g_MouseMoveEvent, 0x30, 1, MouseMoveEvent_ctor, InputEvent_dtor_fa3e0);
            EHVectorConstructorIterator(g_ThumbstickEvent, 0x30, 2, ThumbstickEvent_ctor, InputEvent_dtor_72970);
            EHVectorConstructorIterator(g_DeviceConnectEvent, 0x20, 1, DeviceConnectEvent_ctor, InputEvent_dtor_fa3a0);
            EHVectorConstructorIterator(g_KinectEvent, 0x30, 1, KinectEvent_ctor, InputEvent_dtor_fa3b0);
            EHVectorConstructorIterator(g_SixaxisEvent, 0x90, 2, SixaxisEvent_ctor, InputEvent_dtor_b1740);
            EHVectorConstructorIterator(g_MotionGestureEvent, 0x38, 2, BSInputEvent_ctor_fa030, InputEvent_dtor_b1710);
            EHVectorConstructorIterator(g_AmiiboEvent, 0x40, 1, BSInputEvent_ctor_f9a40, InputEvent_dtor_fa350);
            g_BSInputDeviceManager_ctor_qword = 0;
            g_BSInputDeviceManager_ctor_qword_2 = 0;
            (*(void**)&BSInputEventQueue_pInstance) = g_BSInputDeviceManager_ctor_data;
        }
        if (!g_BSInputDeviceManager_ctor_ptr)
            g_BSInputDeviceManager_ctor_ptr = BSInputEventPool_ctor(g_BSInputEventPool);
        long long* slot = (long long*)&((Struct_140cf90c0_self*)this)->devices;  // src: GUESS (medium)
        slot[0] = 0;
        slot[1] = 0;
        slot[2] = 0;
        slot[3] = 0;
        slot[4] = 0;
        slot[5] = 0;
        do {
            BSWin32VirtualKeyboardDevice* dev = (BSWin32VirtualKeyboardDevice*)BSInputDeviceFactory_CreateInputDevice(deviceIndex);  // src: GUESS (medium) [retyped vcall BSWin32VirtualKeyboardDevice: GUESS (confidence: medium), read off the code]
            *slot = (long long)dev;
            if (dev)
                dev->Initialize();
            ++deviceIndex;
            ++slot;
        } while (deviceIndex < 6);
        bool flag = true;  // src: GUESS (medium)
        if (!((BSWin32SystemUtility*)(BSWin32SystemUtility_func()))->isRunningOnSteamDeck) {
            long long* inputHandle = (long long*)((Struct_140cf90c0_self*)this)->gamepadDevice;  // src: GUESS (low)
            if (!inputHandle || !((BSIInputDevice*)inputHandle)->IsEnabled())
                flag = false;
        }
        ((Struct_140cf90c0_DAT_1431a5690*)ControlMap_pInstance)->isGamepadEnabled = flag;
    } catch (...) { throw; }
    return (char*)((Struct_140cf90c0_self*)this);  // src: GUESS (low)
}

// sub_140cf9740  name: BSInputDeviceManager::GetKeyFromName  // src: GUESS (confidence: medium) (asks the device with an index for the key code of a name, -1 without the device; the console looks its modifier keys up with it)
// sub_140cf9740: BSInputDeviceManager: forward a mapping lookup to device slot `idx` (+0x60 array); returns -1 when
// the slot is empty, else device->vfunc[5](device, arg) (tail call).
unsigned int BSInputDeviceManager::GetKeyFromName(int idx /* src: GUESS (medium) */, void* arg__p) {
    SKD_FN(140cf9740);
    Opaque_140cf9740_arg* arg /* src: GUESS (low) */ = (Opaque_140cf9740_arg*)arg__p;
    Struct_140cf9740_device* device = (Struct_140cf9740_device*)*(long long***)((char*)&this->devices[0] + 8 * (long long)idx);  // src: GUESS (medium)
    if (!device)
        return 0xffffffffu;
    return ((unsigned int (*)(void*, void*))((void**)device->unk00)[5])(device, arg);
}

// sub_140cf99a0  name: BSInputDeviceManager::DestroyInputDevices  // src: FO4_PDB (order: between 140cf95f0 and 140cfa530; same size, bytes alike, no other candidate close; FO4 size 93, here 93)
long long BSInputDeviceManager::DestroyInputDevices() {
    SKD_FN(140cf99a0);
    Opaque_140cf99a0_self* self /* src: GUESS (medium) */ = (Opaque_140cf99a0_self*)this;
    void** slot = &((Struct_140cf99a0_self*)self)->unk60;  // src: GUESS (medium)
    s64 remaining = 6;  // src: GUESS (high)
    long long lastResult;  // src: GUESS (low)
    do {
        if (*slot) {
            lastResult = (*(long long (**)(void*))(*(char**)*slot + 0x18))(*slot);
            if (*slot)
                lastResult = (*(long long (**)(void*, int))(*(char**)*slot))(*slot, 1);
            *slot = 0;
        }
        ++slot;
        --remaining;
    } while (remaining);
    return lastResult;  // src: GUESS (low)
}
