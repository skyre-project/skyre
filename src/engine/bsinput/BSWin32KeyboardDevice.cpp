// BSWin32KeyboardDevice: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSWin32KeyboardDevice.h
#include "public_slots.h"
#include "types/BSDirectInputManager.h"
#include "types/BSKeyboardDevice.h"
#include "types/BSWin32KeyboardDevice.h"
#include <windows.h>
#include "types/BSInputDevice.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
}

namespace {
// Struct_140e127c0_this_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e127c0_this_el {
    unsigned int keyCode;                 // 00  src: GUESS (medium)
    int keyState;                          // 04  src: GUESS (medium)
    unsigned char _pad_8[0x10];         // 08
};
}

namespace {
// Struct_140e126f0_diVtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e126f0_diVtbl {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x8];  // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e126f0_diVtbl) == 0x70, "Struct_140e126f0_diVtbl layout");
}

namespace {
// Struct_140e127c0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e127c0_this {
    unsigned char _pad_0[0x292];
    char leftShiftState;  // 292  src: GUESS (medium)
    unsigned char _pad_293[0xB];
    char rightShiftState;  // 29E  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e127c0_this) == 0x29F, "Struct_140e127c0_this layout");
}
extern "C" void BSInputDevice_dtor_12630(BSKeyboardDevice*, char);  // 140e12630
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" BSDirectInputManager* DAT_1432309d0;
extern "C" char DAT_14190f2a0[];
extern "C" char DAT_141a40330[];
extern "C" void BSInputEventQueue_EnqueueCharEvent(void* self, unsigned int ch);  // 140cfb3f0
extern "C" void* DAT_14325a7d8;
extern "C" unsigned char DAT_143276710[];
namespace {
struct Block256 {
    char b[0x100];
};
}

// sub_140d6ed70  name: BSWin32KeyboardDevice::~BSWin32KeyboardDevice  // src: COMMONLIB (vtable slot 0x0: ~BSWin32KeyboardDevice() override)
// sub_140d6ed70: calls sub_140e12630(a1,deleteFlags); if (deleteFlags&1) sub_1415a743c(a1,0x370); returns a1.
long long BSWin32KeyboardDevice::DeletingDtor(char deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140d6ed70);
    BSInputDevice_dtor_12630(this, deleteFlags);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x370);
    return ((long long)this);
}

