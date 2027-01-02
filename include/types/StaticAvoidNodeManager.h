// StaticAvoidNodeManager -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/StaticAvoidNodeManager.cpp;
// keep it in step with the class file.
// REAL BASES: IStaticAvoidNodeManager at 00, BSTEventSink<CellAttachDetachEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<CellAttachDetachEvent>) at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IStaticAvoidNodeManager=0, BSTEventSink<CellAttachDetachEvent>=8
// inherit.py: was __vftable_BSTEventSink_ -> the vtable pointer of base BSTEventSink<CellAttachDetachEvent> at 8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IStaticAvoidNodeManager.h"
#include "types/BSTEvent.h"

struct CellAttachDetachEvent;

struct StaticAvoidNodeManager;

struct Opaque_1407b5e70_arg;  // classhdr: method type
struct StaticAvoidNodeManager_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* AddAvoidNode;  // src: LE_MAP
    /* 002 */ void* GetAvoidNodesForNavmesh;  // src: FO4_PDB
};
static_assert(sizeof(StaticAvoidNodeManager_vtbl) == 0x18, "StaticAvoidNodeManager vtable");

struct StaticAvoidNodeManager : public IStaticAvoidNodeManager, public BSTEventSinkT<CellAttachDetachEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~StaticAvoidNodeManager();           // slot 000
    virtual void AddAvoidNode() override;               // slot 001  retail: sub_1407b5b90
    virtual void GetAvoidNodesForNavmesh(void* a2, void* a3) override; // slot 002  retail: sub_1407b5e70

    // flat union member was: const StaticAvoidNodeManager_vtbl* vtbl;      // classhdr: vtable access

    unsigned char _pad_10[0x8];
    clib::BSTScatterTable avoidNodeMap;       // 18  BSTScatterTable  // src: FO4_PDB +0x18 (old: unk18)
    clib::BSSpinLock lock;                    // 48  src: FO4_PDB (confidence: medium) StaticAvoidNodeManager::Lock

    // ---- class methods (classhdr.py) ----
    virtual SKD_METHOD BSEventNotifyControl ProcessEvent(const CellAttachDetachEvent* keyIn_ /* src: GUESS (medium) */, BSTEventSourceT<CellAttachDetachEvent>* a_eventSource) override; // base BSTEventSink<CellAttachDetachEvent> at 8, slot 001  sub_1407b5a30
    SKD_METHOD void AddAvoidNode(float* pos, float radius);      // sub_1407b5b90
    SKD_METHOD int GetAvoidNodesForNavmesh(unsigned long long arNavmeshInfo /* name src: FO4_PDB */, Opaque_1407b5e70_arg* arOutStaticNodes /* name src: FO4_PDB */); // sub_1407b5e70
    SKD_METHOD StaticAvoidNodeManager* DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */);       // sub_1407b67f0
    SKD_METHOD StaticAvoidNodeManager* Construct_1407b5960(); // sub_1407b5960
    SKD_METHOD bool IsLocationInAvoidNode(const float* point /* src: GUESS (medium) */); // sub_1407b5f50
    SKD_METHOD int Clear();                             // sub_1407b60f0
};

static_assert(sizeof(StaticAvoidNodeManager) == 0x50, "StaticAvoidNodeManager layout");  // size: Fallout 4's class, whose members fit everywhere the methods here read
// inherit.py: base BSTEventSink<CellAttachDetachEvent> at 0x08 (was offsetof(StaticAvoidNodeManager, __vftable_BSTEventSink_); `inherit.py verify` checks it)
static_assert(offsetof(StaticAvoidNodeManager, avoidNodeMap) == 0x18, "StaticAvoidNodeManager layout");
