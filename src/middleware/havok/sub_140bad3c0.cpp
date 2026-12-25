// name: hkpConstraintUtils::collectConstraints  // src: HAVOK_SDK (called from a matched function 0.764, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpConstraintUtils::collectConstraints(hkArray<hkpEntity *,hkContainerHeapAllocator> const &,hkArray<hkpConstraintInstance *,hkContainerHeapAllocator> &,hkpConstraintUtils::CollectConstraintsFilter *))
// All constraints of some bodies that pass the filter, each of them once.
#include "havok_map.h"
#include "types/hkpConstraintInstance.h"
#include "types/hkpEntity.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce00[];  // the allocator of temporary arrays
extern "C" int hkpEntity_getNumConstraints(const hkpEntity* self);  // 140b4b270: getNumConstraints
extern "C" hkpConstraintInstance* GetIndexedEntryValue(const hkpEntity* self, int index);  // 140b4b290: getConstraint

struct CollectConstraintsFilter {  // hkpConstraintUtils::CollectConstraintsFilter
    virtual void Destroy(unsigned int flags);
    virtual bool* collectConstraint(bool* result, const hkpConstraintInstance* constraint);  // 08
};

static __forceinline bool IsWanted(CollectConstraintsFilter* filter, const hkpConstraintInstance* constraint) {
    bool result;
    return !filter || *filter->collectConstraint(&result, constraint);
}

extern "C" void sub_140bad3c0(const clib::hkArrayOf<hkpEntity*>* entities, clib::hkArrayOf<hkpConstraintInstance*>* constraints,
                              CollectConstraintsFilter* filter) {
    clib::hkMapOf seen = {nullptr, 0, -1};
    for (int i = 0; i < entities->size; ++i) {
        const hkpEntity* entity = entities->items[i];
        const int numConstraints = hkpEntity_getNumConstraints(entity);
        for (int k = 0; k < numConstraints; ++k) {
            hkpConstraintInstance* constraint = GetIndexedEntryValue(entity, k);
            if (!IsWanted(filter, constraint)) continue;
            if (havok::IsValid(seen, hkMapBase_findKey(&seen, constraint))) continue;
            hkMapBase_insert_a6a60(&seen, hkContainerTempAllocator_s_alloc, havok::MapWord(constraint), 1);
            havok::PushBack(*constraints, constraint);
        }
    }
    hkMapBase_clearAndDeallocate_a66b0(&seen, hkContainerTempAllocator_s_alloc);
    hkMapBase_dtor(&seen);
}
