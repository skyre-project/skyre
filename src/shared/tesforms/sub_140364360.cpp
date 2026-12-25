// name: ResetQuest_Execute  // src: EXE (script command table entry 142087eb0 "ResetQuest": its execute function)
// sub_140364360: calls sub_140344ca0 to fill a local object pointer, then conditionally dispatches on its flag word at +0xDC.
#include "types/TESQuest.h"
#include "types/BGSStoryTeller.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct BGSStoryTeller;
struct TESObjectREFR;
struct TESQuest;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void BGSStoryTeller_BeginShutDownQuest(BGSStoryTeller* a, TESQuest* obj);  // 14053ab80
extern "C" BGSStoryTeller* DAT_1421a36e8;

extern "C" char sub_140364360(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* scratch3 /* src: GUESS (low) */, TESObjectREFR* scratch4 /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* extra /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    TESQuest* outObj = 0;  // src: GUESS (medium)
    char parsed = Script_ParseParameters(self, (char*)data, off, scratch3, scratch4, script, ctx, &outObj);  // src: GUESS (medium)
    if (parsed) {
        if (outObj) {
            outObj->ResetQuest();  // retail 0x1403643af: rcx = the out object
            unsigned short flags = outObj->data.flags;  // src: GUESS (medium)
            // bit 0 vs bit 4: start when bit 4 is set, shut down when only bit 0 is set
            if ((flags & 1) != ((flags & 0x10) != 0)) {
                if ((flags & 0x10) != 0) {
                    BGSStoryTeller_pInstance->BeginStartUpQuest(outObj);
                    return 1;
                }
                BGSStoryTeller_BeginShutDownQuest(BGSStoryTeller_pInstance, outObj);  // retail 0x1403643be: rdx = v9
            }
        }
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
