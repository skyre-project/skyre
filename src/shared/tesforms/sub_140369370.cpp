// name: PlayReferenceEffect_Execute  // src: EXE (script command table entry 14208bab0 "PlayReferenceEffect": its execute function)
// Reconstruct sub_140369370: script command handler for image space modifier / effect shader application
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESEffectShader.h"
#include "types/BGSArtObject.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct TES;
struct TESObjectCELL;

namespace {
// Struct_140369370_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140369370_obj {
    unsigned char _pad_0[0x20];
    void* eff;                        // 20  src: GUESS (low)
    void* imod;                        // 28  src: GUESS (low)
    unsigned char effectFlags;                // 30  src: GUESS (medium)
    unsigned char _pad_31[0x7];
};
static_assert(sizeof(Struct_140369370_obj) == 0x38, "Struct_140369370_obj layout");
}

// Opaque_140369370_outRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140369370_outRef;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" float DAT_1417e2820;
extern "C" long long DAT_1432303b8;
extern "C" char* DAT_143230778;

extern "C" unsigned char TES_IsCellLoaded(TES*, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_140369370(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (low) */, TESObjectREFR* targetRef /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (low) */, double* unused7 /* src: GUESS (low) */, unsigned* offset /* src: GUESS (medium) */) {
    void* effectSet = nullptr;  // src: GUESS (medium) (out param of script parse)
    Opaque_140369370_outRef* outRef = nullptr;  // src: GUESS (medium) (out param of script parse)
    float duration = kFloat_Neg1;  // src: GUESS (medium) (default duration global)

    if (!Script_ParseParameters((char*)self, (char*)data, offset, targetRef, (long long)secondRef, script, (long long)ctx, &effectSet, &duration, &outRef)) {
        return false;
    }

    TESObjectREFR* target = (TESObjectREFR*)(targetRef ? ((char*)targetRef) : g_pPlayer);
    if (TES_IsCellLoaded((TES*)g_tes, target->parentCell, 0)) {
        typedef void*(__fastcall * VFunc380)(void*);
        VFunc380 fn = *(VFunc380*)(*(char**)target + 0x380);
        if (fn(target)) {
            Struct_140369370_obj* obj = (Struct_140369370_obj*)effectSet;  // src: GUESS (medium) (effect set record)
            if (obj) {
                TagScope scope(0x5F);

                Opaque_140369370_outRef* ref = outRef;  // src: GUESS (medium) (optional shader ref)
                if (ref) {
                    if ((obj->effectFlags & 1) == 0) {
                        ref = nullptr;
                    }
                    outRef = ref;
                }

                BGSArtObject* eff = (BGSArtObject*)obj->eff;  // src: GUESS (medium) (art object)
                TESEffectShader* imod = (TESEffectShader*)obj->imod;  // src: GUESS (medium) (image space modifier / shader)
                if (eff) {
                    unsigned int flags = *(unsigned int*)&obj->effectFlags;  // src: GUESS (low) (flag word)
                    bool isFlagTwo = (flags >> 2) & 1;
                    bool isFlagOne = (flags >> 1) & 1;
                    target->ApplyArtObject(eff, duration, (TESObjectREFR*)ref, isFlagOne, isFlagTwo, nullptr, false);
                    ref = outRef;
                }
                if (imod) {
                    target->ApplyEffectShader(imod, duration, (TESObjectREFR*)ref, false, nullptr, nullptr, false);
                }
            }
        }
    }
    return true;
}
