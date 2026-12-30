// name: ContentMenu_OnLoginEvent  // src: GUESS (confidence: low) (gives a login event with code 0 to the success path, else to the error function)
#include "types/BSWin32SystemUtility.h"
#include <intrin.h>
// sub_140574460: type-dispatch on *a2 (0x59 / 0 cases), then release of a2[1] refcount pair.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140574460_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140574460_a1 {
    unsigned char _pad_0[0xFB];
    unsigned char isLoginPending[0x5];  // FB  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140574460_a1) == 0x100, "Struct_140574460_a1 layout");
}

namespace {
// Struct_140574460_a2_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140574460_a2::unk00; class not known)
struct Struct_140574460_a2_unk00 {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
};
static_assert(sizeof(Struct_140574460_a2_unk00) == 0x1C, "Struct_140574460_a2_unk00 layout");
}

namespace {
// Struct_140574460_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140574460_a2 {
    Struct_140574460_a2_unk00* response;   // 00  src: GUESS (medium)
    void* refBlock;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140574460_a2) == 0x10, "Struct_140574460_a2 layout");
}

extern "C" void* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" void BSSystemUtility_CallVirtualSlot17(void*** a);  // 141599430
extern "C" void LoginMenu_OnLinkToSteamFailed();  // 140573e80
extern "C" long long ContentMenu_OnLoginSuccess(void* self);  // 1405738d0
extern "C" long long ContentMenu_ShowEULA(void* self, int v);  // 140572190
extern "C" void* DAT_1432049b8;

namespace {
struct RC {
    void** vt;
    volatile long strong;
    volatile long weak;
};
}

extern "C" long long sub_140574460(Struct_140574460_a1* menu /* src: GUESS (medium) */, Struct_140574460_a2* reply /* src: GUESS (medium) */, unsigned char* keepAlive /* src: GUESS (medium) */) {
    long long result = (long long)reply->response;
    unsigned ecx = reply->response->unk18;
    if (ecx == 0) {
        if (!((char*)menu)[0xf8] && ((char*)menu)[0xfa]) {
            ((char*)menu)[0xfa] = 0;
            g_pMenu = menu;
            BSWin32SystemUtility* p = (BSWin32SystemUtility*)BSWin32SystemUtility_func();
            *(void**)&p->unk060[20] = (void*)LoginMenu_OnLinkToSteamFailed;
            void* q = BSWin32SystemUtility_func();
            BSSystemUtility_CallVirtualSlot17((void***)q);
        }
        result = ContentMenu_OnLoginSuccess(menu);
    } else if (ecx == 0x59) {
        *(unsigned short*)menu->isLoginPending = 0x100;
        result = ContentMenu_ShowEULA(menu, 0);
        *keepAlive = 0;
    }
    RC* rc = (RC*)reply->refBlock;
    if (rc) {
        result = (unsigned)_InterlockedExchangeAdd(&rc->strong, -1);
        if ((long)result == 1) {
            result = (*(long long (**)(void*))(*(char**)rc))(rc);
            if (_InterlockedExchangeAdd(&rc->weak, -1) == 1)
                (*(void (**)(void*))(*(char**)rc + 8))(rc);
        }
    }
    return result;
}
