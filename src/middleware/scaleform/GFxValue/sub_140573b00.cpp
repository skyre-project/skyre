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
    void* unk00;  // 00
    unsigned char _pad_8[0xF0];
    unsigned char unkF8;  // F8
    unsigned char _pad_F9[0x2];
    unsigned char unkFB;  // FB
    unsigned char _pad_FC[0x60];
    unsigned int unk15C;  // 15C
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

extern "C" long long sub_140573b00(Struct_140573b00_p* a1, unsigned int a2) {
    Struct_140573b00_p* p = a1;
    long long result;
    if (a2) {
        if (a2 == 0x59) {
            *(unsigned short*)&p->unkFB = 0;
            return ContentMenu_ShowEULA(a1, 0);
        } else if (a2 == 0x5D) {
            p->unkFB = 1;
            p->unkF8 = 0;
            Struct_140573b00_r* r = (Struct_140573b00_r*)BSWin32SystemUtility_func();
            result = (long long)r;
            if (*(unsigned char*)&r->unk11E) {
                p->unk15C |= 4u;
            } else {
                return ContentMenu_SetDefaultEmail(a1, sDeveloperEmail_Bethesda_net);
            }
            return result;
        } else if (IsLoginError(a2)) {
            return (*(long long (**)(void*, unsigned int, unsigned long long))(a1->unk00))(a1, a2, 0);
        } else {
            return ContentMenu_OnLoginError(a1, a2);
        }
    } else {
        p->unkF8 = 1;
        return ContentMenu_OnLoginSuccess(a1);
    }
    return result;
}
