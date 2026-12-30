// TrianglePathWaterAndLedgeSplitter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/TrianglePathWaterAndLedgeSplitter.cpp, src/game/misc/TrianglePathWaterAndLedgeSplitter_p2.cpp;
// keep it in step with the class file.
// REAL BASES: ITrianglePathSplitter at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at ITrianglePathSplitter=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/ITrianglePathSplitter.h"

struct PathingRequest;
struct TrianglePathWaterAndLedgeSplitter;

struct Struct_1411c0ef0;  // classhdr: method type
struct Opaque_1411c0ef0_a3;  // classhdr: method type
struct Opaque_1411c0a10_tri1__p;  // classhdr: method type
struct Struct_1411e0100;  // classhdr: method type
struct Opaque_1411c0a10_tri2__p;  // classhdr: method type
struct Opaque_1411c0a10_link__p;  // classhdr: method type
struct TrianglePathWaterAndLedgeSplitter_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* ShouldSplit;  // src: LE_MAP
    /* 002 */ void* GetRayValidatorAndNodeGeneratorForSegment;  // src: LE_MAP
};
static_assert(sizeof(TrianglePathWaterAndLedgeSplitter_vtbl) == 0x18, "TrianglePathWaterAndLedgeSplitter vtable");

struct TrianglePathWaterAndLedgeSplitter : public ITrianglePathSplitter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TrianglePathWaterAndLedgeSplitter(); // slot 000
    virtual void ShouldSplit() override;                // slot 001  retail: sub_1411c0a10
    virtual void GetRayValidatorAndNodeGeneratorForSegment() override; // slot 002  retail: sub_1411c0ef0

    // flat union member was: const TrianglePathWaterAndLedgeSplitter_vtbl* vtbl; // classhdr: vtable access

    PathingRequest* request;                  // 08  (run time: PathingRequest)  // src: FO4_PDB (confidence: high) TrianglePathWaterAndLedgeSplitter::rRequest (request passed to the validators and node generators)
    float actorRadius;                        // 10  // src: FO4_PDB +0x10 (old: unk10)
    uint8_t arcParameters[20];                // 14  std::uint8_t [0x14]  // src: FO4_PDB (confidence: high) TrianglePathWaterAndLedgeSplitter::ArcParameters (block passed by address to the node generators, 20 bytes)
    uint64_t scrapAllocatedValidators;        // 28  std::uint64_t  // src: FO4_PDB (confidence: high) TrianglePathWaterAndLedgeSplitter::ScrapAllocatedValidators (array that receives each segment's ray validator)
    uint64_t validators;                      // 30  std::uint64_t  // src: GUESS (confidence: medium) (array of the scrap allocated validators)
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0x4];
    uint32_t validatorCount;                  // 40  std::uint32_t  // src: GUESS (confidence: medium) (bounds the loop that destroys the validators)
    unsigned char _pad_44[0x4];
    uint64_t scrapAllocatedGenerators;        // 48  std::uint64_t  // src: FO4_PDB (confidence: high) TrianglePathWaterAndLedgeSplitter::ScrapAllocatedGenerators (array that receives each segment's node generator)
    uint64_t generators;                      // 50  std::uint64_t  // src: GUESS (confidence: medium) (array of the scrap allocated generators)
    uint32_t unk58;                           // 58  std::uint32_t
    unsigned char _pad_5C[0x4];
    uint32_t generatorCount;                  // 60  std::uint32_t  // src: GUESS (confidence: medium) (bounds the loop that destroys the generators)
    unsigned char _pad_64[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_1411c0890
    SKD_METHOD bool GetRayValidatorAndNodeGeneratorForSegment(Struct_1411c0ef0* req /* src: GUESS (low) */, Opaque_1411c0ef0_a3* a3 /* src: GUESS (low) */, void** outA /* src: GUESS (medium) */, void** outB /* src: GUESS (medium) */); // sub_1411c0ef0
    SKD_METHOD TrianglePathWaterAndLedgeSplitter* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1411c5560
    SKD_METHOD unsigned int ShouldSplit(Opaque_1411c0a10_tri1__p* tri1__p, Struct_1411e0100* edgeDesc__p, Opaque_1411c0a10_tri2__p* tri2__p, Opaque_1411c0a10_link__p* link__p);         // sub_1411c0a10
};

static_assert(sizeof(TrianglePathWaterAndLedgeSplitter) == 0x68, "TrianglePathWaterAndLedgeSplitter layout");
static_assert(offsetof(TrianglePathWaterAndLedgeSplitter, request) == 0x08, "TrianglePathWaterAndLedgeSplitter layout");
static_assert(offsetof(TrianglePathWaterAndLedgeSplitter, actorRadius) == 0x10, "TrianglePathWaterAndLedgeSplitter layout");
static_assert(offsetof(TrianglePathWaterAndLedgeSplitter, arcParameters) == 0x14, "TrianglePathWaterAndLedgeSplitter layout");
static_assert(offsetof(TrianglePathWaterAndLedgeSplitter, scrapAllocatedValidators) == 0x28, "TrianglePathWaterAndLedgeSplitter layout");
static_assert(offsetof(TrianglePathWaterAndLedgeSplitter, validators) == 0x30, "TrianglePathWaterAndLedgeSplitter layout");
static_assert(offsetof(TrianglePathWaterAndLedgeSplitter, unk38) == 0x38, "TrianglePathWaterAndLedgeSplitter layout");
static_assert(offsetof(TrianglePathWaterAndLedgeSplitter, validatorCount) == 0x40, "TrianglePathWaterAndLedgeSplitter layout");
static_assert(offsetof(TrianglePathWaterAndLedgeSplitter, scrapAllocatedGenerators) == 0x48, "TrianglePathWaterAndLedgeSplitter layout");
static_assert(offsetof(TrianglePathWaterAndLedgeSplitter, generators) == 0x50, "TrianglePathWaterAndLedgeSplitter layout");
static_assert(offsetof(TrianglePathWaterAndLedgeSplitter, unk58) == 0x58, "TrianglePathWaterAndLedgeSplitter layout");
static_assert(offsetof(TrianglePathWaterAndLedgeSplitter, generatorCount) == 0x60, "TrianglePathWaterAndLedgeSplitter layout");
