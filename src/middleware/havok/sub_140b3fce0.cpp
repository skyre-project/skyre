// name: hkpCollisionFilterList::isCollisionEnabled  // src: HAVOK_SDK (slot of the vtable at +24 of hkpCollisionFilterList; the class has there hkpCollisionFilterList::isCollisionEnabled there (same slot count); `this` is the subobject at that offset)
// Whether a body may collide with a child shape of another: only if every filter in the list allows it.
#include "types/hkpCollisionFilterList.h"

struct hkpCdBody;
struct hkpShapeContainer;
namespace {
struct ShapeCollectionFilterCalls {  // hkpShapeCollectionFilter
    virtual void Destroy(unsigned int flags);
    virtual bool* isCollisionEnabled(bool* result, const void* input, const hkpCdBody* a, const hkpCdBody* b, const hkpShapeContainer* containerB,
                                     unsigned int keyB) const;
};
}

extern "C" bool* sub_140b3fce0(const hkpShapeCollectionFilter* self, bool* result, const void* input, const hkpCdBody* a, const hkpCdBody* b,
                               const hkpShapeContainer* containerB, unsigned int keyB) {
    const auto& filters = static_cast<const hkpCollisionFilterList&>(*self).collisionFilters;
    for (int i = filters.size - 1; i >= 0; --i) {
        const hkpShapeCollectionFilter& filter = *filters.items[i];
        bool isEnabled;
        if (!*((const ShapeCollectionFilterCalls&)filter).isCollisionEnabled(&isEnabled, input, a, b, containerB, keyB)) {
            *result = false;
            return result;
        }
    }
    *result = true;
    return result;
}
