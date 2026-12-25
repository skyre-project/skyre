// name: PipboyRadio_Execute  // src: EXE (script command table entry 142086e70 "PipboyRadio": its execute function)
// sub_140363670: forwards 8 args to sub_140344ca0 with a 520-byte scratch buffer; returns bool(result != 0).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0

extern "C" bool sub_140363670(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* auxA /* src: GUESS (low) */, TESObjectREFR* auxB /* src: GUESS (low) */, Script* auxC /* src: GUESS (low) */, ScriptLocals* auxD /* src: GUESS (low) */, double* reserved7 /* src: GUESS (low) */, int* off /* src: GUESS (medium) */) {
    char scratch[520];  // src: GUESS (high) 520-byte buffer passed through to callee
    s64 secondOutput = 0;  // retail [rsp+0x50]: the 2nd output (stack slot 4)
    return Script_ParseParameters((char*)self, (char*)data, (unsigned*)off, auxA, (long long)auxB, auxC, (long long)auxD, scratch, &secondOutput) != 0;
}
