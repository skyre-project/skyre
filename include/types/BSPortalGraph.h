// BSPortalGraph -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSPortalGraph/BSPortalGraph.cpp, src/game/misc/BSPortalGraph/BSPortalGraph_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiRefObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiRefObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiRefObject.h"

struct BSMultiBoundRoom;
struct BSPortalSharedNode;
struct NiAVObject;
struct NiNode;
struct BSPortalGraph;

struct BSOcclusionShape;  // classhdr: method type
struct BSFadeNode;  // classhdr: method type
struct BSPortalGraph_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSPortalGraph* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSPortalGraph* self);
};
static_assert(sizeof(BSPortalGraph_vtbl) == 0x10, "BSPortalGraph vtable");

struct Struct_14069e080;  // classhdr: method type
struct BSPortalGraph : public NiRefObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPortalGraph();                    // slot 000

    // flat union member was: const BSPortalGraph_vtbl* vtbl;               // classhdr: vtable access

    clib::NiTPointerList occlusionShapes;     // 10  NiTPointerList<BSOcclusionShape>
    clib::NiTPointerList portals;             // 28  NiTPointerList<BSPortal>
    clib::BSTArray<BSMultiBoundRoom*> rooms;  // 40  BSTArray<NiPointer<BSMultiBoundRoom>>
    clib::BSTArray<NiAVObject*> alwaysRenderChildren; // 58  BSTArray<NiPointer<NiAVObject>>
    BSPortalSharedNode* portalSharedNode;     // 70  NiPointer<BSPortalSharedNode>
    clib::BSTArray<NiAVObject*> attachAlwaysRenderQueue; // 78  BSTArray<NiPointer<NiAVObject>>  // src: FO4_PDB +0x78 (old: unk78)
    clib::BSTArray<NiAVObject*> detachAlwaysRenderQueue; // 90  BSTArray<NiPointer<NiAVObject>>  // src: FO4_PDB +0x90 (old: unk90)
    clib::BSTArray<NiNode*> unboundNodes;     // A8  BSTArray<NiPointer<NiNode>>  // src: FO4_PDB (confidence: high) BSPortalGraph::kUnboundNodes (array used by AddUnboundNode and RemoveUnboundNode in both games)
    uint32_t cellID;                          // C0  FormID
    uint32_t padC4;                           // C4  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSPortalGraph* Construct();              // sub_140fd9ac0
    SKD_METHOD void** Destruct();                       // sub_140fd9c70
    SKD_METHOD void AddOccluder(BSOcclusionShape* data /* src: GUESS (medium) item to append if not already listed */); // sub_140fd9eb0
    SKD_METHOD void RemoveOcclusionShape(unsigned long long key /* src: GUESS (high) */); // sub_140fd9fa0
    SKD_METHOD void ListAppendItem(void* item /* src: GUESS (high) */); // sub_140fda220
    SKD_METHOD unsigned long long AddAlwaysRenderChild(NiNode* obj /* src: GUESS (medium) */); // sub_140fda750
    SKD_METHOD void DetachQAlwaysRenderChild(NiAVObject* obj); // sub_140fda870
    SKD_METHOD unsigned long ProcessQueue();            // sub_140fda930
    SKD_METHOD void RemoveUnboundNode(NiNode* node /* src: GUESS (high) */); // sub_140fdacc0
    SKD_METHOD BSPortalGraph* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140fdb1b0
    SKD_METHOD void AddUniqueRefCounted(BSMultiBoundRoom* item /* src: GUESS (medium) */); // sub_140fda080
    SKD_METHOD void RemoveRefCountedPtrFromArray(BSMultiBoundRoom* refObj /* src: GUESS (medium) */); // sub_140fda140
    SKD_METHOD unsigned long AttachAlwaysRenderChild(BSFadeNode* handle /* src: GUESS (medium) */); // sub_140fda3b0
    __declspec(noinline) void DetachAlwaysRenderChild(BSFadeNode* item /* src: GUESS (medium) */); // sub_140fda4e0
    SKD_METHOD void RemoveAllAlwaysRenderChildren();    // sub_140fda600
    SKD_METHOD unsigned int GetAlwaysRenderArrayCount(); // sub_140fda6e0
    SKD_METHOD NiNode* GetAlwaysRenderObjectByName(Struct_14069e080* key /* src: GUESS (medium) */); // sub_140fda6f0
    __declspec(noinline) void AddPortal(NiNode* obj /* src: GUESS (medium) */); // sub_140fdac50
};

static_assert(sizeof(BSPortalGraph) == 0xC8, "BSPortalGraph layout");
static_assert(offsetof(BSPortalGraph, _refCount) == 0x08, "BSPortalGraph layout");
static_assert(offsetof(BSPortalGraph, unk0C) == 0x0C, "BSPortalGraph layout");
static_assert(offsetof(BSPortalGraph, occlusionShapes) == 0x10, "BSPortalGraph layout");
static_assert(offsetof(BSPortalGraph, portals) == 0x28, "BSPortalGraph layout");
static_assert(offsetof(BSPortalGraph, rooms) == 0x40, "BSPortalGraph layout");
static_assert(offsetof(BSPortalGraph, alwaysRenderChildren) == 0x58, "BSPortalGraph layout");
static_assert(offsetof(BSPortalGraph, portalSharedNode) == 0x70, "BSPortalGraph layout");
static_assert(offsetof(BSPortalGraph, attachAlwaysRenderQueue) == 0x78, "BSPortalGraph layout");
static_assert(offsetof(BSPortalGraph, detachAlwaysRenderQueue) == 0x90, "BSPortalGraph layout");
static_assert(offsetof(BSPortalGraph, unboundNodes) == 0xA8, "BSPortalGraph layout");
static_assert(offsetof(BSPortalGraph, cellID) == 0xC0, "BSPortalGraph layout");
static_assert(offsetof(BSPortalGraph, padC4) == 0xC4, "BSPortalGraph layout");
