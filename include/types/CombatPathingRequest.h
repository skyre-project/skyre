// CombatPathingRequest -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatPathingRequest/CombatPathingRequest.cpp, src/game/ai/combat/CombatPathingRequest/CombatPathingRequest_p2.cpp;
// keep it in step with the class file.
// REAL BASES: PathingRequest at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at PathingRequest=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/PathingRequest.h"

struct BSPathingRequest;
struct BSPathingStreamRead;
struct BSPathingStreamWrite;
struct IDebugText;
struct IMovementParameters;
struct CombatPathingRequest;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatNavmeshSearch;  // classhdr: method type
struct CombatPathingRequest_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatPathingRequest* self, unsigned int flags);
    /* 001 */ uint32_t (*GetType)(CombatPathingRequest* self);
    /* 002 */ void (*CopyTo)(CombatPathingRequest* self, BSPathingRequest* dest);
    /* 003 */ void (*Write)(CombatPathingRequest* self, BSPathingStreamWrite* stream);
    /* 004 */ void (*Read)(CombatPathingRequest* self, BSPathingStreamRead* stream);
    /* 005 */ void (*CheckValid)(CombatPathingRequest* self);
    /* 006 */ void (*PrintDebugText)(CombatPathingRequest* self, IDebugText* debugText);
    /* 007 */ void* SetupSearch;  // src: LE_MAP
    /* 008 */ void* StartSearch;  // src: LE_MAP
    /* 009 */ void* FinishSearch;  // src: LE_MAP
    /* 00A */ void* CreateBuilder;  // src: LE_MAP
    /* 00B */ void* SaveGame;  // src: LE_MAP
    /* 00C */ void* LoadGame;  // src: LE_MAP
};
static_assert(sizeof(CombatPathingRequest_vtbl) == 0x68, "CombatPathingRequest vtable");

struct CombatPathingRequest : public PathingRequest {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatPathingRequest();             // slot 000
    virtual void CopyTo(BSPathingRequest* dst) override; // slot 002  retail: sub_1408e4ee0
    virtual long long Write(BSPathingStreamWrite* stream /* src: GUESS (high) */) override; // slot 003  retail: sub_1408e4ff0
    virtual long long Read(BSPathingStreamRead* stream /* src: GUESS (high) */) override; // slot 004  retail: sub_1408e5060
    virtual bool SetupSearch(CombatNavmeshSearch* a2);  // slot 007  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual bool StartSearch(CombatNavmeshSearch* a2);  // slot 008  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual bool FinishSearch(CombatNavmeshSearch* a2); // slot 009  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void CreateBuilder();                       // slot 00A  signature unknown
    virtual void SaveGame(void* a2);                    // slot 00B  signature: slot_sigs.csv (VCR2 GUESS: 1 raw call site(s) agree (arity, argument kinds); 15 retail implementation(s) read no more)
    virtual int64_t LoadGame(void* a2);                 // slot 00C  signature: slot_sigs.csv (VCR2 GUESS: 1 raw call site(s) agree (arity, argument kinds); 15 retail implementation(s) read no more)

    // flat union member was: const CombatPathingRequest_vtbl* vtbl;        // classhdr: vtable access

    uint32_t actorHandle;                     // 100  std::uint32_t  // src: FO4_PDB +0x100 (old: unk100)
    uint32_t flags;                           // 104  std::uint32_t  // src: FO4_PDB (confidence: high) CombatPathingRequest::Flags (copied after the actor handle in CopyTo in both games)
    uint32_t searchRadius;                    // 108  std::uint32_t  // src: FO4_PDB (confidence: high) CombatPathingRequest::fSearchRadius (third value copied in CopyTo, set to the largest float in the constructor)
    unsigned char _pad_10C[0x4];
    void* updatingPath;                       // 110  // src: FO4_PDB (confidence: high) CombatPathingRequest::spUpdatingPath (old: unk110)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatPathingRequest* DeletingDtor(unsigned int freeMemory /* src: GUESS (high) */);       // sub_1408582e0
    SKD_METHOD CombatPathingRequest* Construct_140887c50(CombatPathingRequest* other /* src: GUESS (high) */); // sub_140887c50
    SKD_METHOD CombatPathingRequest* Construct();           // sub_1408e4d90
    __declspec(noinline) void Destruct();                         // sub_1408e4de0
    SKD_METHOD void CopyTo(CombatPathingRequest* apRequest /* name src: FO4_PDB */);           // sub_1408e4ee0
    SKD_METHOD void Write(void** arStream /* name src: FO4_PDB */);           // sub_1408e4ff0
    SKD_METHOD long long Read(void** arStream /* name src: FO4_PDB */);          // sub_1408e5060
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */); // sub_1408e50d0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */); // sub_1408e51e0
    SKD_METHOD long long FinishedBuilding();            // sub_1408e4e80
    SKD_METHOD long long SetUpdatingPath(long long* src /* src: GUESS (medium) */); // sub_1408e4f90
};

static_assert(sizeof(CombatPathingRequest) == 0x118, "CombatPathingRequest layout");
static_assert(offsetof(CombatPathingRequest, _refCount) == 0x08, "CombatPathingRequest layout");
static_assert(offsetof(CombatPathingRequest, start) == 0x10, "CombatPathingRequest layout");
static_assert(offsetof(CombatPathingRequest, goal) == 0x48, "CombatPathingRequest layout");
static_assert(offsetof(CombatPathingRequest, restrictions) == 0x98, "CombatPathingRequest layout");
static_assert(offsetof(CombatPathingRequest, searchParameters) == 0xB0, "CombatPathingRequest layout");
static_assert(offsetof(CombatPathingRequest, actorAttributes) == 0xC0, "CombatPathingRequest layout");
static_assert(offsetof(CombatPathingRequest, movementActorAvoidanceParameters) == 0xD8, "CombatPathingRequest layout");
static_assert(offsetof(CombatPathingRequest, defaultParameters) == 0xF8, "CombatPathingRequest layout");
static_assert(offsetof(CombatPathingRequest, actorHandle) == 0x100, "CombatPathingRequest layout");
static_assert(offsetof(CombatPathingRequest, flags) == 0x104, "CombatPathingRequest layout");
static_assert(offsetof(CombatPathingRequest, searchRadius) == 0x108, "CombatPathingRequest layout");
static_assert(offsetof(CombatPathingRequest, updatingPath) == 0x110, "CombatPathingRequest layout");
