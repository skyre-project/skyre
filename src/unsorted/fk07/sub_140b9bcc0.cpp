// name: hkpDisableEntityCollisionFilter::~hkpDisableEntityCollisionFilter`adjustor{72}'  // src: HAVOK_SDK (slot 0x0 of hkpEntityListener: ~hkpEntityListener(); class hkpDisableEntityCollisionFilter by the exe's RTTI, vtbl_1419fa640+0x0)
// Adjustor thunk subtracting 0x48 from this and tail-calling sub_140b9c0c0.
#include "types/hkpDisableEntityCollisionFilter.h"
#include "skd_derived.h"
extern "C" __int64 hkpDisableEntityCollisionFilter_dtor_9c0c0(hkpDisableEntityCollisionFilter* self, char flags);  // 140b9c0c0

extern "C" __int64 sub_140b9bcc0(hkpEntityListener* self, char flags) {
    return hkpDisableEntityCollisionFilter_dtor_9c0c0(SKD_DERIVED(hkpDisableEntityCollisionFilter, self), flags);
}
