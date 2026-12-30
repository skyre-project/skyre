// SleepWaitMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SleepWaitMenu.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with SleepWaitMenu.cpp.
#include "types/PlayerCharacter.h"
#include "types/SleepWaitMenu.h"
#include <stdint.h>
#include <stddef.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

namespace {
// Struct_1409752a0_fxDelegate: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409752a0_fxDelegate {
    unsigned char _pad_0[0x10];
    double hours;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409752a0_fxDelegate) == 0x18, "Struct_1409752a0_fxDelegate layout");
}
struct PlayerCharacter;
struct UIMessageQueue;
namespace {
// Struct_1409752a0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409752a0_record {
    unsigned char _pad_0[0x30];
    int unk30;  // 30
    unsigned char _pad_34[0x1C];
    char isSleeping;                         // 50  src: GUESS (medium)
    char isConfirmed;                         // 51  src: GUESS (low)
    unsigned char _pad_52[0x6];
};
static_assert(sizeof(Struct_1409752a0_record) == 0x58, "Struct_1409752a0_record layout");
}
extern "C" void UIUtils_PlayMenuSound_920a0(const void* arg);  // 1409920a0
extern "C" unsigned char UIMessageQueue_HasMessage(void* a, void* b, int c);  // 14116e0d0
extern "C" long long ShowFaderMenu(char a, char b, float c, char d, float e);  // 14098dd00
extern "C" void PlayerCharacter_Wait(void* a, long long b);  // 1407414c0
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" PlayerCharacter* DAT_143230778;
extern "C" float DAT_1420bb900;
typedef int errno_t;
extern "C" errno_t Calendar_GetTimeDateString(long long* self, char* buffer, unsigned bufSize, char withEraTail);  // 140646170
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void* self, void* slot2, long long extra, const char* name, void* recs, unsigned int count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890
extern "C" long long* DAT_1421a05d0;
namespace {

struct GFxValueLocal {
    void* obj;
    unsigned int type;
    unsigned int pad;
    char* str;

    __forceinline GFxValueLocal(char* s) : obj(nullptr), type(4), str(s) {}
    __forceinline ~GFxValueLocal() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(obj, this, str);
        }
    }
};

}

// sub_1409752a0  name: SleepWaitMenu::OK  // src: EXE (FxDelegate callback "OK" registered by sub_140975190, vtable slot of that class)
// sub_1409752a0: conditional update of a dispatch record (+0x18), calling helpers keyed by a double at a1+0x28.
void SleepWaitMenu::OK() {
    SKD_FN(1409752a0);
    if (UIMessageQueue_HasMessage(g_pUIMessageQueue, &g_pInterfaceStrings->sleepWaitMenu, 3))
        return;
    // +0x18 holds a dispatch record pointer here (the header's int8 depthPriority is not used)
    Struct_1409752a0_record* record = (Struct_1409752a0_record*)*(char**)&this->depthPriority;  // src: GUESS (medium)
    if (!record)
        return;
    UIUtils_PlayMenuSound_920a0(g_pInterfaceStrings->uiMenuOK.data);
    if (record->isSleeping) {
        ShowFaderMenu(1, 1, fSleepFaderTime_Interface, 1, 0.0f);
        g_pPlayer->Sleep_140741370((long long)((Struct_1409752a0_fxDelegate*)this->fxDelegate)->hours);
    } else {
        PlayerCharacter_Wait(g_pPlayer, ((Struct_1409752a0_fxDelegate*)this->fxDelegate)->hours);
    }
    record->isConfirmed = 1;
    record->unk30 = 0;
}

// sub_140975470  name: SleepWaitMenu::UpdateCurrentTime  // src: LE_MAP (?UpdateCurrentTime@SleepWaitMenu@@IAEXXZ, matched by unique string "SetCurrentTime")
// sub_140975470: formats current time string and invokes "SetCurrentTime" on the menu GFxValue
void SleepWaitMenu::UpdateCurrentTime() {
    SKD_FN(140975470);
    // Only proceed for the menu states 6..8 (masked flag bits)
    unsigned int flags = (*reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x40) & 0x8Fu) - 6u;  // src: GUESS (medium)
    if (flags <= 2u) {
        char timeStr[0x108];  // src: GUESS (high) (passed as output buffer to GetTimeDateString)
        Calendar_GetTimeDateString(Calendar_pInstance, timeStr, 0x104u, 0);
        GFxValueLocal val(timeStr);  // src: GUESS (high) (wraps timeStr for the Invoke argument)
        bool isDisplayObj = (*reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 0x40) & 0x8Fu) == 8;  // src: GUESS (medium)
        GFxValue_ObjectInterface_Invoke(
            *reinterpret_cast<void***>(reinterpret_cast<char*>(this) + 0x38),
            *reinterpret_cast<char**>(reinterpret_cast<char*>(this) + 0x48),
            0,
            "SetCurrentTime",
            &val,
            1u,
            isDisplayObj ? 1 : 0);
    }
}
