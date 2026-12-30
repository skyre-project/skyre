// BSWin32MouseDevice: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSWin32MouseDevice.h
#include "types/BSDirectInputManager.h"
#include "public_slots.h"
#include "types/BSInputDevice.h"
#include "types/BSWin32MouseDevice.h"
#include <windows.h>
#include <stdint.h>
#include "types/BSWin32SystemUtility.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e13130_cursor: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e13130_cursor {
    unsigned char _pad_0[0x14];
    signed char isPressed;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e13130_cursor) == 0x15, "Struct_140e13130_cursor layout");
}

struct BSSystemUtility;
struct BSWin32SystemUtility;

namespace {
// Struct_140d6edb0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d6edb0_this {
    unsigned char _pad_0[0x18];
    unsigned char buttonNameMap[0x30];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char deviceButtons[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d6edb0_this) == 0x50, "Struct_140d6edb0_this layout");
}

namespace {
// Struct_140e13080_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e13080_this {
    unsigned char _pad_0[0x88];
    void* unk88;                        // 88
    void* unk90;                        // 90
    void* unk98;                        // 98
    void* unkA0;                        // A0
};
static_assert(sizeof(Struct_140e13080_this) == 0xA8, "Struct_140e13080_this layout");
}

namespace {
// Struct_140e13130_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e13130_this {
    unsigned char _pad_0[0x84];
    unsigned int prevMouseDeltaY;  // 84  src: GUESS (medium)
    unsigned char _pad_88[0x4];
    unsigned char prevButtons[0x4];           // 8C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int prevButtonsHigh;                 // 90  src: GUESS (medium)
    unsigned char _pad_94[0x4];
    unsigned int mouseDeltaY;                 // 98  src: GUESS (medium)
    int wheelDelta;                          // 9C  src: GUESS (medium)
    unsigned char _pad_A0[0x4];
    unsigned int buttonsHigh;  // A4  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e13130_this) == 0xA8, "Struct_140e13130_this layout");
}
extern "C" char DAT_141a24190[];
extern "C" char DAT_141a24140[];
extern "C" void BSInputDevice_FreeEntryTable(void*) throw(...);  // 14020eb30
extern "C" void BSTHashMap_dtor_fbf10(void*) throw(...);  // 140cfbf10
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
extern "C" __declspec(dllimport) HWND GetActiveWindow(void);
extern "C" BSDirectInputManager* DAT_1432309d0;
extern "C" char DAT_14190f290[];
extern "C" char DAT_141a405c0[];
extern "C" unsigned char DAT_1420ce5b8;
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void*);  // 141598ef0
extern "C" unsigned int sub_141599450(BSSystemUtility* a);
extern "C" long long BSInputEventQueue_EnqueueMouseMoveEvent(void* a, int b, int c);  // 140cfb460
extern "C" void BSInputDevice_SetButtonState(BSInputDevice* self, int idx, float f, bool a, bool b);  // 140d6f410
extern "C" void* DAT_14325a7d8;
namespace {
struct SpinLock {
    volatile unsigned long owner;
    volatile long count;

    __forceinline bool TryLock() noexcept {
        bool r = _InterlockedCompareExchange(&count, 1, 0) == 0;
        _ReadWriteBarrier();
        return r;
    }

    __forceinline void Lock() noexcept {
        unsigned long tid = GetCurrentThreadId();
        _mm_lfence();
        if (owner == tid) {
            _InterlockedIncrement(&count);
        } else {
            unsigned int spins = 0;
            if (!TryLock()) {
                _mm_pause();
                if (!TryLock()) {
                    do {
                        ++spins;
                        Sleep(spins >= 0x2710 ? 1 : 0);
                    } while (!TryLock());
                }
                _mm_lfence();
            }
            owner = tid;
            _mm_sfence();
        }
    }

    __forceinline void Unlock() noexcept {
        _mm_lfence();
        unsigned long tid = GetCurrentThreadId();
        if (owner == tid) {
            if (count == 1) {
                owner = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&count, 0, 1);
            } else {
                _InterlockedDecrement(&count);
            }
        }
    }
};

struct SpinLockGuard {
    SpinLock* lock;
    __forceinline SpinLockGuard(SpinLock* l) noexcept : lock(l) {
        l->Lock();
    }
    __forceinline ~SpinLockGuard() noexcept {
        lock->Unlock();
    }
};
}

// sub_140d6edb0  name: BSWin32MouseDevice::~BSWin32MouseDevice  // src: COMMONLIB (vtable slot 0x0: ~BSWin32MouseDevice() override)
// sub_140d6edb0: scalar deleting destructor for BSInputDevice (size 0xb8); frees when a2 & 1.
#include "call_noexcept.h"

BSWin32MouseDevice* BSWin32MouseDevice::DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(140d6edb0);
    (*(void**)this) = BSInputDevice_vftable;
    this->ClearButtonMaps();  // src: GUESS (low)
    CallNoexcept(BSInputDevice_FreeEntryTable, ((Struct_140d6edb0_this*)this)->deviceButtons);  // src: GUESS (low)
    CallNoexcept(BSTHashMap_dtor_fbf10, ((Struct_140d6edb0_this*)this)->buttonNameMap);  // src: GUESS (low)
    (*(void**)this) = BSIInputDevice_vftable;
    // bit 0 of the flag requests the scalar-deleting free of the 0xb8-byte object
    if (deleteFlag & 1)
        CallNoexcept(operator_delete_sized, this, 0xb8);
    return this;  // src: GUESS (low)
}

