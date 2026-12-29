// name: Enable_Execute  // src: EXE (script command table entry 14207f4e0 "Enable": its execute function)
// sub_140353050: call sub_140344ca0 with an out-flag; on success, post-process object a3 and clear a6 bit 0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/NiAVObject.h"
#include "types/BSFadeNode.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void Script_AddPendingEnabledReference(long long item);  // 140345aa0
extern "C" void Script_RemoveDelayedScriptActionReference(TESObjectREFR* item);  // 140345da0
extern "C" long long TES_GetLODMult(void* x);  // 1401aa120

extern "C" char sub_140353050(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* dataIn /* src: GUESS (low) */, TESObjectREFR* item /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* unusedArg /* src: GUESS (low) */, int* off /* src: GUESS (low) */) {
    int outFlag = 1;  // src: GUESS (medium)
    bool parsed = Script_ParseParameters(self, (char*)dataIn, off, item, secondRef, scriptObj, ctx, &outFlag);  // src: GUESS (low)
    if (parsed) {
        // out-flag clear means the parse produced a deferred result; mark the item
        if (!outFlag)
            item->formFlags |= 0x8000000u;
        if (item) {
            int outBuf[5];  // src: GUESS (low)
            if (*item->GetEnableStateParent(outBuf))
                return 1;
            Script_RemoveDelayedScriptActionReference(item);
            if (item->formFlags & 0x800)
                Script_AddPendingEnabledReference((long long)item);
            NiAVObject* node = item->Get3D2();  // src: GUESS (low)
            if (node) {
                BSFadeNode* child = node->AsFadeNode();  // src: GUESS (low)
                BSFadeNode* slot = child;  // src: GUESS (low)
                if (child) {
                    if (((char)slot->fadeStateFlags & 0xF) == 9) {
                        char bits = TES_GetLODMult(item->data.objectReference);  // src: GUESS (low)
                        *(char*)&slot->fadeStateFlags &= 0xF0;
                        *(char*)&slot->fadeStateFlags |= bits & 0xF;
                    }
                }
            }
        }
        ctx->flags &= ~1;
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
