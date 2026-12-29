// name: Script::OnActivateFunction  // src: FO4_PDB (order: between 14034cfd0 and 14034dcc0; bytes alike, no other candidate close, callees or strings agree; FO4 size 159, here 167)
// sub_14034db20: zero *a7, call sub_140344ca0 with &a7 as vararg; on success, if a3, run flag tests and sub_1402e7ac0 updates, return 1.
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
struct TESObjectREFR;

// Opaque_14034db20_outPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14034db20_outPtr;

extern "C" bool TESObjectREFR_GetAction(TESObjectREFR*, unsigned int);  // 1402e7a20
extern "C" void TESObjectREFR_ClearAction(TESObjectREFR* self, int op);  // 1402e7ac0
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" char sub_14034db20(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, char* data /* src: GUESS (medium) */, TESObjectREFR* target /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, Opaque_14034db20_outPtr* outPtr /* src: GUESS (medium) */, int* offset /* src: GUESS (medium) */) {
    u64* outValue = (u64*)outPtr;  // src: GUESS (medium) (copy of out pointer before it is cleared)
    outPtr = nullptr;
    *outValue = 0;
    bool result = Script_ParseParameters(self, data, offset, target, secondRef, scriptObj, ctx, &outPtr);  // src: GUESS (medium) (parse success flag)
    if (result) {
        // target is optional; flag updates only apply when it is present
        if (target) {
            if (((char (*)(char*, int))TESObjectREFR_GetAction)((char*)target, 2))
                *outValue = 0x3FF0000000000000LL;
            TESObjectREFR_ClearAction(target, 1);
            TESObjectREFR_ClearAction(target, 2);
        }
        return 1;
    }
    return result;
}
