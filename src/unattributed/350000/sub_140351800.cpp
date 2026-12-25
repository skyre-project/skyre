// name: CastImmediateOnSelf_Execute  // src: EXE (script command table entry 142087e10 "CastImmediateOnSelf": its execute function)
// sub_140351800: gate on sub_140344ca0, then query a3 and dispatch a vfunc on the resulting object.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/MagicCaster.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TES;
struct TESObjectCELL;
struct TESObjectREFR;
extern "C" unsigned char TES_IsCellLoaded(TES*, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" long long DAT_1432303b8;

extern "C" char sub_140351800(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */ /* src: GUESS (low) */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    long long target = 0;  // src: GUESS (low) out-param of sub_140344ca0, used as a vfunc receiver
    char parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &target);  // src: GUESS (low)
    if (parsed) {
        if (apRefObject) {
            if (target) {
                // Skip when the target's type/state query returns 4.
                if ((*(unsigned (**)(long long))(*(char**)target + 0x298))(target) != 4) {
                    MagicCaster* ctrl = (MagicCaster*)(((char* (*)(char*, int))(*(const TESObjectREFR_vtbl**)(apRefObject))->GetMagicCaster)((char*)apRefObject, 3));  // src: GUESS (low)
                    MagicCaster* ctrlCopy = ctrl;  // src: GUESS (low)
                    if (ctrl) {
                        ctrl->InterruptCast(false);
                        TESObjectCELL* holder = apRefObject->parentCell;  // src: GUESS (low)
                        if (holder) {
                            if (TES_IsCellLoaded((TES*)g_tes, holder, 1)) {
                                if (TES_IsCellLoaded((TES*)g_tes, holder, 0)) {
                                    unsigned char z = 0;
                                    ((void (*)(char*, long long, int, char*, float, unsigned char, float, long long))(*(MagicCaster_vtbl**)ctrlCopy)->CastSpellImmediate)((char*)ctrlCopy, target, 0, (char*)apRefObject, 1.0f, z, 0.0f, 0);
                                }
                            }
                        }
                    }
                }
            }
        }
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
