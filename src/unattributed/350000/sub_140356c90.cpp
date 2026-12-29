// name: ModPCMiscStat_Execute  // src: EXE (script command table entry 142084bc0 "ModPCMiscStat": its execute function)
// sub_140356c90: forward to sub_140344ca0; on success, build a char** via sub_140eb0f90, call sub_14024a230(p,z), release temp, return 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"

// Opaque_140356c90_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140356c90_p;
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" int MiscStatManager_ModVal(void* a1, int a2);  // 14024a230

namespace {
struct Guard {
    char buf[8];
    ~Guard() {}
};
}

// Forwards to the parser; on success, wraps the parsed text and returns 1.
extern "C" char sub_140356c90(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    Guard guard;  // src: GUESS (low)
    char scriptBuf[520];  // src: GUESS (medium) parse output buffer
    int count = 0;  // src: GUESS (low) count out-param of the parser
    bool ok = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, scriptBuf, &count);
    if (ok) {
        Opaque_140356c90_p* p = (Opaque_140356c90_p*)BSFixedString_ctor_b0f90(guard.buf, scriptBuf);  // src: GUESS (low)
        MiscStatManager_ModVal(p, count);
        BSFixedString_Release(guard.buf);
        return 1;
    }
    return ok;
}
