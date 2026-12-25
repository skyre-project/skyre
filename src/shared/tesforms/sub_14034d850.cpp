// name: RemoveMe_Execute  // src: EXE (script command table entry 142081e20 "RemoveMe": its execute function)
// sub_14034d850: script-call wrapper; on success resolves a dynamic-cast actor, invokes vfunc +0x2B0 and cleanup calls.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/BaseExtraList.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/TESBoundObject.h"
#include "global_names.h"  // global names
struct BaseExtraList;
struct InventoryChanges;
struct TESBoundObject;
struct TESObjectREFR;
struct PlayerCharacter;

// Opaque_14034d850_list: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14034d850_list;
struct LNode;
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420df628[];
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" unsigned long long TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" BaseExtraList* InventoryChanges_WearingObject(InventoryChanges* list, TESBoundObject* key, unsigned char flagA, unsigned char flagB);  // 140234260
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void PlayerCharacter_CheckForQuestTargetUpdate(PlayerCharacter* self, TESObjectREFR* a);  // 14074ad20
extern "C" void SendUIMessage_SendInventoryUpdateMessage(TESObjectREFR* a, const TESBoundObject* b);  // 14098dea0

extern "C" char sub_14034d850(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (low) */, TESObjectREFR* ref /* src: GUESS (medium) */, TESObjectREFR* actor /* src: GUESS (medium) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* arg7 /* src: GUESS (low) */, int* offset /* src: GUESS (low) */) {
    long long parsedValue = 0;  // src: GUESS (low) out-param of ParseParameters
    char ok = Script_ParseParameters(self, (char*)data, offset, ref, actor, script, ctx, &parsedValue);  // src: GUESS (medium) parse success
    if (ok) {
        if (ref && actor) {
            Actor* scriptActor = (Actor*)RTDynamicCast_a97da(actor, 0, TESObjectREFR_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium) RTDynamicCast result
            long long found = 0;  // src: GUESS (low) list lookup result
            char resultBuf[8];  // src: GUESS (low) buffer passed to vfunc
            if (scriptActor && scriptActor->WearingObject((TESBoundObject*)*(void**)&ref->data.objectReference)) {
                Opaque_14034d850_list* list = (Opaque_14034d850_list*)TESObjectREFR_GetInventoryChanges((char*)actor);  // src: GUESS (low) list head
                if (list)
                    found = (long long)InventoryChanges_WearingObject((InventoryChanges*)list, ref->data.objectReference, 0, 0);
            }
            actor->RemoveItem((unsigned int*)resultBuf, (TESForm*)(*(long long*)&ref->data.objectReference), 1, 4, found, parsedValue, 0, 0);
            PlayerCharacter_CheckForQuestTargetUpdate(g_pPlayer, ref);
            SendUIMessage_SendInventoryUpdateMessage(ref, 0);
            return 0;
        }
        return 1;
    }
    return ok;  // src: GUESS (low)
}