// sub_140e13080  name: BSWin32MouseDevice::Initialize  // src: COMMONLIB (vtable slot 0x1: void Initialize() override)
// sub_140e13080: init window/render-target state from singleton, flag-dependent vfunc dispatch
void BSWin32MouseDevice::Initialize() {
    SKD_FN(140e13080);
    // reset the cached DIMOUSESTATE2 prev/next buffers before reacquiring the device
    *(void**)&this->dInputPrevState = 0;
    ((Struct_140e13080_this*)this)->unk88 = 0;
    ((Struct_140e13080_this*)this)->unk90 = 0;
    ((Struct_140e13080_this*)this)->unk98 = 0;
    ((Struct_140e13080_this*)this)->unkA0 = 0;
    void* inputDevice = g_pBSDirectInputManager->CreateDeviceWithGUID((Opaque_140cfae70_guid*)Table_BSWin32MouseDevice_Initialize);  // src: GUESS (medium)
    this->dInputDevice = inputDevice;
    if (inputDevice) {
        *(unsigned char*)&this->backgroundMouse = bBackgroundMouse_Controls;
        char* dInputVtbl = *(char**)inputDevice;  // src: GUESS (medium)
        HWND hwnd;  // src: GUESS (high)
        int coopFlags;  // src: GUESS (medium)
        // background mode selects the cooperative level flags
        if (bBackgroundMouse_Controls) {
            hwnd = GetActiveWindow();
            coopFlags = 6;
        } else {
            hwnd = GetActiveWindow();
            coopFlags = 5;
        }
        ((void (*)(void*, HWND, int))((const IDirectInputDevice8A_vtbl*)(dInputVtbl))->SetCooperativeLevel)(this->dInputDevice, hwnd, coopFlags);  // class: GUESS (confidence: medium) (read, not recorded)
        return (void)(((void* (*)(void*, void*))(*(const IDirectInputDevice8A_vtbl**)(this->dInputDevice))->SetDataFormat)(
            this->dInputDevice, str_Space_3));
    }
    return;  // src: GUESS (low)
}

// sub_140e13130  name: BSWin32MouseDevice::Poll  // src: COMMONLIB (vtable slot 0x2: void Poll(float a_timeDelta) override)
// sub_140e13130: per-frame state update; copies 16 bytes, calls helpers, then loops 8 slots through sub_140d6f410.
void BSWin32MouseDevice::Poll(float timeDelta /* src: GUESS (high) */) {
    SKD_FN(140e13130);
    if (this->notInitialized)
        return;
    BSWin32SystemUtility* sysUtil /* src: GUESS (medium) */ =
        BSWin32SystemUtility_func(this);
    if (sub_141599450(sysUtil))
        return;
    // save the previous frame's state before reading the new one
    _mm_storeu_si128((__m128i*)this->dInputPrevState, _mm_loadu_si128((const __m128i*)this->dInputNextState));
    ((Struct_140e13130_this*)this)->prevButtonsHigh = ((Struct_140e13130_this*)this)->buttonsHigh;
    g_pBSDirectInputManager->GetDeviceState(this->dInputDevice, 0x14, this->dInputNextState);
    unsigned buttonBits /* src: GUESS (low) */ = *(unsigned*)this->dInputNextState;
    if (buttonBits || ((Struct_140e13130_this*)this)->mouseDeltaY || *(unsigned*)this->dInputPrevState || ((Struct_140e13130_this*)this)->prevMouseDeltaY)
        BSInputEventQueue_EnqueueMouseMoveEvent(BSInputEventQueue_pInstance, buttonBits, ((Struct_140e13130_this*)this)->mouseDeltaY);
    int slotBase /* src: GUESS (low) */ = 0;
    char* cursor /* src: GUESS (low) */ = (char*)((Struct_140e13130_this*)this)->prevButtons;
    for (int i = 0; i < 8; ++i) {
        BSInputDevice_SetButtonState(this, i, timeDelta, *cursor != 0, ((Struct_140e13130_cursor*)cursor)->isPressed != 0);
        ++cursor;
    }
    int wheelDelta /* src: GUESS (low) */ = ((Struct_140e13130_this*)this)->wheelDelta;
    if (wheelDelta) {
        slotBase = (wheelDelta <= 0);
        BSInputDevice_SetButtonState(this, slotBase + 8, timeDelta, false, true);
        BSInputDevice_SetButtonState(this, slotBase + 8, timeDelta, true, false);
    }
}

// sub_140e13280  name: BSWin32MouseDevice::Shutdown  // src: COMMONLIB (vtable slot 0x3: void Shutdown() override)
// sub_140e13280: pass the global and the slot at +0x78 to sub_140cfaeb0, clear the slot, return the result.
void BSWin32MouseDevice::Shutdown() {
    SKD_FN(140e13280);
    s64 result = (long long)g_pBSDirectInputManager->ReleaseDevice(this->dInputDevice);
    this->dInputDevice = 0;
    return;
}

// sub_140e132e0  name: BSWin32MouseDevice::Reinitialize  // src: COMMONLIB (vtable slot 0x9: void Reinitialize(void) override)
// sub_140e132e0: acquires spin lock at +0xac, updates flags at +0x70/+0xa8, and invokes virtual methods +0x18 and +0x8
void BSWin32MouseDevice::Reinitialize(bool backgroundMouse /* src: GUESS (medium) */) {
    SKD_FN(140e132e0);
    SpinLockGuard guard(reinterpret_cast<SpinLock*>(&this->reinitializeLock));
    this->backgroundMouse = backgroundMouse;
    this->notInitialized = true;
    this->Shutdown();
    this->Initialize();
    this->notInitialized = false;
}
