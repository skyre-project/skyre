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

struct NiNode;
struct BGSEncounterZone;
struct Struct_1402bd4b0;

struct LOADED_CELL_DATA {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    Struct_1402bd4b0* portalGraph;            // 00  // src: FO4_PDB (confidence: high) LOADED_CELL_DATA::spPortalGraph (portal graph released by ClearPortalGraph on the cell loaded data)
    NiNode* cell3D;                           // 08  // src: FO4_PDB (confidence: high) LOADED_CELL_DATA::spCell3D (node detached from its parent and released when the loaded data is freed)  // type src: FO4_PDB
    unsigned long long unk10;                 // 10
    unsigned long long unk18;                 // 18
    unsigned long long unk20;                 // 20
    void* waterFlowMapNode;                   // 28  // src: GUESS (confidence: medium) (node whose first child geometry is used to load the cell water flow map)
    int32_t largeAnimatedRefs;                // 30  std::int32_t  // src: GUESS (confidence: medium) (list of animated refs with bound radius over 3000, filled by AddAnimatedRef)
    unsigned char _pad_34[0x4];
    void* nextLargeAnimatedRef;               // 38  // src: GUESS (confidence: medium) (link of the list that keeps older large animated reference handles)
    clib::BSTArray<void> animatedRefs;        // 40  BSTArray  // src: FO4_PDB (confidence: high) LOADED_CELL_DATA::AnimatedRefA (array that AddAnimatedRef fills and RunAnimations walks in both games) // size: src: FO4_PDB (confidence: high) LOADED_CELL_DATA::AnimatedRefA.iSize (loop bound of that array in RunAnimations in both games)
    clib::BSTArray<void> flickeringLightRefs;    // 58  BSTArray  // src: GUESS (confidence: medium) (handles of flickering lights, checked against the flicker light distance) // size: src: GUESS (confidence: high) (count of the flickeringLightRefs handles)
    unsigned char _pad_70[0x8];
    uint32_t unk78;                           // 78  std::uint32_t
    unsigned char _pad_7C[0x4];
    void* emittanceSourceMapBuckets;          // 80  // src: GUESS (confidence: medium) (bucket array of the emittance source map, indexed by the key hash)
    int unk88;                          // 88
    unsigned char _pad_8C[0xC];
    uint32_t unk98;                           // 98  std::uint32_t
    unsigned char _pad_9C[0x4];
    void* emittanceLightMapBuckets;           // A0  // src: GUESS (confidence: medium) (bucket array of the emittance light map, indexed by the key hash)
    int unkA8;                          // A8
    unsigned char _pad_AC[0x4];
    uint8_t multiboundRefMap[8];              // B0  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 2 sites in 2 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: FO4_PDB (confidence: high) LOADED_CELL_DATA::MultiboundRefMap (hash map walked in AttachMultiBoundNodes and FreeLoadedData in both games)
    uint32_t multiboundRefMapSize;            // B8  std::uint32_t  // src: FO4_PDB (confidence: high) LOADED_CELL_DATA::MultiboundRefMap.uiSize (bucket count used in AttachMultiBoundNodes)
    unsigned char _pad_BC[0x4];
    void* multiboundRefMapTable;              // C0  // src: FO4_PDB (confidence: high) LOADED_CELL_DATA::MultiboundRefMap.pTable (bucket array walked in AttachMultiBoundNodes)
    unsigned char _pad_C8[0x8];
    unsigned char unkD0[0x20];                // D0
    uint32_t activatingRefs;                  // F0  std::uint32_t  // src: FO4_PDB (confidence: high) LOADED_CELL_DATA::ActivatingRefs (list changed by AddActivatingRef and RemoveActivatingRef in both games)
    unsigned char _pad_F4[0x4];
    void* activatingRefsNext;                 // F8  // src: FO4_PDB (confidence: high) LOADED_CELL_DATA::ActivatingRefs.m_pkNext (next link of the list, released node by node in FreeLoadedData)
    unsigned int unk100;                      // 100
    unsigned char _pad_104[0x4];
    unsigned long long unk108;                // 108
    unsigned long long unk110;                // 110
    clib::BSTArray<void> movingRefs;          // 118  BSTArray  // src: FO4_PDB (confidence: high) LOADED_CELL_DATA::MovingRefs (handle array of AddMovingRef and RunReferenceMovement in both games) // size: src: FO4_PDB (confidence: high) LOADED_CELL_DATA::MovingRefs.iSize (element count used in RemoveMovingRef in both games)
    clib::BSTArray<void> decalRefs;           // 130  BSTArray  // src: FO4_PDB (confidence: high) LOADED_CELL_DATA::DecalRefsA (handle array changed by RemoveDecalRef in both games) // size: src: FO4_PDB (confidence: high) LOADED_CELL_DATA::DecalRefsA.iSize (element count used in RemoveDecalRef in both games)
    clib::BSTArray<void> skyActors;           // 148  BSTArray  src: SHAPE (gap member)  // src: FO4_PDB (confidence: high) LOADED_CELL_DATA::SkyActorsA (array of AddSkyActorRef and CheckSkyCellActorsProcessLevel in both games) // size: src: FO4_PDB (confidence: high) LOADED_CELL_DATA::SkyActorsA.iSize (loop bound in CheckSkyCellActorsProcessLevel in both games)
    BGSEncounterZone* encounterZone;          // 160  // src: FO4_PDB (confidence: medium) LOADED_CELL_DATA::pEncounterZone (read as the encounter zone of the cell, placed just before the queued counts)  // type src: FO4_PDB
    unsigned char _pad_168[0x4];
    int32_t criticalQueuedRefCount;           // 16C  std::int32_t  // src: FO4_PDB (confidence: high) LOADED_CELL_DATA::iCriticalQueuedRefCount (lowered and kept at zero in DecCriticalQueuedRefCount in both games)
    int32_t queuedRefCount;                   // 170  std::int32_t  // src: FO4_PDB (confidence: high) LOADED_CELL_DATA::iQueuedRefCount (lowered and kept at zero in DecQueuedRefCount in both games)
    int32_t queuedDistantRefCount;            // 174  std::int32_t  // src: FO4_PDB (confidence: high) LOADED_CELL_DATA::iQueuedDistantRefCount (lowered in DecQueuedDistantRefCount in both games)
    uint32_t fadeInEndTime;                   // 178  std::uint32_t  // src: GUESS (confidence: medium) (set to app time plus BSFadeNode fade-in time once distant refs are loaded)
    unsigned char unk17C;                     // 17C
    unsigned char _pad_17D[0x3];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* Construct_1402d06c0();             // sub_1402d06c0
    SKD_METHOD void Destruct_1402d1700();               // sub_1402d1700
};

