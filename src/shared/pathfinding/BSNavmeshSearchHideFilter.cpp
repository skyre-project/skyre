// BSNavmeshSearchHideFilter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNavmeshSearchHideFilter.h
#include "types/BSNavmeshSearchHideFilter.h"
#include "types/BSNavmeshSearchFilters.h"
#include <math.h>
#include <intrin.h>
struct BSNavmeshSearchFilters;
extern "C" void BSPathingRequest_dtor_ee600(BSNavmeshSearchFilters*);  // 1404ee600
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1404ee750  name: BSNavmeshSearchHideFilter::`scalar deleting destructor'  // src: LE_MAP (??_GBSNavmeshSearchHideFilter@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_1404ee750: calls sub_1404ee600(this); if (flags & 1) calls sub_1415a743c(this, 0x1c8); returns this.
BSNavmeshSearchHideFilter* BSNavmeshSearchHideFilter::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404ee750);
    BSPathingRequest_dtor_ee600(this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1c8);
    return this;
}

// sub_1404ee7d0  name: BSNavmeshSearchHideFilter::CanCrossEdge  // src: LE_MAP (?CanCrossEdge@BSNavmeshSearchHideFilter@@UAE_NABUNavmeshSearchTraversalData@@AAM@Z, matched by vtable slot 0x1 of BSNavmeshSearchHideFilter)
// sub_1404ee7d0: 2D distance + 3D cosine similarity score accumulation
bool BSNavmeshSearchHideFilter::CanCrossEdge_1404ee7d0(float* a2, float* a3) {
    SKD_FN(1404ee7d0);
    if (!this->BSNavmeshSearchFilters::CanCrossEdge((char*)a2, a3))
        return false;

    float* p = (float*)this->hideFilter;
    float dx = a2[3] - p[0];
    float dy = a2[4] - p[1];
    float dist = sqrtf(dy * dy + dx * dx);
    float score1 = 1.0f - dist * 0.001953125f;
    float s1 = (score1 > 0.0f ? score1 : 0.0f) + *a3;
    *a3 = s1;

    _ReadWriteBarrier();

    float* p2 = (float*)this->hideFilter;
    float v1x = p2[0] - a2[0];
    float v1y = p2[1] - a2[1];
    float v1z = p2[2] - a2[2];

    float v2x = a2[3] - a2[0];
    float v2y = a2[4] - a2[1];
    float v2z = a2[5] - a2[2];

    float len1_sq = v1y * v1y + v1x * v1x + v1z * v1z;
    float len2_sq = v2y * v2y + v2x * v2x + v2z * v2z;

    float dot;
    if (sqrtf(len1_sq) == 0.0f || sqrtf(len2_sq) == 0.0f) {
        dot = 0.0f;
    } else {
        dot = (v1y * v2y + v1x * v2x + v1z * v2z) / sqrtf(len2_sq * len1_sq);
    }

    *a3 = (dot > 0.0f ? dot : 0.0f) + s1;
    return true;
}
