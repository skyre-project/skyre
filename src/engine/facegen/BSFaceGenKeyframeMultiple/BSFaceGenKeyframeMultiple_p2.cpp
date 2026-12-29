// BSFaceGenKeyframeMultiple: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFaceGenKeyframeMultiple.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSFaceGenKeyframeMultiple.cpp.
#include "types/BSFaceGenKeyframeMultiple.h"
#include <stdint.h>
extern "C" __declspec(thread) unsigned int core1_tlsAllocTag;
namespace {

struct TagScope {
    unsigned int* slot;
    unsigned int old;
    __forceinline TagScope(unsigned int tag) {
        unsigned int* p = &core1_tlsAllocTag;
        slot = p;
        old = *p;
        *p = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct FloatArrayObj {
    void** vtbl;
    uint32_t type;
    uint32_t pad0C;
    float* data;
    uint32_t size;
    bool unchanged;

    __forceinline bool IsValid() {
        return (*(bool (**)(FloatArrayObj*))((char*)vtbl + 0x60))(this);
    }

    __forceinline bool HasElem(uint32_t idx) {
        return (*(bool (**)(FloatArrayObj*, uint32_t))((char*)vtbl + 0x70))(this, idx);
    }

    __forceinline float Get(uint32_t idx) const {
        return (idx < size) ? data[idx] : 0.0f;
    }

    __forceinline bool Set(uint32_t idx, float val) {
        if (idx < size && val != data[idx]) {
            data[idx] = val;
            unchanged = false;
            return true;
        }
        return false;
    }
};

}

// sub_140431880  name: BSFaceGenKeyframeMultiple::Interpolate  // src: COMMONLIB (vtable slot 0x2: bool Interpolate(BSFaceGenKeyframe* a_keyframe1, BSFaceGenKeyframe* a_keyframe2, float a_k) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// Interpolates float array elements between two source objects into this object under a TLS allocation tag scope.
unsigned int BSFaceGenKeyframeMultiple::Interpolate(BSFaceGenKeyframe* a2__p, BSFaceGenKeyframe* a3__p, float blendAmount /* src: GUESS (medium) */) {
    SKD_FN(140431880);
    BSFaceGenKeyframeMultiple* thisMultiple = this;
    FloatArrayObj* keyframeA = (FloatArrayObj*)a2__p;
    FloatArrayObj* keyframeB = (FloatArrayObj*)a3__p;
    TagScope tagScope(0x54u);
    uint32_t i = 0;

    FloatArrayObj* srcA = (keyframeA && keyframeA->IsValid()) ? keyframeA : nullptr;
    FloatArrayObj* srcB = (keyframeB && keyframeB->IsValid()) ? keyframeB : nullptr;

    bool changed = false;
    if (srcA && srcB && srcA != srcB && srcA->type == srcB->type) {
        float weight;
        if (blendAmount >= 0.0f) {
            weight = (blendAmount < 1.0f) ? blendAmount : 1.0f;
        } else {
            weight = 0.0f;
        }

        if (srcA->type != thisMultiple->type) {
            thisMultiple->type = srcA->type;
        }

        if (thisMultiple->count > 0) {
            do {
                if (weight == 0.0f || !srcB->HasElem(i)) {
                    if (srcA->HasElem(i)) {
                        changed = ((FloatArrayObj*)thisMultiple)->Set(i, srcA->Get(i));
                    }
                } else if (weight == 1.0f || !srcA->HasElem(i)) {
                    if (srcB->HasElem(i)) {
                        changed = ((FloatArrayObj*)thisMultiple)->Set(i, srcB->Get(i));
                    }
                } else if (srcA->HasElem(i) && srcB->HasElem(i)) {
                    float valA = srcA->Get(i);
                    float valB = srcB->Get(i);
                    changed = ((FloatArrayObj*)thisMultiple)->Set(i, ((1.0f - weight) * valA) + (valB * weight));
                }
                ++i;
            } while (i < thisMultiple->count);
        }

        thisMultiple->isUpdated = thisMultiple->isUpdated && !changed;
    } else {
        changed = false;
    }

    return (unsigned int)(bool)(changed);
}
