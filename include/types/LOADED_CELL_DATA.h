// LOADED_CELL_DATA -- the class CommonLib and Fallout 4's debug data name; no RTTI in the exe. Members only as far as this codebase's
// functions prove them (unk<offset>, types as accessed), the rest is padding; sizeof is the known prefix, not the real size.
// src: COMMONLIB (name of the class); members src: SHAPE unless tagged otherwise
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/LOADED_CELL_DATA.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct Struct_1402bd4b0;

struct LOADED_CELL_DATA {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    Struct_1402bd4b0* portalGraph;            // 00  // src: GUESS (confidence: high) (BSPortalGraph pointer released by ClearPortalGraph)
    void* unk08;                              // 08
    unsigned char _pad_10[0x18];
    void* waterFlowMapNode;                   // 28  // src: GUESS (confidence: medium) (node whose first child geometry is used to load the cell water flow map)
    int32_t largeAnimatedRefs;                // 30  std::int32_t  // src: GUESS (confidence: medium) (list of animated refs with bound radius over 3000, filled by AddAnimatedRef)
    unsigned char _pad_34[0x4];
    void* nextLargeAnimatedRef;               // 38  // src: GUESS (confidence: medium) (link of the list that keeps older large animated reference handles)
    void* animatedRefs;                       // 40  // src: GUESS (confidence: high) (handle array filled by AddAnimatedRef and walked by RunAnimations)
    unsigned char _pad_48[0x8];
    uint32_t animatedRefCount;                // 50  std::uint32_t  // src: GUESS (confidence: high) (loop bound of the animated reference handle array)
    unsigned char _pad_54[0x4];
    void* flickeringLightRefs;                // 58  // src: GUESS (confidence: medium) (handles of flickering lights, checked against the flicker light distance)
    unsigned char _pad_60[0x8];
    uint32_t flickeringLightRefCount;         // 68  std::uint32_t  // src: GUESS (confidence: high) (count of the flickeringLightRefs handles)
    unsigned char _pad_6C[0xC];
    uint32_t unk78;                           // 78  std::uint32_t
    unsigned char _pad_7C[0x4];
    void* unk80;                              // 80
    unsigned char _pad_88[0x10];
    uint32_t unk98;                           // 98  std::uint32_t
    unsigned char _pad_9C[0x4];
    void* unkA0;                              // A0
    unsigned char _pad_A8[0x8];
    uint8_t multiboundRefMap[8];              // B0  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 2 sites in 2 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (hash map used where exteriors use the worldspace's multiboundRefMap)
    uint32_t multiboundRefMapSize;            // B8  std::uint32_t  // src: GUESS (confidence: high) (bucket count of the multibound hash map)
    unsigned char _pad_BC[0x4];
    void* multiboundRefMapBuckets;            // C0  // src: GUESS (confidence: high) (bucket array of the multibound hash map)
    unsigned char _pad_C8[0x28];
    uint32_t activatingRefs;                  // F0  std::uint32_t  // src: GUESS (confidence: high) (head of the list kept by AddActivatingRef and RemoveActivatingRef)
    unsigned char _pad_F4[0x4];
    void* activatingRefsNext;                 // F8  // src: GUESS (confidence: medium) (next link of the activating reference list head)
    unsigned char _pad_100[0x18];
    void* movingRefs;                         // 118  // src: GUESS (confidence: high) (handle array used by AddMovingRef, RemoveMovingRef and RunReferenceMovement)
    unsigned char _pad_120[0x8];
    uint32_t movingRefCount;                  // 128  std::uint32_t  // src: GUESS (confidence: high) (element count of the moving reference handle array)
    unsigned char _pad_12C[0x4];
    void* decalRefs;                          // 130  // src: GUESS (confidence: medium) (handle array changed by AddDecalRef and RemoveDecalRef)
    unsigned char _pad_138[0x8];
    uint32_t unk140;                          // 140  std::uint32_t
    unsigned char _pad_144[0x4];
    void* skyCellActorRefs;                   // 148  src: SHAPE (gap member)  // src: GUESS (confidence: high) (handles added by AddSkyActorRef, walked by CheckSkyCellActorsProcessLevel)
    unsigned char _pad_150[0x8];
    uint32_t skyCellActorRefCount;            // 158  std::uint32_t  // src: GUESS (confidence: high) (loop bound over the sky cell actor handle array)
    unsigned char _pad_15C[0x4];
    void* encounterZone;                      // 160  // src: GUESS (confidence: high) (read as the cell's location source; falls back to the encounter zone extra data)
    unsigned char _pad_168[0x4];
    int32_t criticalQueuedRefCount;           // 16C  std::int32_t  // src: GUESS (confidence: high) (decremented by DecCriticalQueuedRefCount, not below 0)
    int32_t queuedRefCount;                   // 170  std::int32_t  // src: GUESS (confidence: high) (decremented by DecQueuedRefCount, not below 0)
    int32_t queuedDistantRefCount;            // 174  std::int32_t  // src: GUESS (confidence: high) (decremented by DecQueuedDistantRefCount; at 0 the fade-in time is set)
    uint32_t fadeInEndTime;                   // 178  std::uint32_t  // src: GUESS (confidence: medium) (set to app time plus BSFadeNode fade-in time once distant refs are loaded)
    unsigned char _pad_17C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* Construct_1402d06c0();             // sub_1402d06c0
    SKD_METHOD void Destruct_1402d1700();               // sub_1402d1700
};

static_assert(sizeof(LOADED_CELL_DATA) == 0x180, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, portalGraph) == 0x00, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, unk08) == 0x08, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, waterFlowMapNode) == 0x28, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, largeAnimatedRefs) == 0x30, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, nextLargeAnimatedRef) == 0x38, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, animatedRefs) == 0x40, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, animatedRefCount) == 0x50, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, flickeringLightRefs) == 0x58, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, flickeringLightRefCount) == 0x68, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, unk78) == 0x78, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, unk80) == 0x80, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, unk98) == 0x98, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, unkA0) == 0xA0, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, multiboundRefMap) == 0xB0, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, multiboundRefMapSize) == 0xB8, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, multiboundRefMapBuckets) == 0xC0, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, activatingRefs) == 0xF0, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, activatingRefsNext) == 0xF8, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, movingRefs) == 0x118, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, movingRefCount) == 0x128, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, decalRefs) == 0x130, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, unk140) == 0x140, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, skyCellActorRefs) == 0x148, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, skyCellActorRefCount) == 0x158, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, encounterZone) == 0x160, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, criticalQueuedRefCount) == 0x16C, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, queuedRefCount) == 0x170, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, queuedDistantRefCount) == 0x174, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, fadeInEndTime) == 0x178, "LOADED_CELL_DATA layout");
