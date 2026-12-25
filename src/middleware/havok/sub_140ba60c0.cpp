// name: hkpGroupCollisionFilter::isCollisionEnabled  // src: HAVOK_SDK (its callers are hkpGroupCollisionFilter's isCollisionEnabled overloads, sub_140ba6410 / 6480 / 6370 / 63a0 / 64e0, which all end here with the two filter infos)
// sub_140ba60c0: two objects collide when one of the groups in the first info allows a group of the second. Each info is a
// mask of 32 groups; when either is 0 the filter's "no group" setting decides.
#include "types/hkpGroupCollisionFilter.h"

extern "C" bool* sub_140ba60c0(const hkpGroupCollisionFilter* self /* src: GUESS (high) */, bool* result /* src: GUESS (high) */,
                               unsigned int infoA /* src: GUESS (high) */, unsigned int infoB /* src: GUESS (high) */) {
    if (!infoA || !infoB) {
        *result = self->noGroupCollisionEnabled;
        return result;
    }
    unsigned int allowed = 0;  // every group that one of A's groups collides with
    for (int group = 0; group < 32; ++group)
        if (infoA & (1u << group))
            allowed |= self->collisionGroups[group];
    *result = (allowed & infoB) != 0;
    return result;
}
