// name: SetHorseActor_Execute  // src: EXE (script command table entry 14208ba60 "SetHorseActor": its execute function)
// sub_1403691f0: resolves a script-object pointer via sub_140344ca0 and dispatches into list insert / lookup helpers.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct Actor;
struct TESObjectREFR;

// Opaque_1403691f0_resolved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403691f0_resolved;
extern "C" int DAT_14219e55c;
extern "C" long long Actor_SetCart(Actor* self, void* id);  // 1406abc00
extern "C" void ExtraDataList_SetHorse(void* list, void* p);  // 140172010
extern "C" unsigned int* BSPointerHandleManagerInterface_GetHandle(void* out, TESObjectREFR* obj);  // 140240f50
extern "C" unsigned int* TESObjectREFR_GetHandle_f60c0(TESObjectREFR* src, void* out);  // 1402f60c0
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" char sub_1403691f0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* target /* src: GUESS (low) */, TESObjectREFR* ctxA /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* flags /* src: GUESS (low) */, unsigned* offset /* src: GUESS (medium) */) {
    Opaque_1403691f0_resolved* resolved = 0;  // src: GUESS (medium)
    TESObjectREFR* targetRef;  // src: GUESS (medium)
    int* handle;  // src: GUESS (medium)
    struct alignas(8) parsed_frame {  // frame_fix: retail frame object v14 (v14), class 20
        long long parsed[1];  // 00
        unsigned char _pad_8[0x28];
    } parsed_ff;
    typedef long long parsed_ff_t[1];
    parsed_ff_t& parsed = parsed_ff.parsed;  // src: GUESS (medium)
    int handleStorage;  // src: GUESS (medium)
    parsed[0] = 0;
    Script_ParseParameters(self, (char*)data, offset, target, ctxA, script, ctx, parsed);
    if (!target)
        return 1;
    targetRef = (TESObjectREFR*)((target->formType == 0x3e) ? ((char*)target) : 0);
    if (!targetRef)
        return 1;
    if (((char*)target) == (char*)parsed[0]) {
        handle = &handleStorage;
        handleStorage = BSUntypedPointerHandle_16_10_hNull;
    } else {
        if (!parsed[0])
            return 1;
        if (*((unsigned char*)parsed[0] + 0x1a) == 0x3e)
            resolved = (Opaque_1403691f0_resolved*)parsed[0];
        if (resolved) {
            // resolved ref: insert its handle into the target's list
            unsigned* handlePtr = BSPointerHandleManagerInterface_GetHandle(&handleStorage, (TESObjectREFR*)parsed[0]);  // src: GUESS (low)
            ExtraDataList_SetHorse(&targetRef->extraList, handlePtr);  // src: GUESS (low)
            return 1;
        }
        handle = (int*)TESObjectREFR_GetHandle_f60c0((TESObjectREFR*)parsed[0], &handleStorage);
    }
    Actor_SetCart((Actor*)targetRef, handle);
    return 1;
}