// sub_140e126f0  name: BSWin32KeyboardDevice::Initialize  // src: COMMONLIB (vtable slot 0x1: void Initialize() override)
// locals: src: GUESS (confidence: low) (named from their use)
void BSWin32KeyboardDevice::Initialize() {
    SKD_FN(140e126f0);
    unsigned char result;  // src: GUESS (medium) (return value, holds the last call result and the caps-lock state)
    void** diDevice;  // src: GUESS (medium) (cast of this->dInputDevice, used as COM interface)
    Struct_140e126f0_diVtbl* diVtbl;  // src: GUESS (high) (*diDevice is the interface vtable pointer)
    HWND ActiveWindow;  // src: GUESS (high) (result of GetActiveWindow, passed to SetCooperativeLevel-style call)
    void* obj;  // src: GUESS (medium) (COM interface pointer reused for the vtable calls below)
    // splitlocal_fix: retail stack record rsp+0x20..0x34 {propertySize +0x0, propertyHeader +0x4, propertyObject +0xc, propertyHow +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v7[0x0 + 0x20];
    using slf_v7_t0 = int;
    slf_v7_t0& propertySize = *reinterpret_cast<slf_v7_t0*>(slf_v7 + 0x0 + 0x0);
    static_assert(sizeof(slf_v7_t0) <= 0x4, "splitlocal_fix: propertySize overruns its retail slot");
    using slf_v7_t1 = __int64;
    slf_v7_t1& propertyHeader = *reinterpret_cast<slf_v7_t1*>(slf_v7 + 0x0 + 0x4);
    static_assert(sizeof(slf_v7_t1) <= 0x8, "splitlocal_fix: propertyHeader overruns its retail slot");
    using slf_v7_t2 = int;
    slf_v7_t2& propertyObject = *reinterpret_cast<slf_v7_t2*>(slf_v7 + 0x0 + 0xc);
    static_assert(sizeof(slf_v7_t2) <= 0x4, "splitlocal_fix: propertyObject overruns its retail slot");
    using slf_v7_t3 = int;
    slf_v7_t3& propertyHow = *reinterpret_cast<slf_v7_t3*>(slf_v7 + 0x0 + 0x10);
    static_assert(sizeof(slf_v7_t3) <= 0x4, "splitlocal_fix: propertyHow overruns its retail slot");
    this->dInputDevice = g_pBSDirectInputManager->CreateDeviceWithGUID((Opaque_140cfae70_guid*)Table_BSWin32KeyboardDevice_Initialize);
    // clears prevState and curState (0x200 bytes, contiguous)
    result = (unsigned char)(unsigned __int64)crt_memset(this->prevState, 0, 0x200u);
    diDevice = (void**)this->dInputDevice;
    *(unsigned char*)&this->capsLockOn = 0;
    if (diDevice) {
        diVtbl = (Struct_140e126f0_diVtbl*)*diDevice;
        ActiveWindow = GetActiveWindow();
        ((void (*)(void*, HWND__*, int))((IDirectInputDevice8A_vtbl*)diVtbl)->SetCooperativeLevel)(this->dInputDevice, ActiveWindow, 0x15);
        obj = this->dInputDevice;
        ((void (*)(void*, void*))(*(IDirectInputDevice8A_vtbl**)obj)->SetDataFormat)(obj, str_Space_2);
        obj = this->dInputDevice;
        propertySize = 0x14;
        propertyHeader = 0x10;
        propertyObject = 0;
        propertyHow = 0xA;
        ((void (*)(void*, int, int*))(*(IDirectInputDevice8A_vtbl**)obj)->SetProperty)(obj, 1, &propertySize);
        result = GetKeyState(0x14) & 1;
        *(unsigned char*)&this->capsLockOn = result;
    }
    return;
}

