// name: SetTintParam_Execute  // src: EXE (script command table entry 14208f610 "SetTintParam": its execute function)
// sub_1403767a0: parse "R G B A" params into a 4-float record; returns 1 on success, logs and returns 0 on failure.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403767a0_color: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403767a0_color {
    unsigned char _pad_0[0x30];
    float alpha;                        // 30  src: GUESS (medium)
    float red;                        // 34  src: GUESS (medium)
    float green;                        // 38  src: GUESS (medium)
    float blue;                        // 3C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403767a0_color) == 0x40, "Struct_1403767a0_color layout");
}
struct ImageSpaceManager;
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* ImageSpaceManager_GetConsoleBaseData(ImageSpaceManager* a);  // 1414eeb20
extern "C" ImageSpaceManager* DAT_1433d40a0;
extern "C" void* DAT_1431dfb70;

extern "C" char sub_1403767a0(Script* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* parseCtx3 /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedFlag /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    int comp0 = 0;  // src: GUESS (low)
    int comp1 = 0;  // src: GUESS (low)
    int comp2 = 0;  // src: GUESS (low)
    int comp3 = 0;  // src: GUESS (low)
    if (Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, (unsigned*)auiOffset, parseCtx3, (long long)apContainer, apScript, (long long)apScriptLocals, &comp0, &comp1, &comp2, &comp3)) {
        Struct_1403767a0_color* color = (Struct_1403767a0_color*)ImageSpaceManager_GetConsoleBaseData(ImageSpaceManager_pInstance);  // src: GUESS (medium)
        color->red = *(float*)&comp0;
        color->green = *(float*)&comp1;
        color->blue = *(float*)&comp2;
        color->alpha = *(float*)&comp3;
        return 1;
    } else {
        ConsoleLog_PrintLine(g_pConsoleLog, "params: R G B A");
        return 0;
    }
}
