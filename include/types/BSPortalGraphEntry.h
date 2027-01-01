// BSPortalGraphEntry -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSPortalGraphEntry/BSPortalGraphEntry.cpp, src/game/misc/BSPortalGraphEntry/BSPortalGraphEntry_p2.cpp;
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
struct BSPortalGraph;
struct BSPortalGraphEntry;

struct NiNode;  // classhdr: method type
struct BSPortalGraphEntry_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSPortalGraphEntry* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSPortalGraphEntry* self);
};
static_assert(sizeof(BSPortalGraphEntry_vtbl) == 0x10, "BSPortalGraphEntry vtable");

struct BSPortalGraphEntry : public NiRefObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPortalGraphEntry();               // slot 000

    // flat union member was: const BSPortalGraphEntry_vtbl* vtbl;          // classhdr: vtable access

    BSPortalGraph* portalGraph;               // 10
    clib::BSTArray<BSMultiBoundRoom*> multiBoundRoomAccumList; // 18  BSTArray<NiPointer<BSMultiBoundRoom>>
    BSMultiBoundRoom* multiBoundRoomRoot;     // 30  NiPointer<BSMultiBoundRoom>
    clib::BSTScatterTable visibilityMap;      // 38  BSTHashMap<NiNode*, BSCompoundFrustum*>
    clib::BV_BSPortalGraphEntry_compoundFrustum compoundFrustum; // 68  BSCompoundFrustum (view: our accesses)
    bool visibleUnboundSpace;                 // 130
    bool enableAccumulation;                  // 131
    unsigned char pad132[2];                  // 132  std::byte [2]
    uint32_t unk134;                          // 134  std::uint32_t
    uint32_t cellId;                          // 138
    unsigned char _pad_13C[0x4];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BSPortalGraphEntry* Construct();           // sub_140fd92c0
    SKD_METHOD void** Destruct();                       // sub_140fd9370
    SKD_METHOD void ResetRoomAccumList();               // sub_140fd9540
    SKD_METHOD void ClearVisibility();                  // sub_140fd96a0
    SKD_METHOD void AddVisibilityToMap(BSMultiBoundRoom* a, void* b); // sub_140fd98a0
    __declspec(noinline) long long GetVisibilityFromMap(NiNode* key /* src: GUESS (medium) */);     // sub_140fd9900
    SKD_METHOD BSPortalGraphEntry* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140fdb1f0
    SKD_METHOD char GetHasSharedVisibleRoom(BSPortalGraphEntry* other /* src: GUESS (medium) */); // sub_140fd97a0
    SKD_METHOD unsigned long long SetRoomRoot(volatile long* newRoot /* src: GUESS (medium) */); // sub_140fd9500
    __declspec(noinline) void AddRoomToAccumList(BSMultiBoundRoom* obj /* src: GUESS (medium) object being added */); // sub_140fd95c0
    SKD_METHOD long long SetPortalGraph(BSPortalGraph* portalGraph /* src: GUESS (medium) */); // sub_140fd9760
    SKD_METHOD void RemoveVisibilityFromMap(unsigned long long key /* src: GUESS (medium) */); // sub_140fd99a0
};

static_assert(sizeof(BSPortalGraphEntry) == 0x140, "BSPortalGraphEntry layout");
static_assert(offsetof(BSPortalGraphEntry, _refCount) == 0x08, "BSPortalGraphEntry layout");
static_assert(offsetof(BSPortalGraphEntry, unk0C) == 0x0C, "BSPortalGraphEntry layout");
static_assert(offsetof(BSPortalGraphEntry, portalGraph) == 0x10, "BSPortalGraphEntry layout");
static_assert(offsetof(BSPortalGraphEntry, multiBoundRoomAccumList) == 0x18, "BSPortalGraphEntry layout");
static_assert(offsetof(BSPortalGraphEntry, multiBoundRoomRoot) == 0x30, "BSPortalGraphEntry layout");
static_assert(offsetof(BSPortalGraphEntry, visibilityMap) == 0x38, "BSPortalGraphEntry layout");
static_assert(offsetof(BSPortalGraphEntry, compoundFrustum) == 0x68, "BSPortalGraphEntry layout");
static_assert(offsetof(BSPortalGraphEntry, visibleUnboundSpace) == 0x130, "BSPortalGraphEntry layout");
static_assert(offsetof(BSPortalGraphEntry, enableAccumulation) == 0x131, "BSPortalGraphEntry layout");
static_assert(offsetof(BSPortalGraphEntry, pad132) == 0x132, "BSPortalGraphEntry layout");
static_assert(offsetof(BSPortalGraphEntry, unk134) == 0x134, "BSPortalGraphEntry layout");
static_assert(offsetof(BSPortalGraphEntry, cellId) == 0x138, "BSPortalGraphEntry layout");
