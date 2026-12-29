// name: SetRestrained_Execute  // src: EXE (script command table entry 142083680 "SetRestrained": its execute function)
// Dispatches a script/RTTI-cast follow-up after sub_140344ca0; returns 1 on success path.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <windows.h>
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void Actor_ClearPath(Actor* self);  // 1406a61f0
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char desc_1420de278[];
extern "C" char desc_1420df628[];

extern "C" char sub_14035cc80(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* owner /* src: GUESS (medium) */, TESObjectREFR* sourceRef /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* unused /* src: GUESS (low) */, int* off /* src: GUESS (medium) */) {
    int flag;  // src: GUESS (medium)
    flag = 0;
    char parseOk = Script_ParseParameters(self, (char*)data, off, owner, sourceRef, script, ctx, &flag);  // src: GUESS (medium)
    if (parseOk) {
        if (owner) {
            Actor* castPtr = (Actor*)RTDynamicCast_a97da(owner, 0, desc_1420de278, desc_1420df628, 0);  // src: GUESS (medium)
            if (castPtr) {
                if (flag) {
                    castPtr->SetRestrained(true);
                    Actor_ClearPath(castPtr);
                    return 1;
                }
                castPtr->SetRestrained(false);
            }
        }
        return 1;
    }
    return parseOk;  // src: GUESS (low)
}