// sub_140e127c0  name: BSWin32KeyboardDevice::Poll  // src: COMMONLIB (vtable slot 0x2: void Poll(float a_timeDelta) override)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140e127c0: keyboard device poll. Snapshots the previous key-state table (+0x268 -> +0x168),
// fetches the pending key events (sub_140cfaf60), updates the table, forwards each key transition
// (sub_140d6f410) and, on key-down, translates the key to a character (numpad with NumLock on,
// otherwise ToUnicode against the shared keyboard-state table) and queues it (sub_140cfb3f0).
// Finally re-fires held keys (down in both the old and the new table).
void BSWin32KeyboardDevice::Poll(float timeDelta /* src: GUESS (high) */) {
    SKD_FN(140e127c0);
    char* curState = (char*)this->curState;  // src: GUESS (high) current key-state table
    unsigned eventCount = 10;  // src: GUESS (medium) capacity of the event buffer
    *(Block256*)&this->prevState = *(Block256*)&this->curState;
    g_pBSDirectInputManager->GetDeviceData(this->dInputDevice, &eventCount, (Opaque_140cfaf60_query*)&this->diObjData);
    unsigned keyIdx = 0;  // src: GUESS (high) loop index for held-key pass
    for (unsigned i = 0; i < eventCount; ++i) {
        unsigned long long keyCode = *(unsigned*)&((Struct_140e127c0_this_el*)this->diObjData)[i].keyCode;  // src: GUESS (medium) virtual key code
        int keyFlags = ((Struct_140e127c0_this_el*)this->diObjData)[i].keyState;  // src: GUESS (medium) event flags
        unsigned scanCode = MapVirtualKeyA(keyCode, 1u);  // src: GUESS (high) MAPVK_VK_TO_VSC
        char prevDown = curState[keyCode];  // src: GUESS (high) previous state of this key
        this->prevState[keyCode] = prevDown;
        curState[keyCode] = keyFlags & 0x80;
        unsigned vscan = scanCode;  // src: GUESS (medium) scan code kept for ToUnicode
        if ((unsigned)keyCode != 0xF || (!(this->curState[56]) && !(this->curState[184]) && !(this->curState[42]) &&
                                         !(this->curState[54])))
            this->SetButtonState(keyCode, timeDelta, prevDown != 0, (unsigned char)keyFlags >> 7);
        if (keyFlags) {
            int chr = 0;  // src: GUESS (medium) character produced by numpad translation
            if (GetKeyState(0x90) == 1) {
                switch ((int)keyCode) {
                case 0x47: chr = 0x37; break;
                case 0x48: chr = 0x38; break;
                case 0x49: chr = 0x39; break;
                case 0x4B: chr = 0x34; break;
                case 0x4C: chr = 0x35; break;
                case 0x4D: chr = 0x36; break;
                case 0x4F: chr = 0x31; break;
                case 0x50: chr = 0x32; break;
                case 0x51: chr = 0x33; break;
                case 0x52: chr = 0x30; break;
                case 0x53: chr = 0x2E; break;
                case 0xB5: chr = 0x2F; break;
                default: break;
                }
            }
            if (chr) {
                BSInputEventQueue_EnqueueCharEvent(BSInputEventQueue_pInstance, chr);
            } else if (vscan) {
                char leftShift = ((Struct_140e127c0_this*)this)->leftShiftState;
                char rightShift = ((Struct_140e127c0_this*)this)->rightShiftState;
                int pwszBuff = 0;  // src: GUESS (medium) ToUnicode output buffer
                if ((*(char*)&this->curState[58]) < 0 && (*(char*)&this->prevState[58]) >= 0)
                    *(char*)&this->capsLockOn = *(char*)&this->capsLockOn == 0;
                int unshifted = 1;
                if (rightShift < 0 || leftShift < 0)
                    unshifted = 0;
                char capsState = 0;
                if (unshifted != (*(char*)&this->capsLockOn == 0))
                    capsState = 0x80;
                g_BSWin32KeyboardDevice_Poll_data[0x10] = capsState;
                char altState;
                if ((*(char*)&this->curState[184]) < 0 || (*(char*)&this->curState[56]) < 0)
                    altState = 0x80;
                else
                    altState = 0;
                g_BSWin32KeyboardDevice_Poll_data[0x11] = altState;
                g_BSWin32KeyboardDevice_Poll_data[0x12] = altState;
                if (ToUnicode(vscan, keyCode, g_BSWin32KeyboardDevice_Poll_data, (LPWSTR)&pwszBuff, 2, 0) == 1) {
                    chr = (unsigned short)pwszBuff;
                    if ((unsigned short)pwszBuff)
                        BSInputEventQueue_EnqueueCharEvent(BSInputEventQueue_pInstance, chr);
                }
            }
        }
    }
    do {
        if (curState[-0x100]) {
            if (*curState)
                this->SetButtonState(keyIdx, timeDelta, true, true);
        }
        ++keyIdx;
        ++curState;
    } while (keyIdx < 0x100);
}

// sub_140e12bd0  name: BSWin32KeyboardDevice::Shutdown  // src: COMMONLIB (vtable slot 0x3: void Shutdown() override)
// sub_140e12bd0: call sub_140cfaeb0(global, this->field70), clear this->field70, return callee result.
void BSWin32KeyboardDevice::Shutdown() {
    SKD_FN(140e12bd0);
    s64 result = (long long)g_pBSDirectInputManager->ReleaseDevice(this->dInputDevice);
    this->dInputDevice = 0;
    return;
}
