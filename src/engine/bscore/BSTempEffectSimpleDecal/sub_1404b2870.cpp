// name: BSTempEffectSimpleDecal::Update  // src: COMMONLIB (vtable slot 0x28: bool Update(float a_arg1) override)
#include "types/NiObject.h"
#include "types/BGSDecalNode.h"
#include "types/BSTempEffect.h"
#include "types/BSGeometry.h"
#include <intrin.h>
#include "types/BSTempEffectSimpleDecal.h"
struct BSTempEffect;
// sub_1404b2870: range-check a1 fields; on success call sub_1404b48f0, else refcount-guarded sub_140203480 on a1->+0x48->+0x30 object
extern "C" bool BSTempEffect_Update(BSTempEffect* self, float delta);  // 1404a9910

// the delta (xmm1) passes straight through to the base update sub_1404a9910 (retail never touches xmm1 before it)
extern "C" char sub_1404b2870(BSTempEffectSimpleDecal* self /* src: GUESS (high) */, float delta /* src: GUESS (high) */) {
    char updated = BSTempEffect_Update(self, delta);  // src: GUESS (medium)
    if (!updated) {
        BSGeometry* geom = self->effect3D;  // src: GUESS (low)
        if (geom) {
            float progress = self->age - self->lifetime;  // src: GUESS (medium)
            if (progress >= 0.0f && progress <= 1.0f) {
                float remaining = 1.0f - progress;  // src: GUESS (medium)
                geom->SetAlphaRecursive(&remaining);
                return 1;
            }
            BGSDecalNode* inner = (BGSDecalNode*)(*(char**)&geom->parent);  // src: GUESS (low)
            if (inner) {
                _InterlockedIncrement((volatile long*)&inner->_refCount);
                inner->RemoveDecal_140203480((char**)&self);
                if (_InterlockedExchangeAdd((volatile long*)&inner->_refCount, -1) == 1)
                    inner->DeleteThis();
            }
        }
    }
    return updated;  // src: GUESS (low)
}
