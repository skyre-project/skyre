// BSWin32VirtualKeyboardDevice: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSWin32VirtualKeyboardDevice.h
#include "types/BSVirtualKeyboardDevice.h"
#include "types/BSWin32VirtualKeyboardDevice.h"
#include "types/BSWin32SystemUtility.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e12ea0_request: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e12ea0_request {
    unsigned char _pad_0[0x8];
    long long doneCallback;                    // 08  src: GUESS (medium)
    long long cancelCallback;                    // 10  src: GUESS (medium)
    long long userParam;                    // 18  src: GUESS (medium)
    unsigned int maxLength;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140e12ea0_request) == 0x28, "Struct_140e12ea0_request layout");
}
extern "C" char DAT_141a3d9e8[];
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" long long DebugPrintf(const char*);  // 14031c530
extern "C" char DAT_141b58020[];
extern "C" char str_141a3da58[];
extern "C" void BSVirtualKeyboardDevice_dtor_7c490(void* a);  // 140e7c490
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140e12ea0  name: BSWin32VirtualKeyboardDevice::Start  // src: COMMONLIB (vtable slot 0xb: void Start(const kbInfo* a_info) override)
long long BSWin32VirtualKeyboardDevice::Start(char* request /* src: GUESS (medium) */) {
    SKD_FN(140e12ea0);
    (void)((void*)this);
    BSWin32SystemUtility* sys = BSWin32SystemUtility_func();  // src: GUESS (medium) singleton input utility
    long long result = (long long)sys;  // src: GUESS (medium) default return is the singleton
    if (sys->isRunningOnSteamDeck) {
        *(long long*)&sys->virtualKeyboardDone = ((Struct_140e12ea0_request*)request)->doneCallback;
        *(long long*)&sys->virtualKeyboardCancel = ((Struct_140e12ea0_request*)request)->cancelCallback;
        *(long long*)&sys->virtualKeyboardUserParam = ((Struct_140e12ea0_request*)request)->userParam;
        void* steamUtils = sys->steamUtils;
        bool ok = (*(bool (**)(void*, void*, void*, const char*, unsigned, unsigned long long))(*(char**)steamUtils + 0xa0))(  // src: GUESS (medium) dispatch success flag
            steamUtils, nullptr, nullptr, str_Empty_19, ((Struct_140e12ea0_request*)request)->maxLength, *(unsigned long long*)request);
        if (!ok)
            return DebugPrintf(str_ShowGamepadTextInputFailed);
        result = ok;
    }
    return result;
}

// sub_140e12f50  name: BSWin32VirtualKeyboardDevice::~BSWin32VirtualKeyboardDevice  // src: COMMONLIB (vtable slot 0x0: ~BSWin32VirtualKeyboardDevice() override)
// sub_140e12f50: scalar deleting dtor for BSWin32VirtualKeyboardDevice (sized delete 0x70 when flags&1)
BSWin32VirtualKeyboardDevice* BSWin32VirtualKeyboardDevice::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140e12f50);
    *(void**)this = BSWin32VirtualKeyboardDevice_vftable;  // reset vtable to this class's before base teardown
    BSVirtualKeyboardDevice_dtor_7c490(this);  // src: GUESS (low)
    if (flags & 1)
        operator_delete_sized(this, 0x70);  // deleting-dtor path: free 0x70-byte object
    return this;  // src: GUESS (low)
}
