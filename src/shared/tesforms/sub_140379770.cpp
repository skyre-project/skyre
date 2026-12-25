// name: SetTreeWindDirection_Execute  // src: EXE (script command table entry 142091960 "SetTreeWindDirection": its execute function)
// sub_140379770: forwards to sub_140344ca0 with two float out-params; on success stores them into *DAT_14219e5d8 (+0x70/+0x74) and returns 1.
#include "types/Struct_140379770.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
extern "C" bool Script_ParseParameters(char* params /* src: GUESS (medium) */, char* data /* src: GUESS (medium) */, unsigned* off /* src: GUESS (medium) */, TESObjectREFR* a4 /* src: GUESS (low) */, long long a5 /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */, ...);  // 140344ca0
extern "C" char* DAT_14219e5d8;

extern "C" char sub_140379770(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* extra1 /* src: GUESS (low) */, TESObjectREFR* extra2 /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* extra3 /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    float outFloats[2];  // src: GUESS (medium) two float results, [1] goes to +0x70, [0] to +0x74
    outFloats[1] = 0.0f;
    outFloats[0] = 0.0f;
    char result = Script_ParseParameters((char*)self, (char*)data, off, extra1, (long long)extra2, script, (long long)ctx, &outFloats[1], &outFloats[0]);  // src: GUESS (medium) parse success flag
    if (result) {
        Struct_140379770* store = (Struct_140379770*)BSTSingletonSDMBase_QInstancePtr_pinstanceS;  // src: GUESS (medium) global output struct
        store->unk70 = outFloats[1];
        store->unk74 = outFloats[0];
        return 1;
    }
    return result;
}
