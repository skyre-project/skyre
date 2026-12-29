// BGShkMatFadeController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGShkMatFadeController.h
#include "types/NiRefObject.h"
#include "types/NiNode.h"
#include "types/BShkNonTransformController.h"
#include "types/NiAVObject.h"
#include "types/BGShkMatFadeController.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BShkFloatController;
extern "C" float BShkFloatController_GetRawValue(BShkFloatController* p, void*);  // 140bdd230
extern "C" void BSShaderUtil_SetMaterialAlpha(void* p, float f, unsigned char c);  // 141514840
extern "C" char DAT_1418bc758[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
struct RefObj {
    void** vt;
    volatile long rc;
};

struct Ctl {
    void** vt;
    char pad[8];
    RefObj* ref;
};

struct ReleaseGuard {
    Ctl* self;
    __forceinline explicit ReleaseGuard(Ctl* p) : self(p) {}
    __forceinline ~ReleaseGuard() {
        RefObj* o = self->ref;
        if (o && _InterlockedExchangeAdd(&o->rc, -1) == 1)
            ((NiRefObject*)o)->DeleteThis();
    }
};
}

// sub_1407db350  name: BGShkMatFadeController::Sync  // src: LE_MAP (?Sync@BGShkMatFadeController@@UAEXABVhkbGeneratorOutput@@@Z, matched by vtable slot 0x2 of BGShkMatFadeController)
// sub_1407db350: clamp callback value to [0,1] into this+0x18, toggle flag bit 0 in *(this+0x10)+0xF4, notify if nonzero.
void BGShkMatFadeController::Sync(void** arOutput /* name src: FO4_PDB */) {
    SKD_FN(1407db350);
    NiNode* node = this->target;  // src: GUESS (medium) (unk10 holds the attached NiAVObject)
    if (!node)
        return;
    unsigned maxFloatBits = 0x7F7FFFEE;  // src: GUESS (high) (retail 0x141867468: the "no value" float, not FLT_MAX)
    float maxFloat = *(float*)&maxFloatBits;  // src: GUESS (high) (float max bit pattern)
    float rawValue = BShkFloatController_GetRawValue(this, arOutput);  // src: GUESS (medium) (callback return value)
    if (rawValue != maxFloat || this->lastFade != maxFloat) {
        float clamped = _mm_cvtss_f32(_mm_min_ss(_mm_max_ss(_mm_set_ss(rawValue), _mm_setzero_ps()), _mm_set_ss(1.0f)));  // src: GUESS (medium) (rawValue clamped to [0,1])
        if (clamped != this->lastFade) {
            unsigned newFlags = node->flags | 1u;  // src: GUESS (medium) (flag word with bit 0 toggled)
            if (clamped != 0.0f)
                newFlags = node->flags & 0xFFFFFFFEu;
            node->flags = newFlags;
            this->lastFade = rawValue;
            if (clamped != 0.0f)
                BSShaderUtil_SetMaterialAlpha(node, clamped, 0);
        }
    }
}

// sub_1407db3e0  name: BGShkMatFadeController::`scalar deleting destructor'  // src: LE_MAP (??_GBGShkMatFadeController@@UAEPAXI@Z, matched by vtable slot 0x0 of BGShkMatFadeController)
// BShkNonTransformController scalar deleting dtor: reset vtable, release +0x10 ref, optional sized delete.
BGShkMatFadeController* BGShkMatFadeController::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1407db3e0);
    Ctl* self /* src: GUESS (high) */ = (Ctl*)this;
    *(void**)self = BShkNonTransformController_vftable;
    {
        ReleaseGuard g(self);
    }
    // bit 0 requests freeing the object with its size
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(self, 0x20u);
    return (BGShkMatFadeController*)self;
}
