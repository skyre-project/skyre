// name: SetBloodParam_Execute  // src: EXE (script command table entry 142091a00 "SetBloodParam": its execute function)
// sub_140379960: console command handler for clear / set / add / clearall
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/BSTempEffectWeaponBlood.h"
#include "types/TESObjectREFR.h"
#include "types/NiAVObject.h"
#include <string.h>
#include "global_names.h"  // global names
struct BSFadeNode;
struct BSTempEffectWeaponBlood;

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" BSTempEffectWeaponBlood* BSTempEffectWeaponBlood_GetEffectForWeapon(BSFadeNode* key);  // 1404b5b30
extern "C" void BSTempEffectWeaponBlood_ClearEffectForWeapon(void* key);  // 1404b5d00
extern "C" void BSTempEffectWeaponBlood_ClearAllEffects();  // 1404b5de0
extern "C" void BSTempEffectWeaponBlood_SetBlood(BSTempEffectWeaponBlood* self, float alpha, char a3);  // 1404b5f30
extern "C" void BSTempEffectWeaponBlood_AddBlood(BSTempEffectWeaponBlood* self, float dt);  // 1404b5fb0

extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be00;

extern "C" bool sub_140379960(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unkArg7 /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    char poption[512] /* name src: FO4_PDB */;  // name was: cmd (GUESS high)
    float value = -1.0f;  // src: GUESS (medium)

    if (!Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, poption, &value))
        return false;

    if (apRefObject) {
        // vtable slot 0x070 (offset 0x380): fetch the target's 3D node as the key object
        NiAVObject* key = apRefObject->Get3D2();  // src: GUESS (medium)
        if (key) {
            BSTempEffectWeaponBlood* entry = BSTempEffectWeaponBlood_GetEffectForWeapon((BSFadeNode*)key);  // src: GUESS (medium)
            if (!_stricmp(poption, "clear")) {
                BSTempEffectWeaponBlood_ClearEffectForWeapon(key);  // BSTempEffectWeaponBlood::ClearEffectForWeapon
            }
            int cmpSet = _stricmp(poption, "set");  // src: GUESS (low)
            float maxVal = kFloat_1_copy10;  // src: GUESS (medium)
            if (!cmpSet) {
                if (value == -1.0f || value > maxVal) {
                    value = maxVal;
                } else if (value < 0.0f) {
                    value = 0.0f;
                }
                BSTempEffectWeaponBlood_SetBlood(entry, value, 1);
            }
            if (!_stricmp(poption, "add")) {
                if (value == -1.0f) {
                    value = kFloat_0p25;
                } else if (value > maxVal) {
                    value = maxVal;
                } else if (value < 0.0f) {
                    value = 0.0f;
                }
                BSTempEffectWeaponBlood_AddBlood(entry, value);
            }
        }
    }

    if (!_stricmp(poption, "clearall")) {
        BSTempEffectWeaponBlood_ClearAllEffects();
    }

    return true;
}
