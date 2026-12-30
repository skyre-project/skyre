// name: `anonymous namespace'::StatsStarSelectorPC::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of `anonymous namespace'::StatsStarSelectorPC; the LE vtable of the same class and base has the same number of slots (1) and this function there)
// Conditional ref-swap on a hit when the 2D distance to the target is under the threshold.
#include "polymorphic_object.h"
#include "types/_A0xd9af04ff__StatsStarSelectorPC.h"
#include <windows.h>
#include <intrin.h>
#include <math.h>
#include "global_names.h"  // global names
struct NiPoint3;

namespace {
// Struct_140982f20_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140982f20_newRef {
    unsigned char _pad_0[0x20];
    int refCount;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140982f20_newRef) == 0x24, "Struct_140982f20_newRef layout");
}

namespace {
// Struct_140982f20_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140982f20_oldRef {
    char* unk00;  // 00
    unsigned char _pad_8[0x18];
    int refCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140982f20_oldRef) == 0x28, "Struct_140982f20_oldRef layout");
}

namespace {
// Struct_140982f20_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140982f20_ref {
    char* unk00;  // 00
    unsigned char _pad_8[0x18];
    int refCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140982f20_ref) == 0x28, "Struct_140982f20_ref layout");
}

namespace {
// Struct_140982f20_refSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140982f20_refSlot {
    void* ref;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140982f20_refSlot) == 0x8, "Struct_140982f20_refSlot layout");
}

namespace {
// Struct_140982f20_target_unk50: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140982f20_target::unk50; class not known)
struct Struct_140982f20_target_unk50 {
    unsigned char _pad_0[0xA0];
    unsigned char unkA0[0x8];  // A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140982f20_target_unk50) == 0xA8, "Struct_140982f20_target_unk50 layout");
}

namespace {
// Struct_140982f20_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140982f20_target {
    void* unk00;  // 00
    unsigned char _pad_8[0x38];
    int starKind;                          // 40  src: GUESS (medium)
    int actorValue;                          // 44  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    Struct_140982f20_target_unk50* sceneNode;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140982f20_target) == 0x58, "Struct_140982f20_target layout");
}

extern "C" bool NiCamera_WorldPtToScreenPt(void*, const NiPoint3*, void*, void*, float);  // 140ef0df0
extern "C" float DAT_141829404;

namespace {
__forceinline float csqrt(float x) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x))); }
}

extern "C" __int64 sub_140982f20(_A0xd9af04ff__StatsStarSelectorPC* self /* src: GUESS (medium) */, Struct_140982f20_refSlot* refSlot /* src: GUESS (medium) */) {
    Struct_140982f20_target* target = (Struct_140982f20_target*)refSlot->ref;  // src: GUESS (medium)
    int kind = target->starKind;  // src: GUESS (low)
    float posX;  // src: GUESS (medium)
    float posY;  // src: GUESS (medium)
    // Only kinds 0 and 2 are candidates for the hit test.
    if (!kind || kind == 2) {
        int key = target->actorValue;  // src: GUESS (low)
        if (key == self->currentTreeActorValue || (!self->unk34 && (key == self->unk14 || key == self->unk18))) {
            // Project the target's world point to screen space (NiCamera::WorldPtToScreenPt).
            NiCamera_WorldPtToScreenPt(*(void**)self->camera,
                                       (const NiPoint3*)&target->sceneNode->unkA0,
                                       &posX, &posY, kFloat_1em5);
            if (csqrt((posY - self->cursorPosY) * (posY - self->cursorPosY) + (posX - self->cursorPosX) * (posX - self->cursorPosX)) < self->closestDistance) {
                Struct_140982f20_newRef* newRef = (Struct_140982f20_newRef*)refSlot->ref;  // src: GUESS (medium)
                Struct_140982f20_oldRef* oldRef = (Struct_140982f20_oldRef*)self->selectedStar;  // src: GUESS (medium)
                // Swap the held ref: addref the new one, release the old one (refcount at +0x20).
                if ((char*)refSlot->ref != (char*)oldRef) {
                    if (newRef)
                        _InterlockedIncrement((volatile long*)&newRef->refCount);
                    self->selectedStar = newRef;
                    if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->refCount, -1) == 1)
                        ((PolymorphicObject*)oldRef)->DeletingDtor(1);
                }
                // Store the new screen-space distance as the stored threshold value.
                self->closestDistance = csqrt((posY - self->cursorPosY) * (posY - self->cursorPosY) + (posX - self->cursorPosX) * (posX - self->cursorPosX));
            }
        }
    }
    // Drop the reference taken from refSlot at the top; free when it was the last one.
    Struct_140982f20_ref* ref = (Struct_140982f20_ref*)refSlot->ref;  // src: GUESS (medium)
    if (ref && _InterlockedExchangeAdd((volatile long*)&ref->refCount, -1) == 1)
        ((PolymorphicObject*)ref)->DeletingDtor(1);
    return 1;
}
