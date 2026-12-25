// name: hkpCollisionFilterList::isCollisionEnabled  // src: HAVOK_SDK (slot of the vtable at +16 of hkpCollisionFilterList; the class has there hkpCollisionFilterList::isCollisionEnabled there (same slot count); `this` is the subobject at that offset)
// Whether two objects may collide: only if every filter in the list allows it.
#include "types/hkpCollisionFilterList.h"

struct hkpCollidable;
namespace {
struct CollidableFilterCalls {  // hkpCollidableCollidableFilter
    virtual void Destroy(unsigned int flags);
    virtual bool* isCollisionEnabled(bool* result, const hkpCollidable* a, const hkpCollidable* b) const;
};
}

extern "C" bool* sub_140b3fc60(const hkpCollidableCollidableFilter* self, bool* result, const hkpCollidable* a, const hkpCollidable* b) {
    const auto& filters = static_cast<const hkpCollisionFilterList&>(*self).collisionFilters;
    for (int i = filters.size - 1; i >= 0; --i) {
        const hkpCollidableCollidableFilter& filter = *filters.items[i];
        bool isEnabled;
        if (!*((const CollidableFilterCalls&)filter).isCollisionEnabled(&isEnabled, a, b)) {
            *result = false;
            return result;
        }
    }
    *result = true;
    return result;
}
