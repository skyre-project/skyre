// name: hkpContinuousSimulation::resetCollisionInformationForEntities  // src: HAVOK_SDK (vtable slot 0xc of hkpContinuousSimulation, declared by hkpSimulation: void resetCollisionInformationForEntities(void* entities, std::int32_t numEntities, hkpWorld* world, std::int32_t resetInfo))
// Resets what the base class keeps, then, if asked to, also the time-of-impact events of the entities.
struct hkpContinuousSimulation;
struct hkpEntity;
struct hkpWorld;

extern "C" void hkpSimulation_resetCollisionInformationForEntities(hkpContinuousSimulation* self, hkpEntity** entities, int count, hkpWorld* world, int resetInfo);  // 140b6da60: the base class's
extern "C" void hkpContinuousSimulation_removeToiEventsOfEntity(hkpContinuousSimulation* self, hkpEntity* entity);  // 1410d5f40: removes the events of one entity
extern "C" void hkpContinuousSimulation_removeToiEventsOfEntities(hkpContinuousSimulation* self, hkpEntity** entities, int count);  // 1410d5db0: or of several

extern "C" void sub_1410d4650(hkpContinuousSimulation* self, hkpEntity** entities, int count, hkpWorld* world, int resetInfo) {
    const int kResetEvents = 1;

    hkpSimulation_resetCollisionInformationForEntities(self, entities, count, world, resetInfo);
    if (!(resetInfo & kResetEvents))
        return;
    if (count == 1)
        hkpContinuousSimulation_removeToiEventsOfEntity(self, entities[0]);
    else
        hkpContinuousSimulation_removeToiEventsOfEntities(self, entities, count);
}
