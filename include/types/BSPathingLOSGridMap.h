// BSPathingLOSGridMap -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSPathingLOSGridMap/BSPathingLOSGridMap.cpp, src/game/misc/BSPathingLOSGridMap/BSPathingLOSGridMap_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSPathingLOSGridMap;

struct Opaque_1412002f0_a2;  // classhdr: method type
struct PathingStreamSaveGame;  // classhdr: method type
struct Struct_1412010e0;  // classhdr: method type
struct Struct_141203070;  // classhdr: method type
struct Struct_141200bc0;  // classhdr: method type
struct BSPathingLOSGridMap_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Read;  // src: LE_MAP
    /* 002 */ void* Write;  // src: LE_MAP
};
static_assert(sizeof(BSPathingLOSGridMap_vtbl) == 0x18, "BSPathingLOSGridMap vtable");

struct BSPathingLOSGridMap {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPathingLOSGridMap();              // slot 000
    virtual void Read();                                // slot 001  signature unknown
    virtual void Write();                               // slot 002  signature unknown

    // flat union member was: const BSPathingLOSGridMap_vtbl* vtbl;         // classhdr: vtable access

    clib::BSTScatterTable navMeshToLOSGridMap; // 08  BSTScatterTable  // src: FO4_PDB +0x8 (old: unk08)
    float percentSeen;                        // 38  // src: FO4_PDB +0x38 (old: unk38)
    unsigned char _pad_3C[0x4];
    uint8_t center[48];                       // 40  std::uint8_t [0x30]  // src: FO4_PDB +0x40 (old: unk40)
    float radius;                             // 70  // src: FO4_PDB +0x70 (old: unk70)
    float sightRadius;                        // 74  // src: FO4_PDB +0x74 (old: unk74)
    clib::BSReadWriteLock lock;               // 78  BSReadWriteLock  // src: FO4_PDB (confidence: high) BSPathingLOSGridMap::Lock
    uint32_t refCount;                        // 80  std::uint32_t  // src: FO4_PDB (confidence: high) BSPathingLOSGridMap::iRefCount (after radius, sight radius and lock, same order and offsets as Fallout 4)
    unsigned char _pad_84[0x4];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BSPathingLOSGridMap* Construct();           // sub_141200230
    __declspec(noinline) void Destruct() noexcept;                    // sub_1412002b0
    SKD_METHOD void Initialize(Opaque_1412002f0_a2* sourceLocation /* src: GUESS (medium) */, float searchRadius /* src: GUESS (medium) */);             // sub_1412002f0
    SKD_METHOD __int64 Read(char* stream /* src: GUESS (medium) */); // sub_141200e20
    SKD_METHOD long long Write(PathingStreamSaveGame* visitor /* src: GUESS (low) */); // sub_141200fc0
    SKD_METHOD char Setup(Struct_1412010e0* refs /* src: GUESS (medium) */);      // sub_1412010e0
    SKD_METHOD BSPathingLOSGridMap* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1412027a0
    SKD_METHOD void Clear();                            // sub_141200410
    SKD_METHOD char SetLOSMapFromSeenTriangles(void** losMapOut /* src: GUESS (medium) */); // sub_141200650
    SKD_METHOD char SetSeenTrianglesFromLOSMap(Struct_141203070** losMapHolder /* src: GUESS (medium) */); // sub_141200960
    SKD_METHOD char IsLocationSeen(Struct_141200bc0* keyRef /* src: GUESS (low) */);      // sub_141200bc0
    SKD_METHOD void ClearAndReleaseRefs();              // sub_141200530
};

static_assert(sizeof(BSPathingLOSGridMap) == 0x88, "BSPathingLOSGridMap layout");
static_assert(offsetof(BSPathingLOSGridMap, navMeshToLOSGridMap) == 0x08, "BSPathingLOSGridMap layout");
static_assert(offsetof(BSPathingLOSGridMap, percentSeen) == 0x38, "BSPathingLOSGridMap layout");
static_assert(offsetof(BSPathingLOSGridMap, center) == 0x40, "BSPathingLOSGridMap layout");
static_assert(offsetof(BSPathingLOSGridMap, radius) == 0x70, "BSPathingLOSGridMap layout");
static_assert(offsetof(BSPathingLOSGridMap, sightRadius) == 0x74, "BSPathingLOSGridMap layout");
static_assert(offsetof(BSPathingLOSGridMap, lock) == 0x78, "BSPathingLOSGridMap layout");
static_assert(offsetof(BSPathingLOSGridMap, refCount) == 0x80, "BSPathingLOSGridMap layout");
