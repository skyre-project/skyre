// FindMaxMagnitudeVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FindMaxMagnitudeVisitor.h
#include "types/FindMaxMagnitudeVisitor.h"
#include "global_names.h"  // global names
struct ActiveEffect;
struct EffectSetting;

namespace {
// Struct_1405ba7b0_effect: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405ba7b0_effect {
    unsigned char _pad_0[0x90];
    int unk90;  // 90
    unsigned char _pad_94[0x8];
    float magnitude;  // 9C  src: GUESS (low)
};
static_assert(sizeof(Struct_1405ba7b0_effect) == 0xA0, "Struct_1405ba7b0_effect layout");
}
extern "C" EffectSetting* ActiveEffect_QEffectSetting(ActiveEffect* a);  // 1405bb090
extern "C" char DAT_141840138[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1405ba7b0  name: FindMaxMagnitudeVisitor::Accept  // src: COMMONLIB (vtable slot 0x1: virtual BSContainer::ForEachResult Accept(ActiveEffect* a_effect) override)
// sub_1405ba7b0: validate a2 (type 0x20 at +0xC0 via callee, form id 0x3F at +0x90), raise a1->max at +0x10 to a2->+0x9C if greater; returns 1.
int32_t FindMaxMagnitudeVisitor::Accept(ActiveEffect* effect__p) {
    SKD_FN(1405ba7b0);
    Struct_1405ba7b0_effect* effect = (Struct_1405ba7b0_effect*)effect__p;  // src: GUESS (medium)
    // Skip null effects and the visitor's cached entry at +0x8.
    if (effect && (char*)effect != (char*)this->activeEffect) {
        if (*(int*)(((char*)ActiveEffect_QEffectSetting((ActiveEffect*)effect)) + 0xC0) == 0x20 && effect->unk90 == 0x3F) {
            float magnitude = effect->magnitude;  // src: GUESS (medium)
            // Keep the largest magnitude seen so far.
            if (magnitude > this->maxMagnitude)
                this->maxMagnitude = magnitude;
        }
    }
    return 1;
}

// sub_1405ba8f0  name: FindMaxMagnitudeVisitor::~FindMaxMagnitudeVisitor  // src: COMMONLIB (vtable slot 0x0: ~FindMaxMagnitudeVisitor() override = default)
// MagicTarget::ForEachActiveEffectVisitor scalar deleting dtor: set vtable, optionally free (size 0x18).
FindMaxMagnitudeVisitor* FindMaxMagnitudeVisitor::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1405ba8f0);
    *(char**)this = MagicTarget_ForEachActiveEffectVisitor_vftable;
    // bit 0 set: the deleting variant also frees the 0x18-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}
