// name: Activate_Execute  // src: EXE (script command table entry 14207eea0 "Activate": its execute function)
// Script command handler executing sub_1402f11b0 (ActivateRef) with recursion guard
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

namespace {
// Struct_14034ddd0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14034ddd0_obj {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14034ddd0_obj) == 0x14, "Struct_14034ddd0_obj layout");
}

extern "C" bool TESObjectREFR_GetAction(TESObjectREFR* a, unsigned int aw2);  // 1402e7a20
extern "C" long long TESObjectREFR_SetAction(TESObjectREFR* self, int op);  // 1402e7a40: UpdateOpenCloseState
extern "C" void TESObjectREFR_ClearAction(TESObjectREFR* self, int op);  // 1402e7ac0: UpdateChangeFlags
extern "C" unsigned long long TESObjectREFR_GetActionRef(void* a);  // 1402e7b50
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, char* ctx, ...);  // 140344ca0: Script::ParseParameters

extern "C" char* DAT_143230778;
extern "C" __declspec(thread) uint32_t tls_activateRecurseCount;

namespace {
__forceinline char* Call_2e7b50(char* a) {
    return ((char* (*)(char*))TESObjectREFR_GetActionRef)(a);
}
__forceinline unsigned char Call_2e7a20(char* a, __int64 b) {
    return ((unsigned char (*)(char*, __int64))TESObjectREFR_GetAction)(a, b);
}
}

extern "C" bool sub_14034ddd0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, int parsedFlag /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    char* target = nullptr;  // src: GUESS (medium) (ref resolved by parser)
    parsedFlag = 0;
    if (g_pPlayer == (char*)ref)
        return false;
    if (!Script_ParseParameters((char*)self, (char*)data, off, ref, (long long)secondRef, script, (char*)ctx, &target, &parsedFlag))
        return false;
    if (ref) {
        uint32_t* depth = &tls_activateRecurseCount;  // src: GUESS (high) (thread-local recursion counter)
        if (*depth <= 5u) {
            ++*depth;
            Struct_14034ddd0_obj* obj = (Struct_14034ddd0_obj*)target;  // src: GUESS (medium) (activation target)
            if (!obj) {
                obj = (Struct_14034ddd0_obj*)Call_2e7b50((char*)ref);
                target = (char*)obj;
            }
            if (obj && (obj->formFlags & 0x800) == 0) {
                if (parsedFlag == 0) {
                    unsigned char prevState = Call_2e7a20((char*)ref, 1);  // src: GUESS (low) (saved prior state)
                    if (!prevState)
                        TESObjectREFR_SetAction(ref, 1);
                    TESObjectREFR_SetAction(ref, 2);
                    ref->ActivateRef(target, 0, 0, 1, false);
                    TESObjectREFR_ClearAction(ref, 2);
                    if (!prevState) {
                        TESObjectREFR_ClearAction(ref, 1);
                        --*depth;
                        return true;
                    }
                } else {
                    ref->ActivateRef((char*)obj, 0, 0, 1, false);
                    --*depth;
                    return true;
                }
            }
            --*depth;
        }
    }
    return true;
}
