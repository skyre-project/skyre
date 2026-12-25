// name: hkAgentNnMachine_CreateAgent  // src: HAVOK_SDK (the same arguments and work; high confidence)
// Makes the agent for two bodies that came close to each other: an entry at the end of the track that both bodies refer to.
#include "havok_nn_agent.h"
#include "havok_object.h"
#include "types/hkpAgentNnTrack.h"
#include "types/hkpLinkedCollidable.h"
#include "types/hkpLinkedCollidable__CollisionEntry.h"

extern "C" havok::TimEntry* hkAgentNnMachine_AllocateEntry(hkpAgentNnTrack* track);  // 140c07630: hkAgentNnMachine_AllocateEntry: room for the entry

// A new place at the end of the body's list of agents; the entry stores its index.
static __forceinline hkpLinkedCollidable__CollisionEntry& NewCollisionEntry(hkpLinkedCollidable* collidable) {
    havok::ReserveOneMore<(int)sizeof(hkpLinkedCollidable__CollisionEntry)>(collidable->collisionEntries);
    return collidable->collisionEntries.items[collidable->collisionEntries.size++];
}

// `bodyA` and `bodyB` are the innermost bodies if shapes that only move another shape were resolved; `transformFlag` says whether.
extern "C" hkpAgentNnEntry* sub_140c056d0(hkpAgentNnTrack* track, hkpLinkedCollidable* collidableA, const hkpCdBody* bodyA, hkpLinkedCollidable* collidableB,
                                          const hkpCdBody* bodyB, unsigned char transformFlag, int agentType, hkpProcessCollisionInput* input,
                                          hkpContactMgr* contactMgr) {
    const hkpCollisionDispatcher* dispatcher = input->dispatcher;
    havok::TimEntry* entry = hkAgentNnMachine_AllocateEntry(track);
    entry->contactMgr = contactMgr;
    entry->nnTrackType = track->nnTrackType;
    entry->collidable[0] = collidableA;
    entry->collidable[1] = collidableB;
    entry->agentIndexOnCollidable[0] = (uint16_t)collidableA->collisionEntries.size;
    entry->agentIndexOnCollidable[1] = (uint16_t)collidableB->collisionEntries.size;

    hkpLinkedCollidable__CollisionEntry& entryOfA = NewCollisionEntry(collidableA);
    hkpLinkedCollidable__CollisionEntry& entryOfB = NewCollisionEntry(collidableB);
    entryOfA.agentEntry = entry;
    entryOfB.agentEntry = entry;
    entryOfA.partner = collidableB;
    entryOfB.partner = collidableA;

    hkpAgent3Input agentInput;
    havok::SetBodies(agentInput, bodyA, bodyB, input, entry->contactMgr);

    const int quality = input->dispatcher->collisionQualityTable[collidableA->broadPhaseHandle.objectQualityType][collidableB->broadPhaseHandle.objectQualityType];
    entry->collisionQualityIndex = (uint8_t)quality;
    input->collisionQualityInfo = &input->dispatcher->collisionQualityInfo[quality];
    entry->agentType = (uint8_t)agentType;

    void* agentData;
    if (dispatcher->agent3Func[agentType].sepNormalFunc) {
        entry->timeOfSeparatingNormal = -1.0f;  // none yet
        hksimd::Vec(entry->separatingNormal) = _mm_setzero_ps();
        agentData = entry + 1;
        entry->streamCommand = transformFlag | havok::kStreamCallWithTim;
    } else {
        agentData = havok::PlainAgentData(entry);
        entry->streamCommand = transformFlag | havok::kStreamCall;
    }
    ((havok::CreateFunction)dispatcher->agent3Func[(uint8_t)agentType].createFunc)(agentInput, entry, agentData);

    constexpr int kSizePerTrackType = 0x50;
    entry->size = (uint8_t)(track->nnTrackType * kSizePerTrackType);
    return entry;
}
