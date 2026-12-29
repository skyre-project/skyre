// name: Papyrus_VisualEffect_Stop  // src: EXE (Papyrus native registration "VisualEffect"."Stop")
// sub_140a1c9d0: stop visual effect on object; error via VM vtable if target is None
#include "types/TESEffectShader.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/BGSArtObject.h"
#include "types/PlayerCharacter.h"
#include "types/BGSReferenceEffect.h"
#include "global_names.h"  // global names
struct BGSArtObject;
struct TESEffectShader;
struct TESObjectREFR;
struct ProcessLists;
extern "C" int ProcessLists_FinishModelEffect(ProcessLists* vm, TESObjectREFR* obj, BGSArtObject* p);  // 140785420
extern "C" int ProcessLists_FinishShaderEffect(ProcessLists* vm, TESObjectREFR* obj, TESEffectShader* p);  // 140785310
extern "C" ProcessLists* DAT_14219e570;
extern "C" char DAT_14199c5d0[];

extern "C" int sub_140a1c9d0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int id /* src: GUESS (low) */, BGSReferenceEffect* effectData /* src: GUESS (low) */, TESObjectREFR* target /* src: GUESS (medium) */) {
    // A None target is reported through the VM's error vtable slot.
    if (!target) {
        return ((int (*)(void*, const char*, unsigned int, int))(*(BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(
            self, str_CannotStopAVisualEffectOnANoneObject, id, 2);
    }
    BGSArtObject* first = (BGSArtObject*)*(void**)&effectData->data.artObject;  // src: GUESS (low)
    TESEffectShader* second = effectData->data.effectShader;  // src: GUESS (low)
    int firstResult;  // src: GUESS (medium) (only set when first is non-null)
    if (first)
        firstResult = ProcessLists_FinishModelEffect(ProcessLists_pInstance, target, first);  // src: GUESS (low)
    if (second)
        return ProcessLists_FinishShaderEffect(ProcessLists_pInstance, target, second);
    return firstResult;  // src: GUESS (low)
}
