// name: hkpWorldAgentUtil::moveAgentsToFixedIsland_140b61910  // src: GUESS (confidence: low) (appends the body's collision agents to another island's track and removes them from the old one)
// A body changes its island: its collision agents that are in this track go to the track of the island of the other body. When the
// body does not become fixed, only the agents with fixed bodies have to go.
#include <stddef.h>

namespace {
enum MotionType : unsigned char { kMotionFixed = 5 };  // hkpMotion::MotionType
enum TrackType : unsigned char {  // hkpAgentNnTrackType
    kMidphaseTrack = 1,
    kNarrowphaseTrack = 2,
};
struct AgentEntry {  // hkpAgentNnEntry
    char unk00[0x12];                   // 00
    unsigned char trackType;            // 12  TrackType
};
struct AgentTrack {  // hkpAgentNnTrack
    unsigned short bytesUsedInLastSector;  // 00
    unsigned char trackType;               // 02
    char unk03[0x1D];                      // 03
};
struct SimulationIsland {  // hkpSimulationIsland
    char unk00[0x78];                   // 00
    AgentTrack midphaseAgentTrack;      // 78
    AgentTrack narrowphaseAgentTrack;   // 98

    __forceinline AgentTrack* TrackOfType(unsigned char type) {
        return type == kNarrowphaseTrack ? &narrowphaseAgentTrack : &midphaseAgentTrack;
    }
};
struct LinkedCollidable {  // hkpLinkedCollidable
    char unk00[0x20];                   // 00
    signed char ownerOffset;            // 20  from here to the body
};
struct Entity {  // hkpEntity
    char unk00[0x20];                    // 00
    LinkedCollidable collidable;         // 20
    char unk41[0xEF];                    // 41
    SimulationIsland* simulationIsland;  // 130
    char unk138[0x28];                   // 138
    unsigned char motionType;            // 160

    __forceinline static Entity* OfCollidable(LinkedCollidable* collidable) {
        return (Entity*)((char*)collidable + collidable->ownerOffset);
    }
};
struct CollisionEntry {  // hkpLinkedCollidable::CollisionEntry
    AgentEntry* agent;                  // 00
    LinkedCollidable* partner;          // 08
};
struct CollisionEntryArray {  // hkArray
    CollisionEntry* data;               // 00
    int size;                           // 08
};
static_assert(offsetof(AgentEntry, trackType) == 0x12 && offsetof(AgentTrack, trackType) == 0x02 && sizeof(AgentTrack) == 0x20, "layout");
static_assert(offsetof(SimulationIsland, narrowphaseAgentTrack) == 0x98, "hkpSimulationIsland layout");
static_assert(offsetof(Entity, simulationIsland) == 0x130 && offsetof(Entity, motionType) == 0x160, "hkpEntity layout");
}  // namespace

extern "C" CollisionEntryArray* hkpLinkedCollidable_GetCollisionEntriesAddress_03980(LinkedCollidable* collidable);  // 140c03980: getCollisionEntriesNonDeterministic
extern "C" SimulationIsland* hkpWorldAgentUtil_getIslandFromAgentEntry(AgentEntry* agent, SimulationIsland* islandA, SimulationIsland* islandB);  // 140b7f030: getIslandFromAgentEntry
extern "C" void hkAgentNnMachine_CopyAndRelinkAgentEntry(AgentTrack* track, AgentEntry* agent);  // 140c06f60: adds a copy of the agent
extern "C" void hkAgentNnMachine_InternalDeallocateEntry(AgentTrack* track, AgentEntry* agent);  // 140c06de0: removes the agent

extern "C" void sub_140b61910(AgentTrack* track, Entity* entity, AgentTrack* newTrack, int newMotionType) {
    const CollisionEntryArray* entries = hkpLinkedCollidable_GetCollisionEntriesAddress_03980(&entity->collidable);
    for (int i = 0; i < entries->size; ++i) {
        const CollisionEntry& entry = entries->data[i];
        AgentEntry* agent = entry.agent;
        if (agent->trackType != track->trackType)
            continue;

        const Entity* partner = Entity::OfCollidable(entry.partner);
        if (partner->motionType == kMotionFixed) {
            hkAgentNnMachine_CopyAndRelinkAgentEntry(newTrack, agent);
        } else {
            if (newMotionType != kMotionFixed)
                continue;
            if (hkpWorldAgentUtil_getIslandFromAgentEntry(agent, entity->simulationIsland, partner->simulationIsland) != entity->simulationIsland)
                continue;
            hkAgentNnMachine_CopyAndRelinkAgentEntry(partner->simulationIsland->TrackOfType(entry.agent->trackType), entry.agent);
        }
        hkAgentNnMachine_InternalDeallocateEntry(track, agent);
    }
}
