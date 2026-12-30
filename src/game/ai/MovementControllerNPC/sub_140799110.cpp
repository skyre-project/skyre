// name: MovementControllerNPC::InitMovementParams  // src: GUESS (confidence: medium) (gathers into record vectors, copies name via BSFixedString::operator=, reads two per-object floats w)
// sub_140799110 -- (a, b, c, rec): run the big gather call sub_140548ec0(a, c, rec, rec+0xc, rec+0x18, ...) that fills
// the vectors of rec; copy b into rec+0x58; when it succeeded, look up two per-object floats through
// sub_1405481b0 (type slots at sub_1401544f0()+0x5e0 / +0x5e8) into rec+0x4c / rec+0x50 (defaults 0 and
// rec[+0x48] - DAT_1420d4748) and, when the second does not exceed the first, reset both to those defaults.
// Returns the gather result.
#include "types/MovementWeightedPoseTrack.h"
#include "types/Actor.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "types/FixedStrings.h"
#include "global_names.h"  // global names
struct MovementWeightedPoseTrack;

namespace {
// Struct_140799110_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140799110_record {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0xC];           // 0C  src: SHAPE (embedded object: address only)
    unsigned char unk18[0xC];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk24[0xC];           // 24  src: SHAPE (embedded object: address only)
    unsigned char unk30[0xC];           // 30  src: SHAPE (embedded object: address only)
    unsigned char unk3C[0xC];           // 3C  src: SHAPE (embedded object: address only)
    unsigned char animDuration[0x4];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float tweenStartTime;                        // 4C  src: GUESS (medium)
    float tweenEndTime;                        // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
    unsigned char animationName[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140799110_record) == 0x60, "Struct_140799110_record layout");
}

// Opaque_140799110_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140799110_src;

extern "C" float DAT_1420d4748;
extern "C" char AnimationSystemUtils_GetAnimationEndpoint(Actor*, MovementWeightedPoseTrack*, void*, void*, void*, void*, void*, void*, void*);  // 140548ec0
extern "C" void* BSFixedString_assign_b11e0(void*, void*);  // 140eb11e0
extern "C" FixedStrings* FixedStrings_GetSingleton();  // 1401544f0
extern "C" bool AnimationSystemUtils_GetEventTimeFromClipData(MovementWeightedPoseTrack*, void*, void*);  // 1405481b0

extern "C" char sub_140799110(Actor* self /* src: GUESS (low) */, Opaque_140799110_src* src /* src: GUESS (medium) */,
                              MovementWeightedPoseTrack* obj /* src: GUESS (low) */, Struct_140799110_record* record /* src: GUESS (medium) */) {
    char gatherResult = AnimationSystemUtils_GetAnimationEndpoint(self, obj, record, &record->unk0C, &record->animDuration, &record->unk18,  // src: GUESS (low)
                                                                  &record->unk24, &record->unk30, &record->unk3C);  // src: GUESS (high)
    BSFixedString_assign_b11e0(&record->animationName, src);
    if (gatherResult != 0) {
        float* pHigh = &record->tweenEndTime;  // src: GUESS (medium)
        float baseValue = *(float*)&record->animDuration;  // src: GUESS (medium)
        float* pLow = &record->tweenStartTime;  // src: GUESS (medium)
        FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium)
        if (AnimationSystemUtils_GetEventTimeFromClipData(obj, &fixedStrings->pathTweenerStart, pLow) == 0)
            *pLow = 0.0f;
        fixedStrings = FixedStrings_GetSingleton();
        float value;  // src: GUESS (low)
        if (AnimationSystemUtils_GetEventTimeFromClipData(obj, &fixedStrings->pathTweenerEnd, pHigh) == 0) {
            value = baseValue - fTweenerAnimDurationOffset_Pathfinding;
            *pHigh = value;
        } else {
            value = *pHigh;
        }
        // Inverted range (high <= low): fall back to the defaults.
        if (value < *pLow || value == *pLow) {
            *pLow = 0.0f;
            *pHigh = baseValue - fTweenerAnimDurationOffset_Pathfinding;
        }
    }
    return gatherResult;  // src: GUESS (low)
}
