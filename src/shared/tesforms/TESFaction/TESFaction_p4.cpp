// TESFaction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESFaction.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with TESFaction.cpp.
#include "types/TESFaction.h"
#include "global_names.h"  // global names
struct Actor;
#pragma warning(disable : 4700)
extern "C" void Actor_ClearCachedFactionFightReaction_9cf00(Actor* param_1, char param_2, long long param_3, long long param_4);  // 14069cf00
extern "C" Actor* Actor_IsInCombatWithGuard(Actor* param_1);  // 1406c9040
extern "C" float Calendar_GetDaysPassedExact(void* param_1);  // 140646020
extern "C" long long DAT_143230778;
extern "C" char DAT_1417f4248[];
extern "C" char DAT_1417ed6a8[];
extern "C" char DAT_14185c194[];
extern "C" char DAT_14324430c[];
extern "C" char DAT_1420a0820[];
extern "C" char DAT_1420a0838[];
extern "C" long long DAT_1421a05d0;

// sub_1403b5590  name: TESFaction::IsPlayerResistingArrest  // src: LE_MAP (?IsPlayerResistingArrest@TESFaction@@QAE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403b5590: float-timer state check on object (+0xf8 timer, +0x58 flags); returns liveness char.
char TESFaction::IsPlayerResistingArrest() {
    SKD_FN(1403b5590);
    // +0xf8 is the AITimeStamp slot, not a float member; keep the raw offset read.
    if (this->resistArrestTimeStamp.timeStamp == *(float*)kFloat_NegMax)
        return 0;
    int flags = this->data.flags;  // src: GUESS (medium)
    if ((flags & 8) != 0) {
        float pcEnemyFlagTime = this->pcEnemyFlagTimeStamp;  // src: GUESS (medium)
        if (pcEnemyFlagTime != *(float*)kFloat_Max) {
            float timeSum = (float)*(int*)iCrimeEnemyCoolDownTimer + pcEnemyFlagTime;  // src: GUESS (low)
            if (timeSum >= Calendar_GetDaysPassedExact((void*)Calendar_pInstance) * 24.0f) {
                if ((*(float*)AITimer_fTimer - this->resistArrestTimeStamp.timeStamp) < *(float*)fResistArrestTimer)
                    return 1;
                goto LABEL_8;
            }
            flags = this->data.flags;
        }
        this->data.flags = flags & 0xfffffff7;
        // vtbl slot 0x50 / 8 = 0x0A: AddChange(this, 2)
        this->AddChange(2);
        long long r8, r9;  // src: GUESS (low)
        Actor_ClearCachedFactionFightReaction_9cf00((Actor*)g_pPlayer, 1, r8, r9);
    }
LABEL_8:
    if (Actor_IsInCombatWithGuard((Actor*)g_pPlayer))
        return 1;
    *(unsigned int*)&this->resistArrestTimeStamp.timeStamp = 0xff7fffffu;  // -FLT_MAX
    return 0;
}
