// name: hkpWorldOperationUtil::removeAttachedConstraints  // src: HAVOK_SDK (called from a matched function 0.740, 6 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldOperationUtil::removeAttachedConstraints(hkpEntity *,hkArray<hkpConstraintInstance *,hkContainerHeapAllocator> &))
// Takes all constraints of the body out of the world. They are put into the list, each with a reference, so that they can be added again.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_object.h"
#include "types/hkpEntity.h"

namespace {
struct ConstraintInternal {  // hkConstraintInternal
    hkpConstraintInstance* constraint;  // 00
    char unk08[0x38];                   // 08
};
static_assert(sizeof(ConstraintInternal) == 0x40, "hkConstraintInternal layout");
}  // namespace

extern "C" void hkpWorldOperationUtil_removeConstraintImmediately(hkpWorld* world, hkpConstraintInstance* constraint, int fireCallbacks);  // 140b5ea10: removeConstraintImmediately

static __forceinline void Remove(hkpWorld* world, hkpConstraintInstance* constraint, clib::hkArrayOf<hkpConstraintInstance*>* removed) {
    constexpr int kNoCallbacks = 0;  // src: GUESS (confidence: low)
    hkReferencedObject_AddReference(constraint);
    hkpWorldOperationUtil_removeConstraintImmediately(world, constraint, kNoCallbacks);
    havok::PushBack(*removed, constraint);
}

extern "C" void sub_140b61a20(hkpEntity* body, clib::hkArrayOf<hkpConstraintInstance*>* removed) {
    hkpWorld* world = body->world;
    for (int i = body->constraintsMaster.size - 1; i >= 0; --i)
        Remove(world, ((const ConstraintInternal*)body->constraintsMaster.data)[i].constraint, removed);
    for (int i = body->constraintsSlave.size - 1; i >= 0; --i)
        Remove(world, body->constraintsSlave.items[i], removed);
}
