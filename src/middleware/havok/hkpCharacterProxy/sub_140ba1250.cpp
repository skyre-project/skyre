// name: hkpCharacterProxy::removeTriggerVolumes  // src: GUESS (confidence: high) (the library declares it; takes the hits on trigger volumes out of the collector)
// Trigger volumes do not stop a character: their hits leave the collector. Every volume goes once into `touchedTriggers`, with
// the hit that found it in `triggerHits`. Both arrays have to be large enough.
#include "havok_motion.h"
#include "types/hkpAllCdPointCollector.h"
#include "types/hkpRootCdPoint.h"

struct hkpCharacterProxy;
struct hkpTriggerVolume;

static __forceinline const hkpWorldObject* OwnerOf(const hkpCollidable* collidable) {
    return (const hkpWorldObject*)((const char*)collidable + collidable->ownerOffset);
}

static __forceinline hkpTriggerVolume* TriggerVolumeOf(const hkpWorldObject* object) {
    constexpr unsigned int kTriggerVolumeProperty = 0x1310;  // HK_PROPERTY_TRIGGER_VOLUME
    const hkpProperty* property = havok::FindProperty(object, kTriggerVolumeProperty);
    return property ? (hkpTriggerVolume*)property->value.data : nullptr;
}

static __forceinline bool Contains(const clib::hkArrayOf<hkpTriggerVolume*>& triggers, const hkpTriggerVolume* trigger) {
    for (int i = 0; i < triggers.size; ++i)
        if (triggers.items[i] == trigger) return true;
    return false;
}

static __forceinline void Append(clib::hkArrayOf<hkpRootCdPoint>& hits, const hkpRootCdPoint& hit) {
    hkpRootCdPoint* copy = &hits.items[hits.size];
    if (copy) {
        copy->contact = hit.contact;
        copy->rootCollidableA = hit.rootCollidableA;
        copy->shapeKeyA = hit.shapeKeyA;
        copy->rootCollidableB = hit.rootCollidableB;
        copy->shapeKeyB = hit.shapeKeyB;
    }
    ++hits.size;
}

extern "C" void sub_140ba1250(hkpCharacterProxy* /*self*/, hkpAllCdPointCollector* collector, clib::hkArrayOf<hkpTriggerVolume*>* touchedTriggers,
                              clib::hkArrayOf<hkpRootCdPoint>* triggerHits) {
    auto& hits = collector->hits;
    const int numHits = hits.size;
    const hkpRootCdPoint* hit = (const hkpRootCdPoint*)hits.data;
    for (int i = 0; i < numHits; ++i) {
        hkpTriggerVolume* trigger = TriggerVolumeOf(OwnerOf(hit->rootCollidableB));
        if (!trigger) {
            ++hit;
            continue;
        }
        if (!Contains(*touchedTriggers, trigger)) {
            touchedTriggers->items[touchedTriggers->size++] = trigger;
            Append(*triggerHits, *hit);
        }
        // The last hit takes the place of this one. Retail goes on with the next i, but `hit` stays where it is: after the first
        // removal the two no longer mean the same hit.
        const int last = --hits.size;
        if (last != i) {
            auto* points = (hkpRootCdPoint*)hits.data;
            points[i] = points[last];
        }
    }
}
