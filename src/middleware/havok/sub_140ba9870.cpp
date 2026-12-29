// name: hkpSaveContactPointsUtil::saveContactPoints  // src: GUESS (confidence: high) (the library declares it; one serialized entry per agent entry goes into the system)
// Saves the contact points of some pairs of bodies: each pair becomes an entry of the physics system.
#include "havok_filters.h"
#include "havok_object.h"
#include "types/hkpAgentNnEntry.h"
#include "types/hkpEntity.h"
#include "types/hkpPhysicsSystemWithContacts.h"
#include "types/hkpSerializedAgentNnEntry.h"
#include "types/hkpWorld.h"

extern "C" hkpSerializedAgentNnEntry* hkpSerializedAgentNnEntry_ctor(void* memory);  // 140baae60: hkpSerializedAgentNnEntry()
extern "C" int hkpSaveContactPointsUtil_serializeCollisionEntry(const void* input, const hkpAgentNnEntry* entry, const hkpProcessCollisionInput* collisionInput,
                             hkpSerializedAgentNnEntry* serialized);  // serializeCollisionEntry
extern "C" void hkpPhysicsSystemWithContacts_addContact(hkpPhysicsSystemWithContacts* self, hkpSerializedAgentNnEntry* entry);  // 140ba66a0: addContact

extern "C" void sub_140ba9870(const void* input, const hkpAgentNnEntry** entries, int numEntries, hkpPhysicsSystemWithContacts* system) {
    constexpr int kSuccess = 0;  // HK_SUCCESS
    const hkpWorld* world = havok::EntityOf(*entries[0]->collidable[0])->world;
    for (int i = 0; i < numEntries; ++i) {
        hkpSerializedAgentNnEntry* serialized = hkpSerializedAgentNnEntry_ctor(havok::AllocateObject<sizeof(hkpSerializedAgentNnEntry)>());
        if (hkpSaveContactPointsUtil_serializeCollisionEntry(input, entries[i], world->collisionInput, serialized) == kSuccess) hkpPhysicsSystemWithContacts_addContact(system, serialized);
        hkReferencedObject_RemoveReference(serialized);
    }
}
