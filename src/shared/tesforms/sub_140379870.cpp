// name: RegisterPrefix_Execute  // src: EXE (script command table entry 142091a50 "RegisterPrefix": its execute function)
// sub_140379870: builds a 512-byte path buffer via sub_140344ca0; if it returns true, appends "\\" if needed and calls sub_140ecf7d0 with "data\\".
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
#include "global_names.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void BSResource_RegisterPrefix(void* a, void* b, long long c);  // 140ecf7d0
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8
extern "C" char str_1417ff758[];

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140379870(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    unsigned char parseResult;  // src: GUESS (high) result of Script::ParseParameters
    u64 len;  // src: GUESS (medium) string length of the path buffer
    char input[512] /* name src: FO4_PDB */;  // name was: pathBuf (GUESS high) 512-byte path buffer
    crt_memset(input, 0, 0x200);
    parseResult = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, input);
    if (parseResult == 1) {
        len = 0xFFFFFFFFFFFFFFFFull;
        while (input[++len] != 0);
        if (len - 1 <= 0x102) {
            if (input[len - 1] != 0x5C)
                *(unsigned short*)&input[len] = 0x5C;
            BSResource_RegisterPrefix(input, str_Data_copy3, 0);
        }
    }
    return (unsigned int)(unsigned char)(parseResult);
}
