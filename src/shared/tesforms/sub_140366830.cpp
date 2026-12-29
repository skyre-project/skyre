// name: SetRelationshipRank_Execute  // src: EXE (script command table entry 1420868d0 "SetRelationshipRank": its execute function)
// sub_140366830: resolves a script-object pair via sub_140344ca0, then updates a table entry and calls the dispatcher.
#include "types/Actor.h"
#include "types/TESNPC.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/BGSStoryEventManager.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct Actor;
struct BGSRelationship;
struct TESActorBase;
struct TESNPC;
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void* BGSStoryEventManager_func();  // 14036dc90
extern "C" unsigned int BGSRelationship_GetRelationshipLevel_a4e00(const TESNPC* a, const TESNPC* b);  // 1403a4e00
extern "C" TESActorBase* Actor_GetActorBase(Actor* a);  // 14069dcd0
extern "C" int BGSRelationship_NumericValueToRelationship(int a);  // 1403a4ba0
extern "C" BGSRelationship* BGSRelationship_SetRelationshipLevel(void* a, void* b, int c);  // 1403a4c00
extern "C" long long BGSRelationshipChangeRankEvent_ctor(void* out, TESObjectREFR* a, TESObjectREFR* b, int c, int d);  // 140530990
extern "C" char DAT_14209a548[];
extern "C" unsigned DAT_1420b3aa4;

extern "C" char sub_140366830(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (low) */, TESObjectREFR* srcObj /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* arg7 /* src: GUESS (low) */, unsigned* outOff /* src: GUESS (low) */) {
    Actor* /* src: FO4_PDB */ pactor /* name src: FO4_PDB */;  // name was: pairPtr (GUESS low)
    char eventBuf[48];  // src: GUESS (medium)
    int count;  // src: GUESS (medium)
    Actor* srcForm;  // src: GUESS (medium)
    // Bail out (return 1) when the source is null or not of the expected form type (0x3e).
    if (!srcObj)
        return 1;
    srcForm = (srcObj->formType == 0x3e) ? (Actor*)srcObj : 0;
    if (!srcForm)
        return 1;
    pactor = 0;
    count = 0;
    TESNPC* srcData = (TESNPC*)Actor_GetActorBase(srcForm);  // src: GUESS (medium)
    Script_ParseParameters((char*)self, (char*)data, outOff, srcObj, (long long)secondRef, scriptObj, (long long)ctx, &pactor, &count);
    if (!pactor)
        return 0;
    TESNPC* dstData = (TESNPC*)Actor_GetActorBase(pactor);  // src: GUESS (medium)
    long long idxA = BGSRelationship_NumericValueToRelationship(count);  // src: GUESS (low)
    if (idxA < 9) {
        long long idxB = (int)BGSRelationship_GetRelationshipLevel_a4e00(srcData, dstData);  // src: GUESS (low)
        BGSRelationship_SetRelationshipLevel(srcData, dstData, idxA);
        srcForm->ClearCachedFactionFightReaction(pactor);
        // Only fire the story event when the table index actually changed.
        if ((int)idxA != (int)idxB) {
            BGSRelationshipChangeRankEvent_ctor(eventBuf, srcForm, pactor, ((int*)BGSRelationship_iNumericValueForRelationShip)[idxB], ((int*)BGSRelationship_iNumericValueForRelationShip)[idxA]);
            BGSStoryEventManager* storyMgr = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium)
            storyMgr->AddEvent_Impl(BGSRelationshipChangeRankEvent_uiIndex, eventBuf);
        }
    }
    return 1;
}
