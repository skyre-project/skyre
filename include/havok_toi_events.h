// havok_toi_events.h -- collisions that continuous physics expects before the end of the step, in no order (TOI: time of impact).
// Names src: HAVOK_SDK (hkpToiEvent, hkpContinuousSimulation) and GUESS (confidence: high) for the helpers (what the code does)
#pragma once
#include "types/_hk.h"
#include "types/hkContactPoint.h"
#include "types/hkpContactMgr.h"
#include "types/hkpContinuousSimulation.h"
#include "types/hkpEntity.h"

namespace havok {

struct ToiEvent {                        // hkpToiEvent
    float time;                          // 00
    float separatingVelocity;            // 04
    unsigned char useSimpleHandling;     // 08
    unsigned char pad09[7];              // 09
    hkpEntity* entities[2];              // 10
    hkpContactMgr* contactMgr;           // 20
    unsigned char properties[0x48];      // 28  hkContactPointPropertiesWithExtendedUserData16
    hkContactPoint contactPoint;         // 70
};
static_assert(offsetof(ToiEvent, contactMgr) == 0x20 && offsetof(ToiEvent, contactPoint) == 0x70 && sizeof(ToiEvent) == 0x90, "ToiEvent layout");

struct ContinuousSimulation : hkpContinuousSimulation {
    clib::hkArrayOf<ToiEvent> toiEvents;  // 40
};
static_assert(offsetof(ContinuousSimulation, toiEvents) == 0x40, "ContinuousSimulation layout");

// The last event takes the place of the removed one.
__forceinline void RemoveEvent(clib::hkArrayOf<ToiEvent>& events, int index) {
    --events.size;
    if (events.size != index) events.items[index] = events.items[events.size];
}

// Removes an event whose collision will not happen; the contact manager gives up what it stored for it.
__forceinline void CancelEvent(clib::hkArrayOf<ToiEvent>& events, int index) {
    constexpr int kMotionFixed = 5;
    ToiEvent& event = events.items[index];
    hkpEntity* entity = event.entities[0];
    if (entity->motion.type == kMotionFixed) entity = event.entities[1];  // fixed bodies are in no island of their own
    event.contactMgr->removeToiImpl(entity->simulationIsland, event.properties);
    RemoveEvent(events, index);
}

}  // namespace havok
