// name: ProcessLists::StopCombatandAlarmonPlayerTeammates  // src: FO4_PDB (?StopCombatandAlarmonPlayerTeammates@ProcessLists@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.4, gap 8.6)
// sub_140781090: iterate a1's handle array, resolve each to an object, run flagged teardown, and release its refcount.
#include "types/NiRefObject.h"
#include "types/PlayerCharacter.h"
#include "types/ProcessLists.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct AIProcess;
struct Actor;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void* handle, void* out);  // 14018ff80
extern "C" void AIProcess_SetEndAlarm(void* a, unsigned char b);  // 1406eb4f0
extern "C" void AIProcess_SetHigh_NumberGuardsPursuing(AIProcess* a, void* b);  // 1406fd9e0
extern "C" void CombatManager_StopCombatWithActor(void* self, Actor* arg);  // 1408522a0
extern "C" int sub_140781090(char* holder /* src: GUESS (low) */);

extern "C" char* DAT_143254a78;
extern "C" char* DAT_1431df300;
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))

extern "C" int sub_140781090(char* holder)  // src: GUESS (low)
{
    ProcessLists* const self_ = (ProcessLists*)holder;
    unsigned i;
    char r = 0;
    // holder +0x40 = handle count, +0x30 = handle array
    for (i = 0; i < self_->highActorHandles.size; ++i) {
        char* resolved = 0;  // src: GUESS (medium)
        r = BSPointerHandleManagerInterface_GetSmartPointer_8ff80((char*)self_->highActorHandles.data + 4 * i, &resolved);  // src: GUESS (low)
        char* refr = resolved;  // src: GUESS (medium)
        if (refr) {
            // flag bit 26 in the object's flags word marks it for teardown
            if ((*(unsigned*)(refr + 0xe8) >> 26) & 1) {
                CombatManager_StopCombatWithActor(pCombatManager, (Actor*)refr);
                if (refr == TESObjectREFR_pPlayerRefr)
                    sub_140781090(holder);  // src: GUESS (low)
                if (*(char**)(refr + 0xf8))
                    AIProcess_SetHigh_NumberGuardsPursuing((AIProcess*)*(char**)(refr + 0xf8), 0);
                if (refr == (char*)g_pPlayer) {
                    g_pPlayer->resistArrestCrime = nullptr;
                    (*(unsigned char*)&g_pPlayer->playerFlags.attemptedYieldInCurrentCombat) &= 0xbf;
                    g_pPlayer->SetEscaping(0, 0);
                }
                if (*(char**)(refr + 0xf8))
                    AIProcess_SetEndAlarm(*(char**)(refr + 0xf8), 1);
                r = (*(char (**)(char*))(*(char**)refr + 0x728))(refr);
            }
        }
        if (refr) {
            // release the refcount taken by the handle resolve; free via vtable when it hits a 0x400 boundary
            long rc = _InterlockedDecrement((volatile long*)(refr + 0x28));
            r = rc;
            if ((rc & 0x3ff) == 0)
                r = ((char (*)(char*))(*(const NiRefObject_vtbl**)(refr + 0x20))->DeleteThis)(refr + 0x20);
        }
    }
    return r;
}
