// name: Actor::UpdateAimPosition  // src: GUESS (confidence: medium) (updates tracker position with jitter timers, normalizes offset to target, returns tracked point)
// sub_1406fe930: updates target tracking position and jitter timers
#include "types/Actor.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1406fe930_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406fe930_p {
    unsigned char _pad_0[0x164];
    float targetX;                       // 164  src: GUESS (medium)
    float targetY;                       // 168  src: GUESS (medium)
    float targetZ;                       // 16C  src: GUESS (medium)
    float offsetTimer;                       // 170  src: GUESS (low)
    float holdTimer;                       // 174  src: GUESS (low)
};
static_assert(sizeof(Struct_1406fe930_p) == 0x178, "Struct_1406fe930_p layout");
}

namespace {
// Struct_1406fe930_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406fe930_target {
    unsigned char _pad_0[0x54];
    float posX;                        // 54  src: GUESS (medium)
    float posY;                        // 58  src: GUESS (medium)
    float posZ;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406fe930_target) == 0x60, "Struct_1406fe930_target layout");
}

namespace {
// Struct_1406fe930_self_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1406fe930_self::unk10; class not known)
struct Struct_1406fe930_self_unk10 {
    unsigned char _pad_0[0x164];
    unsigned char unk164[0x4];  // 164  src: SHAPE (embedded object: address only)
    unsigned char _pad_168[0x8];
    float unk170;                       // 170
    unsigned int unk174;                // 174
};
static_assert(sizeof(Struct_1406fe930_self_unk10) == 0x178, "Struct_1406fe930_self_unk10 layout");
}

namespace {
// Struct_1406fe930_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406fe930_self {
    unsigned char _pad_0[0x10];
    Struct_1406fe930_self_unk10* tracker;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406fe930_self) == 0x18, "Struct_1406fe930_self layout");
}

namespace {
// Struct_1406fe930_tracker: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406fe930_tracker {
    unsigned char _pad_0[0x164];
    float targetX;                       // 164  src: GUESS (medium)
    float targetY;                       // 168  src: GUESS (medium)
    float targetZ;                       // 16C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406fe930_tracker) == 0x170, "Struct_1406fe930_tracker layout");
}

extern "C" float BSRandom_Float(float a, float b);  // 1401d6e40
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" float NiPoint3_GetUnclampedZAngleFromVector(float* p);  // 140edbe70

extern "C" float DAT_1417f7cf0;
extern "C" float DAT_1420a0058;
extern "C" float DAT_1420a0070;
extern "C" float DAT_1420a00b8;
extern "C" float DAT_1420a00d0;
extern "C" float DAT_1420a00e8;
extern "C" float DAT_1420a0100;
extern "C" float DAT_1420a0118;
extern "C" float DAT_1420a0130;
extern "C" float DAT_1420a0148;
extern "C" float DAT_143275608;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" float* sub_1406fe930(Struct_1406fe930_self* self /* src: GUESS (medium) */,
                                Struct_1406fe930_target* target /* src: GUESS (medium) */,
                                char* ref /* src: GUESS (medium) */,
                                const float* newPos /* src: GUESS (medium) */,
                                bool useAltTiming /* src: GUESS (medium) */) {
    // self+0x10 holds the tracking data block; bail out with the default vector if absent
    Struct_1406fe930_tracker* tracker = (Struct_1406fe930_tracker*)self->tracker;  // src: GUESS (low)
    if (!tracker)
        return &NiPoint3_ZERO;

    // First-time init: if the stored target is still the zero vector, seed it with newPos
    if (NiPoint3_ZERO == tracker->targetX &&
        g_HighProcessData_ctor_float == tracker->targetY &&
        g_HighProcessData_ctor_float_2 == tracker->targetZ) {
        tracker->targetX = newPos[0];
        tracker->targetY = newPos[1];
        tracker->targetZ = newPos[2];
    }

    // formType 0x3E gates whether ref is treated as an actor
    Actor* actorRef = (Actor*)((ref[0x1a] == 0x3e) ? ref : nullptr);  // src: GUESS (low)

    float min_range = fAIHeadTrackOffsetRandomValueMin;
    float max_range = fAIHeadTrackOffsetRandomValueMax;
    unsigned rnd = BSRandom_UnsignedInt((unsigned*)GetSharedRandomGenerator(), 0xFFFFFFFFu);
    float spread = (float)(uint64_t)rnd * kFloat_2p328306em10 * (max_range - min_range) + min_range;

    float t_min = fAIHeadTrackDialogueStayInOffsetMin;
    float t_max = fAIHeadTrackDialogueStayInOffsetMax;
    float thresh_high = fAIHeadTrackResetPositionTimer;
    float thresh_low = fAIHeadTrackPickNewOffsetTimer;

    // Alternate tuning constants when the caller requests the alt timing
    if (useAltTiming) {
        spread = fAIHeadTrackDialogueOffsetRandomValue;
        t_min = t_max;
        thresh_low = fAIHeadTrackDialoguePickNewOffsetTimer;
        thresh_high = fAIHeadTrackDialogueResetPositionTimer;
    }

    if (actorRef && actorRef->IsMoving())  // src: GUESS (low)
    {
        // Moving actor: snap the tracked position straight to newPos
        Struct_1406fe930_p* p = (Struct_1406fe930_p*)self->tracker;
        p->targetX = newPos[0];
        p->targetY = newPos[1];
        p->targetZ = newPos[2];
    } else {
        Struct_1406fe930_p* p = (Struct_1406fe930_p*)self->tracker;
        float holdTimer = p->holdTimer;
        if (holdTimer >= thresh_high) {
            p->targetX = newPos[0];
            p->targetY = newPos[1];
            p->targetZ = newPos[2];
            self->tracker->unk174 = 0;
        } else {
            float offsetTimer = p->offsetTimer;
            if (offsetTimer >= t_max && holdTimer >= thresh_low) {
                // Jitter the tracked position around newPos and reroll the timer
                float neg_spread = -spread;
                float dy = BSRandom_Float(neg_spread, spread);
                float dx = BSRandom_Float(neg_spread, spread);
                Struct_1406fe930_tracker* trackerRecord = (Struct_1406fe930_tracker*)self->tracker;
                float ny = dy + newPos[1];
                float nz = newPos[2];
                trackerRecord->targetX = dx + newPos[0];
                trackerRecord->targetZ = nz;
                trackerRecord->targetY = ny;
                float nt = BSRandom_Float(t_min, t_max);
                *(float*)((char*)self->tracker + 0x170) = nt;
                self->tracker->unk174 = 0;
            } else if (offsetTimer < t_max) {
                p->offsetTimer = offsetTimer + appTimer_2;
            } else {
                p->holdTimer = holdTimer + appTimer_2;
            }
        }
    }

    // Offset from the target's position to the tracked point, then normalise it
    Struct_1406fe930_p* p = (Struct_1406fe930_p*)self->tracker;
    float diff[3];
    float dz = p->targetZ - target->posZ;
    float dy = p->targetY - target->posY;
    float dx = p->targetX - target->posX;
    diff[2] = dz;
    diff[1] = dy;
    diff[0] = dx;
    NiPoint3_GetUnclampedZAngleFromVector(diff);

    // Notify the target via its virtual slot 0x520 (no payload)
    (*(void (**)(char*, void*))(*(char**)target + 0x520))((char*)target, nullptr);

    return (float*)&self->tracker->unk164;
}
