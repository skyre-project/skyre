// name: HasParentRelationship_Execute  // src: EXE (script command table entry 142083c20 "HasParentRelationship": its execute function)
// sub_140367bc0: resolve via sub_140344ca0 into a local slot; on success forward to sub_14033c850, else return 0.
#include "types/TESObjectREFR.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char HasParentRelationship_Condition(long long self, long long other, long long a3, double* result);  // 14033c850

extern "C" char sub_140367bc0(
    SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, /* src: GUESS (medium) */
    long long data, /* src: GUESS (low) */
    TESObjectREFR* apRefObject /* name src: FO4_PDB */, /* src: GUESS (low) */
    TESObjectREFR* apContainer /* name src: FO4_PDB */, /* src: GUESS (low) */
    Script* apScript /* name src: FO4_PDB */, /* src: GUESS (low) */
    long long apScriptLocals /* name src: FO4_PDB */, /* src: GUESS (low) */
    double* result, /* src: GUESS (medium) */
    int* auiOffset /* name src: FO4_PDB */
) {
    long long resolved[3];  // src: GUESS (medium)
    resolved[0] = 0;
    if (Script_ParseParameters(apParameters, (char*)data, auiOffset, apRefObject, apContainer, apScript, (void*)apScriptLocals, resolved))  // src: GUESS (confidence: low) (read off the code: unk4 -> TESObjectREFR)
        return HasParentRelationship_Condition((long long)apRefObject, resolved[0], 0, result);
    return 0;
}