static_assert(sizeof(LOADED_CELL_DATA) == 0x180, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, portalGraph) == 0x00, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, cell3D) == 0x08, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, waterFlowMapNode) == 0x28, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, largeAnimatedRefs) == 0x30, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, nextLargeAnimatedRef) == 0x38, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, animatedRefs) == 0x40, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, animatedRefs.size) == 0x50, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, flickeringLightRefs) == 0x58, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, flickeringLightRefs.size) == 0x68, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, unk78) == 0x78, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, emittanceSourceMapBuckets) == 0x80, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, unk98) == 0x98, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, emittanceLightMapBuckets) == 0xA0, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, multiboundRefMap) == 0xB0, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, multiboundRefMapSize) == 0xB8, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, multiboundRefMapTable) == 0xC0, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, activatingRefs) == 0xF0, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, activatingRefsNext) == 0xF8, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, movingRefs) == 0x118, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, movingRefs.size) == 0x128, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, decalRefs) == 0x130, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, decalRefs.size) == 0x140, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, skyActors) == 0x148, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, skyActors.size) == 0x158, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, encounterZone) == 0x160, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, criticalQueuedRefCount) == 0x16C, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, queuedRefCount) == 0x170, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, queuedDistantRefCount) == 0x174, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, fadeInEndTime) == 0x178, "LOADED_CELL_DATA layout");
