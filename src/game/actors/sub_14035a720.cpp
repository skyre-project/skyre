// name: Wait_Execute  // src: EXE (script command table entry 1420823c0 "Wait": its execute function)
// sub_14035a720: probe via sub_140344ca0, RTTI-cast to Actor, then update state on match; returns 1 on handled paths.
#include "types/AIProcess.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/TESPackage.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void TESPackage_SetWaiting(void* self, char on);  // 140496f30
extern "C" TESPackage* ExtraDataList_GetPackageExtra(void* self);  // 140164cc0
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420df628[];

extern "C" char sub_14035a720(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* flags /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    TESPackage* matchedPackage = 0;  // src: GUESS (medium) (filled by the parser as out-param)
    char parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &matchedPackage);  // src: GUESS (medium) (parse success flag)
    if (parsed) {
        Actor* castResult = (Actor*)RTDynamicCast_a97da(apRefObject, 0, (void*)TESObjectREFR_TypeDescriptor, (void*)Actor_TypeDescriptor, 0);  // src: GUESS (medium) (RTTI cast result)
        Actor* castObj = castResult;  // src: GUESS (medium)
        if (castResult) {
            if (matchedPackage) {
                TESPackage* curPackage = castResult->GetPackageSetAsPcurrent();  // src: GUESS (medium)
                TESPackage* match = curPackage;  // src: GUESS (medium)
                if (curPackage != matchedPackage) {
                    match = ExtraDataList_GetPackageExtra(&castObj->extraList);
                }
                if (curPackage == matchedPackage || match == matchedPackage) {
                    unsigned char pkgState = matchedPackage->packData.packType;  // src: GUESS (medium)
                    if (pkgState == 2) {
                        TESPackage_SetWaiting(matchedPackage, 1);
                        castObj->currentProcess->SetProcedureIndexRunning(2);
                        return 1;
                    }
                    if (pkgState == 7 || pkgState == 1) {
                        TESPackage_SetWaiting(matchedPackage, 1);
                    }
                }
            }
        }
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
