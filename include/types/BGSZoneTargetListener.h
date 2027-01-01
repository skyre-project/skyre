// BGSZoneTargetListener -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSZoneTargetListener.cpp, src/shared/tesforms/BGSZoneTargetListener_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct ZoneTargetListEntry;
struct BGSZoneTargetListener;

struct TargetEntry;  // classhdr: method type
struct ZoneEntry;  // classhdr: method type
struct Struct_14068a450;  // classhdr: method type
struct Struct_1403f7290;  // classhdr: method type
struct BGSZoneTargetListener_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* CreateZoneEntry;  // src: LE_MAP
    /* 002 */ void* CreateTargetEntry;  // src: LE_MAP
};
static_assert(sizeof(BGSZoneTargetListener_vtbl) == 0x18, "BGSZoneTargetListener vtable");

struct CollidableRefRecord;  // classhdr: method type
struct BGSZoneTargetListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSZoneTargetListener();            // slot 000
    virtual __declspec(noinline) ZoneEntry* CreateZoneEntry(int* priority /* src: GUESS (medium) */, Struct_14068a450* owner /* src: GUESS (low) */); // slot 001  sub_1403f7b30
    virtual __declspec(noinline) TargetEntry* CreateTargetEntry(int* srcId /* src: GUESS (low) */, void* data /* src: GUESS (low) */, bool a4 /* src: GUESS (low) */); // slot 002  sub_1403f7a90

    // flat union member was: const BGSZoneTargetListener_vtbl* vtbl;       // classhdr: vtable access

    ZoneTargetListEntry* zones;               // 08  (retail code: ZoneTargetListEntry)  // src: FNV_XBOX_PDB +0x8 (old: unk08)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_1403f7090
    SKD_METHOD BGSZoneTargetListener* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1403f7890
    SKD_METHOD void* AddZoneTargetPair(Struct_1403f7290* collisionPoint /* src: GUESS (medium) */, unsigned int* attackerHandle /* src: GUESS (medium) */, unsigned int* targetHandle /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */, bool a6); // sub_1403f7290
    SKD_METHOD void RemoveTarget(unsigned* key /* src: GUESS (medium) */);      // sub_1403f70e0
    SKD_METHOD long long EmptyList();                   // sub_1403f71f0
    SKD_METHOD long long RemoveTargetFromZone(CollidableRefRecord* key /* src: GUESS (medium) */, int* inValue /* src: GUESS (low) */); // sub_1403f7620
    SKD_METHOD void RemoveZoneEntry(ZoneTargetListEntry* node /* src: GUESS (high) */); // sub_1403f76c0
    SKD_METHOD void* AddZone(int* key /* src: GUESS (medium) */, long long id /* src: GUESS (medium) */); // sub_1403f7670
    SKD_METHOD long long RemoveTargetFromZone_1403f7720(void* node__p, unsigned int* keyPtr /* src: GUESS (medium) */); // sub_1403f7720
};

static_assert(sizeof(BGSZoneTargetListener) == 0x10, "BGSZoneTargetListener layout");
static_assert(offsetof(BGSZoneTargetListener, zones) == 0x08, "BGSZoneTargetListener layout");
