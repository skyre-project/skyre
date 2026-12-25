// name: hkpSaveContactPointsUtil::deserializeEntry  // src: GUESS (confidence: high) (the library declares it; copies the saved agent data into the entry)
// Puts what was saved about the collision of two bodies back into their entry. Agents for pairs of simple shapes are copied as
// they are; for lists and meshes the entries of the children follow. Fails (1) when the agent is of another kind than the saved one.
#include "havok_agent_entry.h"
#include "havok_array_copy.h"
#include "types/hkpAgent1nTrack.h"
#include "types/hkpSerializedAgentNnEntry.h"
#include "types/hkpSerializedTrack1nInfo.h"

extern "C" void hkString_memCpy(void* to, const void* from, int numBytes);  // 140aa5f70: hkString::memCpy
extern "C" int sub_140baac10(const hkpSerializedTrack1nInfo* serialized, const hkpProcessCollisionInput* input, hkpAgent1nTrack* track);  // deserialize1nTrack
extern "C" hkpAgent1nTrack* sub_140c31aa0(hkpAgentNnEntry* entry, void* agentData);  // the track of a convex list agent

static __forceinline void CopyAgentData(hkpAgentNnEntry* entry, const hkpAgentNnEntry* saved) {
    constexpr int kTrackUnit = 0x50;
    hkString_memCpy(entry + 1, saved + 1, kTrackUnit * entry->nnTrackType - (int)sizeof(hkpAgentNnEntry));
}

static __forceinline int LoadChildren(const hkpSerializedTrack1nInfo* serialized, const hkpProcessCollisionInput* input, hkpAgent1nTrack* track) {
    if (track) havok::InitArray(track->sectors);
    return sub_140baac10(serialized, input, track);
}

extern "C" int sub_140baa760(const hkpSerializedAgentNnEntry* serialized, int agentType, const hkpSerializedTrack1nInfo* serializedTrack,
                             const hkpProcessCollisionInput* input, hkpAgentNnEntry* entry) {
    char* data = (char*)havok::AgentData(entry);
    if (!data) return havok::kFailure;
    if (hkpCollisionDispatcher_GetAgentTypeFromProcessFunc(input->dispatcher->agent3Func[entry->agentType].processFunc) != agentType) return havok::kFailure;

    const auto* saved = (const hkpAgentNnEntry*)serialized->nnEntryData;
    switch (agentType) {
    case havok::kBoxBoxAgent:
    case havok::kCapsuleTriangleAgent:
    case havok::kPredGskAgent:
    case havok::kPredGskCylinderAgent:
        CopyAgentData(entry, saved);
        entry->numContactPoints = saved->numContactPoints;
        entry->size = saved->size;
        return havok::kSuccess;

    case havok::kConvexListAgent: {
        constexpr int kFlagsOffset = 0xB;
        constexpr unsigned char kUsesGsk = 0x20;  // the list is treated as one convex shape and has no children
        CopyAgentData(entry, saved);
        entry->numContactPoints = saved->numContactPoints;
        entry->size = saved->size;
        if (data[kFlagsOffset] & kUsesGsk) return havok::kSuccess;
        return LoadChildren(serializedTrack, input, sub_140c31aa0(entry, data));
    }

    case havok::kListAgent:
    case havok::kBvTreeAgent:
    case havok::kCollectionCollectionAgent:
    case havok::kCollectionAgent: {
        constexpr int kTrackOffset = 8;
        CopyAgentData(entry, saved);
        return LoadChildren(serializedTrack, input, (hkpAgent1nTrack*)(data + kTrackOffset));
    }

    default: return havok::kFailure;
    }
}
