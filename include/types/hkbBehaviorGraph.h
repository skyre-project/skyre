// hkbBehaviorGraph -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsanimation/hkbBehaviorGraph.cpp, src/engine/bsanimation/hkbBehaviorGraph_p2.cpp;
// keep it in step with the class file.
// REAL BASES: hkbGenerator at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkbGenerator=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkbGenerator.h"

struct Struct_140acbb50;
struct hkbBehaviorGraphData;
struct hkbGenerator;
struct hkbVariableBindingSet;
struct hkbBehaviorGraph;

struct hkbContext;  // classhdr: method type
struct hkbBehaviorGraph_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbBehaviorGraph* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbBehaviorGraph* self);
    /* 002 */ void (*calcContentStatistics)(hkbBehaviorGraph* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbBehaviorGraph* self, void* context);
    /* 005 */ void (*Update)(hkbBehaviorGraph* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbBehaviorGraph* self, void* context);
    /* 008 */ void* getMaxNumChildren;  // src: LE_MAP
    /* 009 */ void* getChildren;  // src: LE_MAP
    /* 00A */ void* isValid;  // src: LE_MAP
    /* 00B */ void* precompute;  // src: LE_MAP
    /* 00C */ void* cloneNode;  // src: LE_MAP
    /* 00D */ void* createInternalState;  // src: LE_MAP
    /* 00E */ void* getInternalState;  // src: LE_MAP
    /* 00F */ void* getInternalStateUser;  // src: LE_MAP
    /* 010 */ void* setInternalState;  // src: LE_MAP
    /* 011 */ void* setInternalStateUser;  // src: LE_MAP
    /* 012 */ void* getActiveEvents;  // src: LE_MAP
    /* 013 */ void* isTransitionEffect;  // src: LE_MAP
    /* 014 */ void* getActiveVariablesSpecial;  // src: LE_MAP
    /* 015 */ void* Unk_15;
    /* 016 */ void* Unk_16;
    /* 017 */ void (*Generate)(hkbBehaviorGraph* self, void* context);
    /* 018 */ void* canRecycleOutput;  // src: LE_MAP
    /* 019 */ void (*UpdateSync)(hkbBehaviorGraph* self, void* context);
    /* 01A */ void* setLocalTime;  // src: LE_MAP
    /* 01B */ void* startEcho;  // src: LE_MAP
};
static_assert(sizeof(hkbBehaviorGraph_vtbl) == 0xE0, "hkbBehaviorGraph vtable");

