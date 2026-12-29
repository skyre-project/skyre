// name: Papyrus_Game_AddAchievement  // src: EXE (Papyrus native registration "Game"."AddAchievement")
// sub_140a23dd0: format "*Achievement %d awarded*" into stack buf, vcall +0x18 on a1, then notify or fall back via vcall +0x28.
#include "types/BSWin32AwardsSystemUtility.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "global_names.h"  // global names
struct TESDataHandler;

// Opaque_140a23dd0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a23dd0_a2;

// Opaque_140a23dd0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a23dd0_a3;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" BSWin32AwardsSystemUtility* BSWin32AwardsSystemUtility_QInstance(void);  // 14159a840
extern "C" char TESDataHandler_CheckModsLoaded(TESDataHandler* p, char b);  // 1401bfa00
extern "C" char DAT_14199f6d8[];
extern "C" TESDataHandler* DAT_14219ded8;

extern "C" char sub_140a23dd0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a23dd0_a2* a2, Opaque_140a23dd0_a3* a3, unsigned int achievementId /* src: GUESS (medium) */) {
    char achievementMsg[1032];  // src: GUESS (medium) formatted "*Achievement %d awarded*" text
    char returnValue;  // src: GUESS (medium) result of the notify call
    crt_sprintf_s_18990(achievementMsg, 0x400u, str_AchievementDAwardedAWinnarIsYou, achievementId);
    ((void (*)(void*, char*, unsigned long long))(*(BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_3)(self, achievementMsg, 0);
    returnValue = TESDataHandler_CheckModsLoaded(g_pTESDataHandler, true);  // src: GUESS (low)
    if (!returnValue) {
        // notify failed, fall back to the secondary handler
        BSWin32AwardsSystemUtility* notifier = BSWin32AwardsSystemUtility_QInstance();  // src: GUESS (medium) object returned by the getter
        return (char)(long long)notifier->DoUnlockAward(achievementId);
    }
    return returnValue;  // src: GUESS (low)
}
