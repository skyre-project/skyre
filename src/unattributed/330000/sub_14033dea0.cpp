// name: HasTwoHandedWeaponEquipped_Condition  // src: EXE (script command table entry 14208b150 "HasTwoHandedWeaponEquipped": its condition function)
// sub_14033dea0: sets *outValue to 1.0 if the chain's weapon type is 5..7 or 9 (else 0.0); logs when TLS flag is set; returns 1.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/InventoryEntryData.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "types/AIProcess.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_14033dea0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033dea0_arg2;

// Opaque_14033dea0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033dea0_arg3;
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char DAT_14369a278[];
extern "C" char DAT_141839608[];
extern "C" void* DAT_1431dfb70;

extern "C" char sub_14033dea0(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_14033dea0_arg2* arg2 /* src: GUESS (low) */, Opaque_14033dea0_arg3* arg3 /* src: GUESS (low) */, double* outValue /* src: GUESS (high) */) {
    *outValue = 0;
    if (self) {
        Actor* refr = 0;  // src: GUESS (medium) — set only if form byte 0x1a is 0x3e
        if (self->formType == 0x3e)
            refr = (Actor*)self;
        if (refr) {
            AIProcess* equipped = (AIProcess*)refr->currentProcess;  // src: GUESS (medium) — object at +0xf8
            if (equipped) {
                InventoryEntryData* weaponSlot = equipped->GetCurrentWeapon(0);  // src: GUESS (medium) — AIProcess::GetCurrentWeapon
                if (weaponSlot) {
                    char* weapon = (char*)weaponSlot->object;  // src: GUESS (medium)
                    if (weapon) {
                        if (weapon[0x1a] == 0x29) {
                            unsigned char weaponType = weapon[0x19d];  // src: GUESS (medium)
                            double flag = ((unsigned char)(weaponType - 5) <= 2u || weaponType == 9) ? 1.0 : 0.0;  // src: GUESS (medium)
                            *(double*)outValue = flag;
                        }
                    }
                }
            }
        }
    }
    // Per-thread flag decides whether the result is logged.
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned)(*(unsigned*)g_tls_index) * 8);  // src: GUESS (low)
    if (tls->systemOutput) {
        double logValue = *(double*)outValue;  // src: GUESS (low)
        ConsoleLog_PrintLine(g_pConsoleLog, str_HasTwoHandedWeaponEquippedF, logValue);
    }
    return 1;
}
