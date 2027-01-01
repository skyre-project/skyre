// CombatPathBuilder -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatPathBuilder/CombatPathBuilder.cpp;
// keep it in step with the class file.
// REAL BASES: IPathBuilder at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IPathBuilder=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IPathBuilder.h"

struct CombatPathingRequest;
struct BSPathingSolution;
struct CombatPathBuilder;

struct Opaque_1408def00_out__p;  // classhdr: method type
struct Struct_1408df670;  // classhdr: method type
struct Opaque_1408dfd20_input__p;  // classhdr: method type
struct Opaque_1408e2460_list__p;  // classhdr: method type
struct Struct_1408df2b0;  // classhdr: method type
struct CombatPathBuilder_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* BuildPath;  // src: LE_MAP
    /* 002 */ void* CreateSearch;  // src: LE_MAP
    /* 003 */ void* BuildPathStep;  // src: LE_MAP
};
static_assert(sizeof(CombatPathBuilder_vtbl) == 0x20, "CombatPathBuilder vtable");

struct CombatPathBuilder : public IPathBuilder {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatPathBuilder();                // slot 000
    virtual void BuildPath() override;                  // slot 001  retail: sub_1408ded50
    virtual void* CreateSearch();                       // slot 002  signature: slot_sigs.csv (VCR2 GUESS: 1 raw call site(s) agree (arity, argument kinds); 15 retail implementation(s) read no more)
    virtual void BuildPathStep();                       // slot 003  signature unknown

    // flat union member was: const CombatPathBuilder_vtbl* vtbl;           // classhdr: vtable access

    CombatPathingRequest* request;            // 08  (retail code: CombatPathingRequest)  // src: FO4_PDB +0x8 (old: unk08)
    BSPathingSolution* solution;               // 10  (retail code: BSPathingSolution)  // src: FO4_PDB +0x10 (old: unk10)
    uint8_t startLocation[16];                // 18  std::uint8_t [0x10]  // src: FO4_PDB (confidence: high) CombatPathBuilder::StartLocation (old: unk18)
    void* startLocationNavMesh;               // 28  // src: FO4_PDB (confidence: high) CombatPathBuilder::StartLocation.pNavMesh (passed to FindConnectedNavmeshes in FindCloseEdges in both games)
    unsigned char _pad_30[0x18];
    int32_t state;                            // 48  std::int32_t  // src: FO4_PDB +0x48 (old: unk48)
    int32_t stage;                            // 4C  std::int32_t  // src: FO4_PDB +0x4C (old: unk4C)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatPathBuilder* Construct(void** srcRef /* src: GUESS (medium) */, volatile long** counter /* src: GUESS (medium) */);           // sub_1408dec00
    __declspec(noinline) void Destruct() throw(...);  // sub_1408decc0
    SKD_METHOD bool UpdatePathState();                  // sub_1408ded50
    SKD_METHOD unsigned char FindCloseEdges(void* query /* src: GUESS (low) */, float scale /* src: GUESS (low) */, Opaque_1408def00_out__p* out__p /* src: GUESS (medium) */); // sub_1408def00
    SKD_METHOD bool HasReachableNavmeshPath(long long startPos /* src: GUESS (low) */, Struct_1408df670* goal /* src: GUESS (low) */); // sub_1408df670
    SKD_METHOD unsigned char ConstructPath(char* nav /* src: GUESS (low) */);       // sub_1408df780
    SKD_METHOD bool ConstructVirtualPath(Opaque_1408dfd20_input__p* input__p, void* outResult /* src: GUESS (low) */); // sub_1408dfd20
    SKD_METHOD CombatPathBuilder* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1408e3850
    SKD_METHOD unsigned int FindCloseLocation(Struct_1408df2b0* target /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, void* out__p);     // sub_1408df2b0
    SKD_METHOD bool CheckNavmeshPath(float* startPos /* src: GUESS (medium) */, float* endPos /* src: GUESS (medium) */); // sub_1408df400
};

static_assert(sizeof(CombatPathBuilder) == 0x50, "CombatPathBuilder layout");
static_assert(offsetof(CombatPathBuilder, request) == 0x08, "CombatPathBuilder layout");
static_assert(offsetof(CombatPathBuilder, solution) == 0x10, "CombatPathBuilder layout");
static_assert(offsetof(CombatPathBuilder, startLocation) == 0x18, "CombatPathBuilder layout");
static_assert(offsetof(CombatPathBuilder, startLocationNavMesh) == 0x28, "CombatPathBuilder layout");
static_assert(offsetof(CombatPathBuilder, state) == 0x48, "CombatPathBuilder layout");
static_assert(offsetof(CombatPathBuilder, stage) == 0x4C, "CombatPathBuilder layout");
