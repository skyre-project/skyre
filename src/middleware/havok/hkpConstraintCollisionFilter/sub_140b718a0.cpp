// name: hkpConstraintCollisionFilter::updateFromWorld  // src: HAVOK_SDK (similar code, object vote 0.821; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpConstraintCollisionFilter::updateFromWorld(hkpWorld *))
// Learns the constraints of a world anew: forgets all pairs, then does what it does when a constraint is added for every
// constraint of every entity, first in the active islands, then in the others.
#include "havok_listeners.h"
#include "types/hkpConstraintCollisionFilter.h"
#include "types/hkpSimulationIsland.h"
#include "types/hkpWorld.h"

extern "C" void BSTHashMap_Clear_AtOffset_0x48(hkpPairCollisionFilter* self);  // 140b70f10: forgets all disabled pairs
extern "C" int hkpEntity_getNumConstraints(const hkpEntity* entity);  // 140b4b270: hkpEntity::getNumConstraints
extern "C" hkpConstraintInstance* GetIndexedEntryValue(const hkpEntity* entity, int index);  // 140b4b290: hkpEntity::getConstraint

extern "C" void sub_140b718a0(hkpConstraintCollisionFilter* self, hkpWorld* world) {
    BSTHashMap_Clear_AtOffset_0x48(self);
    const clib::hkArrayOf<hkpSimulationIsland*>* islandLists[2] = {&world->activeSimulationIslands, &world->inactiveSimulationIslands};
    for (const auto* islands : islandLists) {
        for (int i = 0; i < islands->size; ++i) {
            const auto& entities = *(const clib::hkArrayOf<hkpEntity*>*)&islands->items[i]->entities;
            for (int j = 0; j < entities.size; ++j) {
                const hkpEntity* entity = entities.items[j];
                const int numConstraints = hkpEntity_getNumConstraints(entity);
                for (int k = 0; k < numConstraints; ++k) {
                    auto& listener = (havok::ConstraintListenerCalls&)static_cast<hkpConstraintListener&>(*self);
                    listener.constraintAddedCallback(GetIndexedEntryValue(entity, k));
                }
            }
        }
    }
}
