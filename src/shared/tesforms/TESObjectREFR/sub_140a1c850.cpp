// name: Papyrus_VisualEffect_Play  // src: EXE (Papyrus native registration "VisualEffect"."Play")
// sub_140a1c850: apply a visual effect to a target object, with face-target / 3D / loaded-cell validation and error logging.
#include "types/BGSReferenceEffect.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESEffectShader.h"
#include "types/BGSArtObject.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct TES;
struct TESForm;
struct TESObjectCELL;
struct VObj;
extern "C" unsigned char TES_IsCellLoaded(TES*, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" long long DAT_1432303b8;

extern "C" void sub_140a1c850(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */, BGSReferenceEffect* effect /* src: GUESS (medium) */, TESObjectREFR* target /* src: GUESS (medium) */, float duration /* src: GUESS (medium) */, TESObjectREFR* refData /* src: GUESS (low) */) {
    if (target) {
        if (TES_IsCellLoaded((TES*)g_tes, target->parentCell, 0)) {
            if (target->Get3D2()) {
                TESObjectREFR* ref = refData;  // src: GUESS (low)
                // Face-target effects are only valid when the effect data carries the face flag (bit 0x1 of +0x30).
                if (refData && !(*(unsigned char*)&effect->data.flags & 1)) {
                    SkyrimScript_LogFormError((const TESForm*)effect, "does not have the face target flag and so cannot face a target", self, flags, 1);
                    ref = 0;
                }
                BGSArtObject* artTarget = effect->data.artObject;  // src: GUESS (medium)
                TESEffectShader* shaderTarget = effect->data.effectShader;  // src: GUESS (medium)
                if (artTarget) {
                    unsigned effectFlags = effect->data.flags;  // src: GUESS (medium)
                    target->ApplyArtObject(artTarget, duration, ref, (effectFlags & 2) != 0, (effectFlags & 4) != 0, 0, false);
                }
                if (shaderTarget) {
                    target->ApplyEffectShader(shaderTarget, duration, ref, false, nullptr, nullptr, false);
                }
            } else {
                SkyrimScript_LogFormError(target, "has no 3d and so cannot have a visual effect applied to it", self, flags, 2);
            }
        } else {
            SkyrimScript_LogFormError(target, "is not in a loaded cell and so cannot have a visual effect applied to it", self, flags, 2);
        }
    } else {
        self->PostErrorToLogger_2("Cannot play a visual effect on a None object", flags, 2);
    }
}
