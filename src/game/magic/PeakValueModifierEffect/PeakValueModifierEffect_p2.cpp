// PeakValueModifierEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PeakValueModifierEffect.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with PeakValueModifierEffect.cpp.
#include "types/PeakValueModifierEffect.h"
#include "types/MagicTarget.h"
#include "types/ActiveEffect.h"
#include "types/EffectSetting.h"
#include <intrin.h>
struct ActiveEffect;
struct EffectSetting;

namespace {
// Struct_1405da420_bestEffect: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405da420_bestEffect {
    unsigned char _pad_0[0x98];
    char* next;  // 98  src: GUESS (low)
};
static_assert(sizeof(Struct_1405da420_bestEffect) == 0xA0, "Struct_1405da420_bestEffect layout");
}
extern "C" unsigned long long EffectSetting_GetAssociatedKeyword(void* a);  // 14014b4f0
extern "C" EffectSetting* ActiveEffect_QEffectSetting(ActiveEffect* a);  // 1405bb090
namespace {
// Struct_1405da420_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405da420_node {
    void* effect;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405da420_node) == 0x10, "Struct_1405da420_node layout");
}
struct Effect;
extern "C" void ActiveEffect_UpdateEffect(void* self, float delta);  // 1405bcde0
namespace {
inline float absf_(float x) {
    return _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(x), _mm_castsi128_ps(_mm_set1_epi32(0x7FFFFFFF))));
}
}

// sub_1405da3a0  name: PeakValueModifierEffect::IsPeakValueMatch  // src: FO4_PDB (PeakValueModifierEffect::IsPeakValueMatch, obj order: same position between paired neighbours, sim 0.97)
// sub_1405da3a0: returns true if a1 and a2 map to the same key via sub_1405bb090/sub_14014b4f0 and have equal dword at +0x90.
bool PeakValueModifierEffect::IsPeakValueMatch(PeakValueModifierEffect* apEffect /* name src: FO4_PDB */) {
    SKD_FN(1405da3a0);
    bool isSame = false;  // src: GUESS (medium)
    if (apEffect) {
        unsigned long long rhsKey = EffectSetting_GetAssociatedKeyword(ActiveEffect_QEffectSetting(apEffect));  // src: GUESS (medium)
        if (rhsKey) {
            unsigned long long lhsKey = EffectSetting_GetAssociatedKeyword(ActiveEffect_QEffectSetting(this));  // src: GUESS (medium)
            // actorValue at 0x90 is a 4-byte unsigned char[] in the header, so it is compared as a raw dword
            if (rhsKey == lhsKey && this->actorValue == apEffect->actorValue)
                return true;
        }
    }
    return isSame;  // src: GUESS (low)
}

// sub_1405da420  name: PeakValueModifierEffect::FindListPosition  // src: LE_MAP (?FindListPosition@PeakValueModifierEffect@@QAEXXZ, matched by call graph: the one unmatched callee of a matched caller)
// sub_1405da420: scan list at this+0x50 for best entry, relink it with this (flag 0x400 fallback).
void PeakValueModifierEffect::FindAndLinkPeakEffect() {
    SKD_FN(1405da420);
    MagicTarget* target = this->target;  // src: GUESS (medium)
    if (!target)
        return;
    Struct_1405da420_bestEffect* bestEffect = 0;  // src: GUESS (medium) best-scoring entry so far
    ActiveEffect* fallbackEffect = 0;  // src: GUESS (medium) entry carrying flag 0x400
    Struct_1405da420_node* node = (Struct_1405da420_node*)target->GetActiveEffectList();  // src: GUESS (medium)
    if (!node)
        goto L17;
    do {
        if (!node->effect)
            break;
        ActiveEffect* candidate = (ActiveEffect*)((((EffectSetting*)(ActiveEffect_QEffectSetting((ActiveEffect*)node->effect)))->data.archetype == 0x22) ? (char*)node->effect : 0);  // src: GUESS (medium)
        if (this->IsPeakValueMatch((PeakValueModifierEffect*)candidate)) {
            float candidateMag = absf_(candidate->GetMagnitude());  // src: GUESS (medium)
            float compareMag = absf_(this->GetMagnitude());  // src: GUESS (medium)
            if (candidateMag > compareMag) {
                if (!bestEffect || (compareMag = absf_(((ActiveEffect*)bestEffect)->GetMagnitude()), candidateMag < compareMag))
                    bestEffect = (Struct_1405da420_bestEffect*)candidate;
            }
            if (candidate->flags & 0x400)
                fallbackEffect = candidate;
        }
        node = (Struct_1405da420_node*)node->next;
    } while (node);
    if (bestEffect) {
        ActiveEffect* prevNext = (ActiveEffect*)bestEffect->next;  // src: GUESS (medium) relink previous next
        bestEffect->next = (char*)this;
        this->next = prevNext;
    } else {
    L17:
        this->flags |= 0x400u;
        if (fallbackEffect) {
            fallbackEffect->flags &= ~0x400u;
            ActiveEffect_UpdateEffect(fallbackEffect, 0.0f);
            this->next = fallbackEffect;
        }
    }
}
