// name: hkpConstrainedSystemFilter::isCollisionEnabled  // src: HAVOK_SDK (slot of the vtable at +16 of hkpConstrainedSystemFilter; the class has there hkpConstrainedSystemFilter::isCollisionEnabled there (same slot count); `this` is the subobject at that offset)
// Bodies that a constraint connects do not collide; everything else is up to the other filter. Contacts are constraints too,
// but they do not count.
#include "havok_filters.h"
#include "types/hkpConstrainedSystemFilter.h"
#include "types/hkpConstraintData.h"
#include "types/hkpConstraintInstance.h"
#include "types/hkpEntity.h"

extern "C" int hkpEntity_getNumConstraints(const hkpEntity* self);  // 140b4b270: getNumConstraints
extern "C" hkpConstraintInstance* sub_140b4b3d0(const hkpEntity* self, int index);  // getConstraint

static __forceinline bool AreConstrained(const hkpEntity* a, const hkpEntity* b) {
    constexpr int kContact = 11;  // hkpConstraintData::CONSTRAINT_TYPE_CONTACT
    const hkpEntity* searched = a;  // the one with fewer constraints
    const hkpEntity* other = b;
    const int numOfB = hkpEntity_getNumConstraints(b);
    if (hkpEntity_getNumConstraints(a) > numOfB) {
        searched = b;
        other = a;
    }
    const int numConstraints = hkpEntity_getNumConstraints(searched);
    for (int i = 0; i < numConstraints; ++i) {
        const hkpConstraintInstance* constraint = sub_140b4b3d0(searched, i);
        if (!constraint || constraint->data->getType() == kContact) continue;
        if (constraint->entities[0] == other || constraint->entities[1] == other) return true;
    }
    return false;
}

extern "C" bool* sub_140ba5750(const hkpCollidableCollidableFilter* self, bool* result, const hkpCollidable* a, const hkpCollidable* b) {
    const hkpEntity* entityA = havok::EntityOf(*a);
    const hkpEntity* entityB = havok::EntityOf(*b);
    const hkpCollisionFilter* otherFilter = static_cast<const hkpConstrainedSystemFilter&>(*self).otherFilter;
    if (otherFilter) {
        bool otherResult;
        if (!*havok::Calls(static_cast<const hkpCollidableCollidableFilter&>(*otherFilter)).isCollisionEnabled(&otherResult, *a, *b)) {
            *result = false;
            return result;
        }
    }
    *result = !entityA || !entityB || !AreConstrained(entityA, entityB);
    return result;
}
