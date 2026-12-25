// name: hkpPairCollisionFilter::isCollisionEnabled  // src: HAVOK_SDK (slot of the vtable at +16 of hkpConstraintCollisionFilter, hkpPairCollisionFilter; the class has there hkpPairCollisionFilter::isCollisionEnabled there (same slot count); `this` is the subobject at that offset)
// Two collidables may collide if the filter below agrees and the pair of their entities is not disabled.
#include "havok_filters.h"
#include "types/hkpPairCollisionFilter.h"

extern "C" bool* hkpPairCollisionFilter_isCollisionEnabled_70c40(const hkpPairCollisionFilter* self, bool* result, const hkpEntity* a, const hkpEntity* b);  // 140b70c40: isCollisionEnabled

extern "C" bool* sub_140b70cc0(const hkpCollidableCollidableFilter* base, bool* result, const hkpCollidable& a, const hkpCollidable& b) {
    const auto& self = static_cast<const hkpPairCollisionFilter&>(*base);
    bool childResult;
    if (self.childFilter && !*havok::Calls(static_cast<const hkpCollidableCollidableFilter&>(*self.childFilter)).isCollisionEnabled(&childResult, a, b)) {
        *result = false;
        return result;
    }
    hkpPairCollisionFilter_isCollisionEnabled_70c40(&self, result, havok::EntityOf(a), havok::EntityOf(b));
    return result;
}
