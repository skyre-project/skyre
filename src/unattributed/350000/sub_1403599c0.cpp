// name: AddFaceAnimNote_Execute  // src: EXE (script command table entry 14208e8f0 "AddFaceAnimNote": its execute function)
// sub_1403599c0: forwards 8 args to sub_140344ca0 with a 520-byte scratch buffer; on success calls vtbl+0x318 on a3 and sub_140424ad0(obj, scratch).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/BSFaceGenAnimationData.h"
#include <windows.h>
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void EmptyFunction_24ad0();  // 140424ad0

extern "C" bool sub_1403599c0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* owner /* src: GUESS (low) */, TESObjectREFR* extra /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* flags /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    char scratch[520];  // src: GUESS (high) output buffer passed to the parser
    bool parsed = Script_ParseParameters(self, (char*)data, off, owner, extra, script, ctx, scratch);  // src: GUESS (medium)
    if (parsed) {
        if (owner) {
            // Owner's vtable slot 0x318 yields a target that receives the parsed scratch data.
            BSFaceGenAnimationData* target = owner->GetFaceGenAnimationData();  // src: GUESS (medium)
            if (target)
                ((void (*)(void*, char*))EmptyFunction_24ad0)(target, scratch);
        }
        return true;
    }
    return parsed;  // src: GUESS (low)
}
