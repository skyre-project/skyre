// name: FireWeapon_Execute  // src: EXE (script command table entry 1420880e0 "FireWeapon": its execute function)
// sub_140364650: forwards to sub_140344ca0 and, on success, dispatches on the resolved record's type byte (0x29) to sub_1406e49e0 / sub_1406676b0 or sub_14028c450.
#include "types/TESAmmo.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/TESObjectWEAP.h"
#include <windows.h>
#include "global_names.h"  // global names
struct TESAmmo;
struct TESObjectREFR;
struct TESObjectWEAP;

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void TaskQueueInterface_QueueWeaponFire(void*, TESObjectWEAP*, TESObjectREFR*, TESAmmo*);  // 1406676b0
extern "C" void* DAT_143242650;

extern "C" char sub_140364650(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* flags /* src: GUESS (low) */, int* offset /* src: GUESS (medium) */) {
    TESObjectWEAP* resolved = 0;  // out param of sub_140344ca0 (src: GUESS (low))
    TESAmmo* ammo = 0;  // out param of sub_140344ca0 (src: GUESS (low))
    // Script::ParseParameters; its out params carry the resolved record and ammo
    char parsed = Script_ParseParameters((char*)self, (char*)data, (unsigned*)offset, ref, (long long)secondRef, script, (long long)ctx, &resolved, &ammo);  // src: GUESS (low)
    if (parsed) {
        if (ref) {
            TESObjectWEAP* record = resolved;  // src: GUESS (medium)
            if (record) {
                // type byte 0x29 selects the weapon/ammo dispatch path
                if (((char*)record)[0x1A] == 0x29) {
                    if (TaskQueueInterface_ShouldUseTaskQueue()) {
                        TaskQueueInterface_QueueWeaponFire(TaskQueueInterface_pInstance, record, ref, ammo);
                        return 1;
                    }
                    record->Fire(ref, ammo, 0, 0);
                }
            }
        }
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
