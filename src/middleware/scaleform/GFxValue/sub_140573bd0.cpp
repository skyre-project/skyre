#include "global_names.h"
// name: ContentMenu_OnLoginStateAnswer  // src: GUESS (confidence: medium) (marks the login as done for code 0, shows the EULA for 0x59, else the error)
// sub_140573bd0: dispatch on control code (0 -> flag+sub_1405738d0; 0x59/0x5D special; else vfunc or sub_1405727a0)

namespace {
// Struct_140573bd0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140573bd0_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xF0];
    unsigned char isLoggedIn;  // F8  src: GUESS (medium)
    unsigned char _pad_F9[0x2];
    unsigned char isLoginPending;  // FB  src: GUESS (low)
    unsigned char _pad_FC[0x60];
    unsigned int flags;  // 15C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140573bd0_a1) == 0x160, "Struct_140573bd0_a1 layout");
}
extern "C" void* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" char IsLoginError(unsigned);  // 140992430
extern "C" long long ContentMenu_ShowEULA(void*, unsigned);  // 140572190
extern "C" long long ContentMenu_SetDefaultEmail(void*, void*);  // 140573d40
extern "C" long long ContentMenu_OnLoginError(void*, unsigned);  // 1405727a0
extern "C" long long ContentMenu_OnLoginSuccess(void*);  // 1405738d0
extern "C" void* DAT_1420bb348;

extern "C" long long sub_140573bd0(Struct_140573bd0_a1* object /* src: GUESS (low) */, unsigned code /* src: GUESS (medium) */) {
    if (code == 0) {
        object->isLoggedIn = 1;
        return ContentMenu_OnLoginSuccess(object);
    }
    if (code == 0x59) {
        *(unsigned short*)&object->isLoginPending = 0;
        return ContentMenu_ShowEULA(object, 0);
    }
    if (code == 0x5d) {
        object->isLoginPending = 1;
        object->isLoggedIn = 0;
        char* result = (char*)BSWin32SystemUtility_func();
        if (result[0x11e]) {
            object->flags |= 4u;
            return (long long)result;
        }
        return ContentMenu_SetDefaultEmail(object, sDeveloperEmail_Bethesda_net);
    }
    if (IsLoginError(code)) {
        return (*(long long (**)(void*, unsigned, int))(object->vtbl))(object, code, 0);
    }
    return ContentMenu_OnLoginError(object, code);
}
