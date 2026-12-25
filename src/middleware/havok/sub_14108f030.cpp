// name: hkpClosestRayHitCollector::hkpClosestRayHitCollector  // src: GUESS (confidence: high) (stores the hkpClosestRayHitCollector vtable and resets the embedded hkpWorldRayCastOutput)
// sub_14108f030: constructs a closest-ray-hit collector: sets its vtable, the early-out fraction to 1 and clears the stored hit
// (hit fraction 1, no shape keys, no root collidable).
#include <cstdint>
#include <cstddef>
#include <cstring>
#include "global_names.h"  // global names

extern "C" char DAT_141867638[];  // hkpClosestRayHitCollector::`vftable'

namespace {
// Struct_14108f030_collector: the collector with its embedded ray hit; src: SHAPE (offsets as this function writes them)
struct Struct_14108f030_collector {
    void* vftable;                      // 00
    float earlyOutHitFraction;          // 08  // src: GUESS (confidence: high) (hkpRayHitCollector::m_earlyOutHitFraction)
    unsigned char _pad_0C[0x14];
    float hitFraction;                  // 20  // src: GUESS (confidence: high) (hkpShapeRayCastCollectorOutput::m_hitFraction)
    std::uint32_t extraInfo;            // 24  // src: GUESS (confidence: high) (m_extraInfo)
    std::uint32_t pad28;                // 28  // src: GUESS (confidence: medium) (m_pad[0])
    unsigned char _pad_2C[0x4];
    std::uint32_t shapeKeys[8];         // 30  // src: GUESS (confidence: high) (hkpShapeRayCastOutput::m_shapeKeys)
    std::int32_t shapeKeyIndex;         // 50  // src: GUESS (confidence: high) (m_shapeKeyIndex)
    unsigned char _pad_54[0xC];
    void* rootCollidable;  // 60  // src: GUESS (confidence: high) (hkpWorldRayCastOutput::m_rootCollidable)
    unsigned char _pad_68[0x8];
};
static_assert(sizeof(Struct_14108f030_collector) == 0x70, "Struct_14108f030_collector layout");
static_assert(offsetof(Struct_14108f030_collector, earlyOutHitFraction) == 0x08, "earlyOutHitFraction");
static_assert(offsetof(Struct_14108f030_collector, hitFraction) == 0x20, "hitFraction");
static_assert(offsetof(Struct_14108f030_collector, extraInfo) == 0x24, "extraInfo");
static_assert(offsetof(Struct_14108f030_collector, shapeKeys) == 0x30, "shapeKeys");
static_assert(offsetof(Struct_14108f030_collector, shapeKeyIndex) == 0x50, "shapeKeyIndex");
static_assert(offsetof(Struct_14108f030_collector, rootCollidable) == 0x60, "rootCollidable");
}

extern "C" Struct_14108f030_collector* sub_14108f030(Struct_14108f030_collector* collector /* src: GUESS (high) */) {
    collector->vftable = hkpClosestRayHitCollector_vftable;
    collector->rootCollidable = nullptr;
    collector->shapeKeyIndex = 0;
    collector->hitFraction = 1.0f;
    const std::uint64_t noInfo = 0xFFFFFFFFFFFFFFFFull;  // extraInfo and pad28 both -1, one qword store
    std::memcpy(&collector->extraInfo, &noInfo, sizeof(noInfo));
    collector->shapeKeys[0] = 0xFFFFFFFFu;  // HK_INVALID_SHAPE_KEY
    collector->earlyOutHitFraction = 1.0f;
    return collector;
}
