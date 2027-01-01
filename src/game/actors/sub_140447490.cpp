// name: GuardUtils::FindActorToWarn::operator()  // src: LE_MAP (??RFindActorToWarn@GuardUtils@@QAE?AW4ForEachResult@BSContainer@@IABV?$NiPointer@VActorKnowledge@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140447490 -- candidate-reference filter predicate (a1 = search context, a3 -> {entry*}). Looks the entry's handle id
// up to a reference (ref-counted, released on exit), then rejects it unless: it is not the context's own ref, not
// disabled/deleted (vfunc 0x4c8, flag masks on +0xc8 / +0xe8), passes the optional sub-filter (sub_140447660), the
// owner's data record passes a recency check, and it lies within the Z and squared-XY distance limits of the origin;
// finally the line-of-sight/visibility tests. Returns 0 (accept; stores the ref at +0x18) or 1 (reject).
#include "types/GuardUtils__FindActorToWarn.h"
#include "types/TESObjectREFR.h"
#include "types/DetectionState.h"
#include "types/Actor.h"
#include "ref_counted_inc_dec_release.h"
#include <math.h>
#include "global_names.h"  // global names
#include "types/ActorKnowledge.h"
struct Actor;
struct ActorKnowledge;
struct DetectionState;
struct TESObjectREFR;

// Opaque_140447490_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140447490_unusedArg;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void*, void*);  // 1402676c0
extern "C" DetectionState* ActorKnowledge_RequestDetectionState(ActorKnowledge*, int);  // 1407c3eb0
extern "C" bool Actor_IsKnockedDown(void*);  // 140687a20
extern "C" bool GuardUtils_FindActorToWarn_CheckSuspicions(void*, TESObjectREFR*);  // 140447660
extern "C" unsigned char TESObjectREFR_IsAnOwner(TESObjectREFR*, const Actor*, char, unsigned char);  // 140300cf0
extern "C" unsigned char Actor_IsHostileToActorWithThreshold(Actor*, Actor*, unsigned char);  // 14068c110
extern "C" float DAT_14324430c;
extern "C" const float DAT_14209eb28;

namespace {
struct Ref {
    char* p;
    Ref() : p(0) {}
    ~Ref() noexcept {
        if (p) BaseRelNN(p + 0x20);
    }
};
}

extern "C" unsigned sub_140447490(GuardUtils__FindActorToWarn* self /* src: GUESS (medium) */, Opaque_140447490_unusedArg* unusedArg /* src: GUESS (low) */, char** entry /* src: GUESS (medium) */) {
    unsigned result = 1;  // src: GUESS (high) 1 = reject, 0 = accept
    Ref holder;  // src: GUESS (low)
    int handleId = ((ActorKnowledge*)(*entry))->target;  // src: GUESS (medium) entry's handle id
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleId, &holder.p);  // src: GUESS (low)
    Actor* ref = (Actor*)(holder.p);  // src: GUESS (medium) candidate reference
    if (ref && ((char*)ref) != ((char*)self->guardedRef) &&
        !ref->IsDead(0) &&
        (ref->actorState1.lifeState & 0x1e00000) != 0x200000 &&
        !Actor_IsKnockedDown(ref) &&
        (*(int*)&ref->boolBits) >= 0 &&
        (ref->actorState1.lifeState & 0x1e00000) != 0x600000 &&
        (!self->suspiciousOf || GuardUtils_FindActorToWarn_CheckSuspicions(self, ref))) {
        DetectionState* ownerRecord = ActorKnowledge_RequestDetectionState((ActorKnowledge*)*entry, 3);  // src: GUESS (medium) owner's data record
        if (ownerRecord && (ownerRecord->level > 0 || (AITimer_fTimer - ownerRecord->lastDetectedTimeStamp) < fWarningTimer)) {
            float* origin = ((float*)self->unk38);  // src: GUESS (medium) search origin position
            float deltaZ = ref->data.location.z - origin[2];  // src: GUESS (medium) Z offset
            if (!(fabsf(deltaZ) > self->unk40)) {
                float deltaY = ref->data.location.y - origin[1];  // src: GUESS (medium) Y offset
                float deltaX = ref->data.location.x - origin[0];  // src: GUESS (medium) X offset
                float distSq = deltaY * deltaY + deltaX * deltaX;  // src: GUESS (medium) squared XY distance
                if (!(distSq > self->unk44) &&
                    (!self->currentGuard || distSq < self->unk48) &&
                    (!(self->unk30) || !TESObjectREFR_IsAnOwner((TESObjectREFR*)self->guardedRef, ref, 1, 0)) &&
                    Actor_IsHostileToActorWithThreshold((Actor*)self->actor, ref, 1)) {
                    (*(void**)&self->unk18) = ref;  // accepted: store the candidate in the context
                    result = 0;
                }
            }
        }
    }
    return result;
}
