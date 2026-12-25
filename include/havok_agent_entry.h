// havok_agent_entry.h -- the entry that Havok's collision agents keep for a pair of bodies, as the code that saves and loads
// contact points sees it.
// Names src: HAVOK_SDK (hkpAgentEntry, hkpSerializedAgentNnEntry::SerializedAgentType, hkpSaveContactPointsUtil)
#pragma once
#include "types/hkpAgentNnEntry.h"
#include "types/hkpCollisionDispatcher.h"
#include "types/hkpProcessCollisionInput.h"

extern "C" int hkpCollisionDispatcher_GetAgentTypeFromProcessFunc(void* processFunction);  // 140baadb0: hkpSaveContactPointsUtil::getSerializedAgentType

namespace havok {

enum Result { kSuccess = 0, kFailure = 1 };  // hkResult

enum SerializedAgentType {
    kInvalidAgent = 0,
    kBoxBoxAgent = 1,
    kCapsuleTriangleAgent = 2,
    kPredGskAgent = 3,
    kPredGskCylinderAgent = 4,
    kConvexListAgent = 5,
    kListAgent = 6,
    kBvTreeAgent = 7,
    kCollectionCollectionAgent = 8,
    kCollectionAgent = 9,
};

// What the agent keeps behind the entry; null for an entry without an agent.
__forceinline void* AgentData(hkpAgentNnEntry* entry) {
    constexpr int kCallAgent = 2;         // hkAgent3::STREAM_CALL
    constexpr int kCallAgentWithTim = 4;  // STREAM_CALL_WITH_TIM: the separation of the bodies comes first
    if (entry->streamCommand == kCallAgent) return (char*)entry + 0x30;
    if (entry->streamCommand == kCallAgentWithTim) return (char*)entry + 0x40;
    return nullptr;
}

}  // namespace havok
