// name: SetHDRParam_Execute  // src: EXE (script command table entry 14208f660 "SetHDRParam": its execute function)
// sub_140376880: call sub_140344ca0 with nine out-pointer varargs; on success copy them into a new sub_1414eeb20 object and return 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct ImageSpaceManager;

namespace {
// Struct_140376880_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140376880_o {
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
};
static_assert(sizeof(Struct_140376880_o) == 0x24, "Struct_140376880_o layout");
}
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void* ImageSpaceManager_GetConsoleBaseData(ImageSpaceManager*);  // 1414eeb20
extern "C" long long DAT_1433d40a0;

extern "C" char sub_140376880(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */ /* src: GUESS (low) */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    int valA = 0;  // src: GUESS (low)
    int valB = 0;  // src: GUESS (low)
    int valC = 0;  // src: GUESS (low)
    int valD = 0;  // src: GUESS (low)
    int valE = 0;  // src: GUESS (low)
    int valF = 0;  // src: GUESS (low)
    int valG = 0;  // src: GUESS (low)
    int valH = 0;  // src: GUESS (low)
    int valI = 0;  // src: GUESS (low)
    bool r = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &valA, &valG, &valD, &valB, &valC, &valH, &valI, &valE, &valF);
    if (r) {
        // result object is 0x24 bytes: nine floats in out-pointer order
        Struct_140376880_o* o = (Struct_140376880_o*)ImageSpaceManager_GetConsoleBaseData((ImageSpaceManager*)ImageSpaceManager_pInstance);
        o->unk08 = *(float*)&valB;
        o->unk0C = *(float*)&valC;
        o->unk00 = *(float*)&valA;
        o->unk04 = *(float*)&valD;
        o->unk10 = *(float*)&valH;
        o->unk14 = *(float*)&valI;
        o->unk18 = *(float*)&valE;
        o->unk1C = *(float*)&valF;
        o->unk20 = *(float*)&valG;
        return 1;
    }
    return r;
}
