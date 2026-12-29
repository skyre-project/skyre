// name: ResetReference_Execute  // src: EXE (script command table entry 142082ff0 "ResetReference": its execute function)
// sub_14034fb00: script command handler for actor/reference target placement and state update
#include "types/TES.h"
#include "types/Character.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectCELL.h"
#include "types/TESWorldSpace.h"
#include "types/_enums.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include "types/Actor.h"
#include "types/Struct_140195980.h"
#include "global_names.h"  // global names
struct Actor;
struct TESForm;
struct TESObjectCELL;
struct TESObjectREFR;

namespace {
struct Obj {};
}

extern "C" long long DAT_1432303b8;
extern "C" long long DAT_14219e5e8;

extern "C" void TESObjectREFR_TrySet3D(TESObjectREFR* self, void* a, bool b);  // 14017fcd0
extern "C" void ModelLoader_QueueReference(void* param_1, TESObjectREFR* param_2, unsigned int param_3, char param_4);  // 140195c90
struct TES;
extern "C" unsigned char TES_IsCellLoaded(TES*, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
extern "C" unsigned long long TESObjectREFR_MoveToEditorLocation(TESObjectREFR* param_1, TESForm* param_2, char param_3);  // 1402dfbd0
extern "C" void TESObjectREFR_SetLocationOnReference(void* self, const void* pos);  // 1402f0ef0
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char Actor_RecalcLeveledActor(Actor* a1, unsigned int a2);  // 140678a50
extern "C" void Actor_SetCurrentTarget(Actor* self, TESObjectREFR* form);  // 14067f510
extern "C" void Actor_FadeOut(void* a);  // 140691a40

extern "C" bool sub_14034fb00(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* targetRef /* src: GUESS (medium) */, TESObjectREFR* scriptCtx /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (low) */, double* unusedArg /* src: GUESS (low) */, unsigned* offset /* src: GUESS (medium) */) {
    TESObjectREFR* ptargRef /* name src: FO4_PDB */ = nullptr;  // name was: parsedRef (GUESS medium) -- out param of ParseParameters
    if (!targetRef)
        return true;

    if (!Script_ParseParameters(self, (char*)data, offset, targetRef, scriptCtx, script, ctx, &ptargRef))
        return false;

    Character* actor = nullptr;  // src: GUESS (medium) -- ref whose formType is an actor character
    if (targetRef->formType == FormType::kActorCharacter)
        actor = (Character*)targetRef;

    if (actor) {
        if (ptargRef && ((bool (*)(void*, void*))(*(const Character_vtbl**)actor)->IsDead)(actor, nullptr) && actor->currentProcess != nullptr) {
            if (actor->Get3D2()) {
                actor->SetLifeState(5);
                Actor_FadeOut(actor);
                Actor_SetCurrentTarget(actor, ptargRef);
                return true;
            } else {
                actor->SetPosition((unsigned*)&ptargRef->data.location.x, true);  // src: GUESS (confidence: low) (read off the code: member TESObjectREFR)
                TESObjectCELL* parentCell = ptargRef->parentCell;  // src: GUESS (medium) -- parsed ref's cell
                TESWorldSpace* worldSpace = ptargRef->GetWorldSpace();  // src: GUESS (medium) -- worldspace of parsed ref
                actor->MoveRefToNewSpace((long long*)parentCell, (long long*)worldSpace);
                ((void (*)(void*, unsigned int, bool))(*(const Character_vtbl**)actor)->Resurrect)(actor, true, true);
                return true;
            }
        }
        Actor_RecalcLeveledActor(actor, 0xFFFFFFFF);
        if (actor->Get3D2())
            TESObjectREFR_TrySet3D(actor, nullptr, false);
        actor->Resurrect(false, false);
    }

    ((void (*)(void*, void*))(*(const TESObjectREFR_vtbl**)(targetRef))->ResetInventory)(targetRef, nullptr);
    if (ptargRef)
        TESObjectREFR_SetLocationOnReference(targetRef, &ptargRef->data.location.x);
    else
        TESObjectREFR_MoveToEditorLocation(targetRef, nullptr, 0);

    TESObjectCELL* cell = targetRef->parentCell;  // src: GUESS (medium) -- ref's parent cell
    if (cell) {
        if (targetRef->Get3D2() && !TES_IsCellLoaded((TES*)g_tes, cell, 0)) {
            TESObjectREFR_TrySet3D(targetRef, nullptr, true);
            return true;
        }
        if (!targetRef->Get3D2() && TES_IsCellLoaded((TES*)g_tes, cell, 0)) {
            Struct_140195980* loadGlobal = (Struct_140195980*)ModelLoader_pInstance;  // src: GUESS (low) -- global passed to LoadRef
            unsigned int loadHandle = ((TES*)g_tes)->GetCellPriority(cell, nullptr);  // src: GUESS (low)
            ModelLoader_QueueReference(loadGlobal, targetRef, loadHandle, 0);
            return true;
        }
    }
    return true;
}
