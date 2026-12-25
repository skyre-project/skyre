// name: hkpBroadPhaseBorder::postSimulationCallback  // src: HAVOK_SDK (slot of the vtable at +32 of hkpBroadPhaseBorder; the class has there hkpBroadPhaseBorder::postSimulationCallback there (same slot count); `this` is the subobject at that offset)
// Tells the border about every entity that left the world during the step, in a fixed order, and gives the entities up.
#include "types/hkpBroadPhaseBorder.h"

struct hkpEntity;
using EntityLess = bool* (*)(bool* result, hkpEntity* const& a, hkpEntity* const& b);

extern "C" bool* CompareEntitiesByUid(bool* result, hkpEntity* const& a, hkpEntity* const& b);  // 140b7cd00: compares their uid
extern "C" void hkAlgorithm_quickSortRecursive_hkpEntity(hkpEntity** entities, int first, int last, EntityLess isLess);  // 140b7cd10: hkAlgorithm::quickSort
extern "C" void hkReferencedObject_removeReferences(void* objects, int count, int stride);  // 140aa29b0: hkReferencedObject::removeReferences

struct BorderCalls {  // hkpBroadPhaseBorder
    virtual void unk00();
    virtual void unk08();
    virtual void unk10();
    virtual void maxPositionExceededCallback(hkpEntity* entity);  // 18
};

extern "C" void sub_140b7cbf0(hkpWorldPostSimulationListener* self) {
    auto& border = static_cast<hkpBroadPhaseBorder&>(*self);
    auto& entities = border.entitiesExitingBroadPhase;
    if (!entities.size) return;

    if (entities.size > 1) hkAlgorithm_quickSortRecursive_hkpEntity(entities.items, 0, entities.size - 1, CompareEntitiesByUid);
    for (int i = 0; i < entities.size; ++i) ((BorderCalls&)border).maxPositionExceededCallback(entities.items[i]);
    hkReferencedObject_removeReferences(entities.items, entities.size, sizeof(hkpEntity*));
    entities.size = 0;
}
