// name: CombatTargetReservationUtilities::ClearReservation<BSScrapArray<CombatTargetArc> >  // src: FO4_PDB (??$ClearReservation@V?$BSScrapArray@VCombatTargetArc@@@@@CombatTargetReservationUtilities@@YAXAEAV?$BSScrapArray@VCombatTargetArc@@@@I@Z, best candidate within its source file (tools: small pool), confidence: low: score 12.4, 3.5 above the next one)
// sub_14085f090: wrap-angle ring update; stores {j,i,k,v18} per 0x18-byte element and fixes up neighbours via sub_1408618b0.
// (draft had the first two lanes swapped relative to retail: lane0=j lane1=i.)
#include "types/Struct_14085bcc0.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_14085f090_elems: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14085f090_elems {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
    unsigned char _pad_C[0x4];
    long long unk10;  // 10
};
}

namespace {
// Struct_14085bcc0_unk08_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14085bcc0_unk08_el {
    unsigned char _pad_0[0xC];
    float unk0C;                        // 0C
    long long unk10;                    // 10
};
}

namespace {
// Struct_14085f090_elems_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14085f090_elems_b {
    unsigned char unk00[0x10];          // 00
    long long unk10;                    // 10
};
}

// BSTArrayBase_RemoveRange in the known-name list; called here to notify a neighbour slot.
extern "C" void BSTArrayBase_RemoveRange_618b0(void* self, int idx, int flag);  // 1408618b0

extern "C" void sub_14085f090(Struct_14085bcc0* self /* src: GUESS (medium) */, unsigned int idx /* src: GUESS (medium) */) {
    unsigned int count = self->unk18;  // src: GUESS (medium) element count
    if (count <= 2) {
        if ((long long)self->unk08)
            self->unk18 = 0;
        return;
    }
    char* elems = (char*)self->unk08;  // src: GUESS (medium) ring buffer base
    long long prevIdx = idx - 1;  // src: GUESS (medium) previous ring index
    unsigned int last = count - 1;  // src: GUESS (medium) last valid index
    long long nextIdx = idx + 1;  // src: GUESS (medium) next ring index
    if (!idx)
        prevIdx = last;
    unsigned int prevIdxU = prevIdx;  // src: GUESS (medium) unsigned copy of prevIdx
    if (idx >= last)
        nextIdx = 0;
    __int64 slot = 3LL * prevIdx;  // src: GUESS (medium) element offset in qwords
    __int64 prevLink = ((Struct_14085f090_elems*)(&((unsigned long long*)elems)[slot]))->unk10;  // src: GUESS (medium) link flag of prev element
    __int64 nextLink = *(__int64*)&((Struct_14085bcc0_unk08_el*)elems)[(__int64)nextIdx].unk10;  // src: GUESS (medium) link flag of next element
    if (prevLink)
        slot = 3LL * idx;
    float startAngle = ((Struct_14085f090_elems*)(&((unsigned long long*)elems)[slot]))->unk08;  // src: GUESS (medium) start angle
    float endAngle;  // src: GUESS (medium) end angle
    if (nextLink)
        endAngle = ((Struct_14085bcc0_unk08_el*)elems)[idx].unk0C;
    else
        endAngle = ((Struct_14085bcc0_unk08_el*)elems)[(__int64)nextIdx].unk0C;

    float span = endAngle - startAngle;  // src: GUESS (medium) angular span
    while (span < 0.0f)
        span = span + 6.2831855f;
    while (span > 6.2831855f)
        span = span + -6.2831855f;

    float halfSpan = span * 0.5f;  // src: GUESS (medium) half span
    float mid = (float)(span * 0.5f) + startAngle;  // src: GUESS (medium) midpoint angle
    while (mid < 0.0f)
        mid = mid + 6.2831855f;
    while (mid > 6.2831855f)
        mid = mid + -6.2831855f;

    __m128 lanes;  // src: GUESS (medium) packed {mid, span, end, sum}
    lanes.m128_f32[0] = mid;
    lanes.m128_f32[1] = span;

    float end = mid - halfSpan;  // src: GUESS (medium) end angle of the segment
    while (end < 0.0f)
        end = end + 6.2831855f;
    while (end > 6.2831855f)
        end = end + -6.2831855f;
    lanes.m128_f32[2] = end;

    float sum = halfSpan + mid;  // src: GUESS (medium) wrapped sum angle
    while (sum < 0.0f)
        sum = sum + 6.2831855f;
    while (sum > 6.2831855f)
        sum = sum + -6.2831855f;

    s64 base3 = 3LL * idx;  // src: GUESS (medium) element offset in qwords
    __int64 notifyIdx = (unsigned int)nextIdx;  // src: GUESS (medium) neighbour to notify
    unsigned int notifyIdx2 = prevIdxU;  // src: GUESS (medium) neighbour to notify
    __m128 rot = _mm_shuffle_ps(lanes, lanes, 0x93);  // src: GUESS (medium) lanes rotated for store
    rot.m128_f32[0] = sum;
    *(__m128*)&((Struct_14085f090_elems_b*)(&((unsigned long long*)elems)[base3]))->unk00[0] = _mm_shuffle_ps(rot, rot, 0x39);
    ((Struct_14085f090_elems_b*)(&((unsigned long long*)elems)[base3]))->unk10 = 0;

    if (!prevLink && !nextLink && prevIdxU > (unsigned int)nextIdx) {
        notifyIdx = prevIdxU;
        notifyIdx2 = nextIdx;
    }
    if (!nextLink)
        BSTArrayBase_RemoveRange_618b0(self, notifyIdx, 1);
    if (!prevLink)
        BSTArrayBase_RemoveRange_618b0(self, notifyIdx2, 1);
}