struct Struct_140acfc70;  // classhdr: method type
struct hkbBehaviorGraph : public hkbGenerator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbBehaviorGraph();                 // slot 000
    virtual void* getClassType() override;              // slot 001  retail: sub_140acbb40
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140acc5e0
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140acbb50
    virtual void Update(void* context, float timestep) override; // slot 005  retail: sub_140acbc60
    virtual void handleEvent() override;                // slot 006  retail: sub_140acc300
    virtual void Deactivate(void* context) override;    // slot 007  retail: sub_140acc340
    virtual void getChildren() override;                // slot 009  retail: sub_140acc490
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140acc530
    virtual void Unk_16() override;                     // slot 016  retail: sub_140ad2160
    virtual void Generate(void* context) override;      // slot 017  retail: sub_140acc560
    virtual void canRecycleOutput() override;           // slot 018  retail: sub_140acc580
    virtual void UpdateSync(void* context) override;    // slot 019  retail: sub_140acc590

    // flat union member was: const hkbBehaviorGraph_vtbl* vtbl;            // classhdr: vtable access

    uint8_t variableMode;                     // 48  REX::TEnumSet<VariableMode, std::uint8_t>
    uint8_t pad49;                            // 49  std::uint8_t
    uint16_t pad4A;                           // 4A  std::uint16_t
    uint32_t pad4C;                           // 4C  std::uint32_t
    clib::hkArray uniqueIDPool;               // 50  hkArray<hkRefVariant>
    clib::BV_hkbBehaviorGraph_idToStateMachineTemplateMap idToStateMachineTemplateMap; // 60  hkRefVariant (view: our accesses)
    clib::hkArray mirroredExternalIDMap;      // 68  hkArray<hkRefVariant>
    unsigned char pseudoRandomGenerator[0x8];         // 78  hkRefVariant
    hkbGenerator* rootGenerator;              // 80  hkRefPtr<hkbGenerator>
    hkbBehaviorGraphData* data;               // 88  hkRefPtr<hkbBehaviorGraphData>
    unsigned char rootGeneratorClone[0x8];            // 90  hkRefVariant
    Struct_140acbb50* activeNodes;            // 98  NodeList*  (retail code: Struct_140acbb50)
    clib::BV_hkbBehaviorGraph_activeNodeTemplateToIndexMap activeNodeTemplateToIndexMap; // A0  hkRefVariant (view: our accesses)
    clib::BV_hkbBehaviorGraph_activeNodesChildrenIndices activeNodesChildrenIndices; // A8  hkRefVariant (view: our accesses)
    clib::BV_hkbBehaviorGraph_globalTransitionData globalTransitionData; // B0  hkRefVariant (view: our accesses)
    clib::BV_hkbBehaviorGraph_eventIDMap eventIDMap; // B8  hkRefVariant (view: our accesses)
    clib::BV_hkbBehaviorGraph_attributeIDMap attributeIDMap; // C0  hkRefVariant (view: our accesses)
    clib::BV_hkbBehaviorGraph_variableIDMap variableIDMap; // C8  hkRefVariant (view: our accesses)
    clib::BV_hkbBehaviorGraph_characterPropertyIDMap characterPropertyIDMap; // D0  hkRefVariant (view: our accesses)
    clib::BV_hkbBehaviorGraph_variableValueSet variableValueSet; // D8  hkRefVariant (view: our accesses)
    clib::BV_hkbBehaviorGraph_nodeTemplateToCloneMap nodeTemplateToCloneMap; // E0  hkRefVariant (view: our accesses)
    clib::BV_hkbBehaviorGraph_nodeCloneToTemplateMap nodeCloneToTemplateMap; // E8  hkRefVariant (view: our accesses)
    unsigned char stateListenerTemplateToCloneMap[0x8]; // F0  hkRefVariant
    clib::BV_hkbBehaviorGraph_nodePartitionInfo nodePartitionInfo; // F8  hkRefVariant (view: our accesses)
    int32_t numIntermediateOutputs;           // 100  std::int32_t
    uint32_t pad104;                          // 104  std::uint32_t
    clib::hkArray jobs;                       // 108  hkArray<hkRefVariant>
    clib::hkArray allPartitionMemory;         // 118  hkArray<hkRefVariant>
    int16_t numStaticNodes;                   // 128  std::int16_t
    int16_t nextUniqueID;                     // 12A  std::int16_t
    bool isActive;                            // 12C
    bool isLinked;                            // 12D
    bool updateActiveNodes;                   // 12E
    bool stateOrTransitionChanged;            // 12F

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Activate(hkbContext* ctx /* src: FO4_PDB */ /* src: GUESS (medium) */);           // sub_140acbb50
    SKD_METHOD void Deactivate(hkbContext* evalContext /* src: FO4_PDB */);           // sub_140acc340
    SKD_METHOD __int64 getChildren(char flags /* src: GUESS (medium) */, char* record /* src: GUESS (medium) */);      // sub_140acc490
    SKD_METHOD hkbBehaviorGraph* cloneNode_140acc530(); // sub_140acc530
    SKD_METHOD void calcContentStatistics(char* ar /* src: GUESS (high) */);           // sub_140acc5e0
    SKD_METHOD void Update(uint64_t* ctx /* src: GUESS (medium) */, float dtime /* src: GUESS (high) */);           // sub_140acbc60
    SKD_METHOD void Destruct_140acb5a0();               // sub_140acb5a0
    SKD_METHOD void handleEvent_140acc300(Struct_140acfc70* context /* name src: FO4_PDB */, void* e__p); // sub_140acc300
    SKD_METHOD void UpdateSync_140acc590(char*** graphHolder /* src: GUESS (medium) */, void* self__p); // sub_140acc590
    SKD_METHOD int getMirroredExternalEventId(int externalId /* src: GUESS (medium) */);  // sub_140acd8d0
    SKD_METHOD void* getGlobalTransitionData();         // sub_140ace8d0
    SKD_METHOD __int64 startEchoOnSubgraph(int byteCount /* src: GUESS (medium) */);     // sub_140b31ef0
};

static_assert(sizeof(hkbBehaviorGraph) == 0x130, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, memSizeAndFlags) == 0x08, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, referenceCount) == 0x0A, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, variableBindingSet) == 0x10, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, cachedBindables) == 0x18, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, areBindablesCached) == 0x28, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, userData) == 0x30, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, name) == 0x38, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, id) == 0x40, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, cloneState) == 0x42, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, padNode) == 0x43, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, variableMode) == 0x48, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, pad49) == 0x49, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, pad4A) == 0x4A, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, pad4C) == 0x4C, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, uniqueIDPool) == 0x50, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, idToStateMachineTemplateMap) == 0x60, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, mirroredExternalIDMap) == 0x68, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, pseudoRandomGenerator) == 0x78, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, rootGenerator) == 0x80, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, data) == 0x88, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, rootGeneratorClone) == 0x90, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, activeNodes) == 0x98, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, activeNodeTemplateToIndexMap) == 0xA0, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, activeNodesChildrenIndices) == 0xA8, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, globalTransitionData) == 0xB0, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, eventIDMap) == 0xB8, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, attributeIDMap) == 0xC0, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, variableIDMap) == 0xC8, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, characterPropertyIDMap) == 0xD0, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, variableValueSet) == 0xD8, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, nodeTemplateToCloneMap) == 0xE0, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, nodeCloneToTemplateMap) == 0xE8, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, stateListenerTemplateToCloneMap) == 0xF0, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, nodePartitionInfo) == 0xF8, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, numIntermediateOutputs) == 0x100, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, pad104) == 0x104, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, jobs) == 0x108, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, allPartitionMemory) == 0x118, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, numStaticNodes) == 0x128, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, nextUniqueID) == 0x12A, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, isActive) == 0x12C, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, isLinked) == 0x12D, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, updateActiveNodes) == 0x12E, "hkbBehaviorGraph layout");
static_assert(offsetof(hkbBehaviorGraph, stateOrTransitionChanged) == 0x12F, "hkbBehaviorGraph layout");
