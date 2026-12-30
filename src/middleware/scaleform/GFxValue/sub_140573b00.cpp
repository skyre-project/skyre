#include "global_names.h"
// name: ContentMenu_OnLoginAnswer  // src: GUESS (confidence: medium) (by the code goes on after the login, shows the EULA, the default e-mail or the error)
// sub_140573b00: dispatch on event code a2, updating flag bytes on this object

namespace {
// Struct_140573b00_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140573b00_r {
    unsigned char _pad_0[0x11E];
    unsigned char unk11E[0x2];  // 11E  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140573b00_r) == 0x120, "Struct_140573b00_r layout");
}

namespace {
// Struct_140573b00_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140573b00_p {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xF0];
    unsigned char isLoggedIn;  // F8  src: GUESS (medium)
    unsigned char _pad_F9[0x2];
    unsigned char isLoginPending;  // FB  src: GUESS (low)
    unsigned char _pad_FC[0x60];
    unsigned int flags;  // 15C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140573b00_p) == 0x160, "Struct_140573b00_p layout");
}
extern "C" void* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" unsigned char IsLoginError(unsigned int);  // 140992430
extern "C" long long ContentMenu_ShowEULA(void*, unsigned int);  // 140572190
extern "C" long long ContentMenu_SetDefaultEmail(void*, void*);  // 140573d40
extern "C" long long ContentMenu_OnLoginError(void*, unsigned int);  // 1405727a0
extern "C" long long ContentMenu_OnLoginSuccess(void*);  // 1405738d0
extern "C" void* DAT_1420bb348;

extern "C" long long sub_140573b00(Struct_140573b00_p* menu /* src: GUESS (medium) */, unsigned int code /* src: GUESS (medium) */) {
    Struct_140573b00_p* p = menu;
    long long result;
    if (code) {
        if (code == 0x59) {
            *(unsigned short*)&p->isLoginPending = 0;
            return ContentMenu_ShowEULA(menu, 0);
        } else if (code == 0x5D) {
            p->isLoginPending = 1;
            p->isLoggedIn = 0;
            Struct_140573b00_r* r = (Struct_140573b00_r*)BSWin32SystemUtility_func();
            result = (long long)r;
            if (*(unsigned char*)&r->unk11E) {
                p->flags |= 4u;
            } else {
                return ContentMenu_SetDefaultEmail(menu, sDeveloperEmail_Bethesda_net);
            }
            return result;
        } else if (IsLoginError(code)) {
            return (*(long long (**)(void*, unsigned int, unsigned long long))(menu->vtbl))(menu, code, 0);
        } else {
            return ContentMenu_OnLoginError(menu, code);
        }
    } else {
        p->isLoggedIn = 1;
        return ContentMenu_OnLoginSuccess(menu);
    }
    return result;
}
