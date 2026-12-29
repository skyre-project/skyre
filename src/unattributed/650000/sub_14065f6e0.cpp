// name: MessageBoxA  // src: LE_MAP (?MessageBoxA@@YAHPBD0I@Z, grow rv6 G1)
// MessageBox wrapper: TLS-tagged dispatch to sub_1409625f0 or direct MessageBoxA under a lock (sub_14065f6e0).
#include "types/Main.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BSTimer;

// Opaque_14065f6e0_extraA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14065f6e0_extraA;

// Opaque_14065f6e0_extraB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14065f6e0_extraB;

// Opaque_14065f6e0_extraC: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14065f6e0_extraC;

namespace {
// Struct_14065f6e0_blk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14065f6e0_blk {
    unsigned char _pad_0[0x770];
    unsigned int unk770;  // 770
    unsigned char _pad_774[0x4];
};
static_assert(sizeof(Struct_14065f6e0_blk) == 0x778, "Struct_14065f6e0_blk layout");
}

extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId(void);
extern "C" __declspec(dllimport) int MessageBoxA(void*, const char*, const char*, unsigned int);
extern "C" void BSTimer_Disable(BSTimer*);  // 140ce3ab0
extern "C" long long BSTimer_Enable(BSTimer*);  // 140ce3a50
extern "C" unsigned char MessageBoxMenu_Create_625f0(long long param_1, long long param_2, unsigned char param_3, unsigned param_4, unsigned param_5, long long param_6, ...);  // 1409625f0
extern "C" unsigned char BSInputDeviceManager_GetBackgroundMouse(char* a);  // 140cf9770
extern "C" void sub_140cf9790(void*, bool);
extern "C" void sub_14065f6d0();
extern "C" char DAT_1432755f0[];
extern "C" char DAT_1420b6250;
extern "C" char DAT_1420b6388;
extern "C" char* DAT_143204b30;
extern "C" char DAT_143331f73;
extern "C" int DAT_143331f6c;
extern "C" Main* DAT_143230530;
extern "C" void* DAT_1420b61c0;
extern "C" void* DAT_1420b6190;
extern "C" void* DAT_1420b61a8;
extern "C" unsigned int DAT_14369a278;

// sub_140cf9770  name: BSInputDeviceManager::GetBackgroundMouse  // src: COMMUNITY (CrashLogger; the code agrees: reads flag +0x70 of device at +0x68, used before MessageBoxA)
// sub_140cf9770  name: BSInputDeviceManager::GetBackgroundMouse  // src: COMMUNITY (CrashLogger; the code agrees: reads flag +0x70 of device at +0x68, used before MessageBoxA)
extern "C" int sub_14065f6e0(const char* lpText /* src: GUESS (high) message body */, const char* lpCaption /* src: GUESS (high) message title */, unsigned int uType /* src: GUESS (high) MessageBox style flags */) {
    unsigned char buttonType = uType & 0xF;  // src: GUESS (medium) low nibble of uType selects buttons
    unsigned int result = 6;  // src: GUESS (medium) default return = IDYES
    if (bBlockMessageBoxes_MESSAGES)
        return (int)(buttonType != 2) + 5;
    BSTimer_Disable((BSTimer*)g_appTimer);
    if (!g_MessageBoxA_5f6e0_flag || !g_Main_ctor_ptr) {
        if (!g_MessageBoxA_5f6e0_flag_2 || g_MessageBoxA_5f6e0_int != 1) {
            if (appMain && GetCurrentThreadId() != appMain->threadID && !BSInputDeviceManager_GetBackgroundMouse(g_Main_ctor_ptr)) {
                ((void (*)(char*, unsigned char))sub_140cf9790)(g_Main_ctor_ptr, 1);
            }
            result = MessageBoxA(nullptr, lpText, lpCaption, uType);
        }
        BSTimer_Enable((BSTimer*)g_appTimer);
        return result;
    }
    g_MessageBoxA_5f6e0_flag = 0;
    Opaque_14065f6e0_extraA* extraA = nullptr;  // src: GUESS (low) dialog context arg
    Opaque_14065f6e0_extraB* extraB = nullptr;  // src: GUESS (low) dialog context arg
    Opaque_14065f6e0_extraC* extraC = nullptr;  // src: GUESS (low) dialog context arg
    if (buttonType == 3) {
        extraC = (Opaque_14065f6e0_extraC*)sYesToAllText;
        extraA = (Opaque_14065f6e0_extraA*)sYesText;
        extraB = (Opaque_14065f6e0_extraB*)sNoText;
    } else if (buttonType == 4) {
        extraA = (Opaque_14065f6e0_extraA*)sYesText;
        extraB = (Opaque_14065f6e0_extraB*)sNoText;
    }
    if ((buttonType & 0xFD) != 0) {
        char* tls = (char*)__readgsqword(0x58);  // src: GUESS (medium) TEB ThreadLocalStoragePointer
        Struct_14065f6e0_blk* blk = (Struct_14065f6e0_blk*)*(char**)(tls + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) per-thread block from TLS slot
        unsigned int timeoutTicks = blk->unk770;  // src: GUESS (low) per-thread field at +0x770
        MessageBoxMenu_Create_625f0((long long)lpText, (long long)(&sub_14065f6d0), 0, timeoutTicks, 0xA,
                                    (long long)extraA, (long long)extraB, (long long)extraC, 0LL);
        g_MessageBoxA_5f6e0_flag = 1;
    } else if (g_MessageBoxA_5f6e0_flag_2 && g_MessageBoxA_5f6e0_int == 1) {
        if (buttonType == 2)
            result = 5;
        g_MessageBoxA_5f6e0_flag = 1;
    } else {
        if (appMain && GetCurrentThreadId() != appMain->threadID && !BSInputDeviceManager_GetBackgroundMouse(g_Main_ctor_ptr)) {
            ((void (*)(char*, unsigned char))sub_140cf9790)(g_Main_ctor_ptr, 1);
        }
        result = MessageBoxA(nullptr, lpText, lpCaption, uType);
        g_MessageBoxA_5f6e0_flag = 1;
    }
    BSTimer_Enable((BSTimer*)g_appTimer);
    return result;
}
