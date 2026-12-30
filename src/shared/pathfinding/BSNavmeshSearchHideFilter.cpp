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
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404ee7d0: 2D distance + 3D cosine similarity score accumulation
bool BSNavmeshSearchHideFilter::CanCrossEdge_1404ee7d0(float* edge /* src: GUESS (medium) */, float* score /* src: GUESS (medium) */) {
    SKD_FN(1404ee7d0);
    if (!this->BSNavmeshSearchFilters::CanCrossEdge((char*)edge, score))
        return false;

    float* p = (float*)this->hideFilter;
    float dx = edge[3] - p[0];
    float dy = edge[4] - p[1];
    float dist = sqrtf(dy * dy + dx * dx);
    float score1 = 1.0f - dist * 0.001953125f;
    float distanceScore = (score1 > 0.0f ? score1 : 0.0f) + *score;
    *score = distanceScore;

    _ReadWriteBarrier();

    float* hideVec = (float*)this->hideFilter;
    float toHideX = hideVec[0] - edge[0];
    float toHideY = hideVec[1] - edge[1];
    float toHideZ = hideVec[2] - edge[2];

    float edgeDirX = edge[3] - edge[0];
    float edgeDirY = edge[4] - edge[1];
    float edgeDirZ = edge[5] - edge[2];

    float len1_sq = toHideY * toHideY + toHideX * toHideX + toHideZ * toHideZ;
    float len2_sq = edgeDirY * edgeDirY + edgeDirX * edgeDirX + edgeDirZ * edgeDirZ;

    float dot;
    if (sqrtf(len1_sq) == 0.0f || sqrtf(len2_sq) == 0.0f) {
        dot = 0.0f;
    } else {
        dot = (toHideY * edgeDirY + toHideX * edgeDirX + toHideZ * edgeDirZ) / sqrtf(len2_sq * len1_sq);
    }

    *score = (dot > 0.0f ? dot : 0.0f) + distanceScore;
    return true;
}
