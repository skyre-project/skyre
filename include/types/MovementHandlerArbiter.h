// MovementHandlerArbiter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementHandlerArbiter/MovementHandlerArbiter.cpp;
// keep it in step with the class file.
// REAL BASES: MovementArbiter at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MovementArbiter=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MovementArbiter.h"

struct MovementControllerNPC;
struct MovementHandlerArbiter;

struct BSPathingStreamSimpleBufferRead;  // classhdr: method type
struct Opaque_141223b80_srcVec;  // classhdr: method type
struct MovementHandlerArbiter_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetPipelineStage;  // src: FO4_PDB
    /* 002 */ void* GetArbiterType;  // src: FO4_PDB
    /* 003 */ void* GetArbiterSaveType;  // src: LE_MAP
    /* 004 */ void* RegisterWithController;  // src: LE_MAP
    /* 005 */ void* GetDebugRenderingInterface;  // src: LE_MAP
    /* 006 */ void* Activate;  // src: LE_MAP
    /* 007 */ void* Init;  // src: LE_MAP
    /* 008 */ void* UpdateSmallDelta;  // src: FO4_PDB
    /* 009 */ void* UpdateLargeDelta;  // src: FO4_PDB
    /* 00A */ void* Kill;  // src: LE_MAP
    /* 00B */ void* Deactivate;  // src: LE_MAP
    /* 00C */ void* UnregisterWithController;  // src: LE_MAP
    /* 00D */ void* SaveGame;  // src: LE_MAP
    /* 00E */ void* LoadGame;  // src: LE_MAP
    /* 00F */ void* AddAgent;  // src: LE_MAP
    /* 010 */ void* RemoveAgent;  // src: FO4_PDB
    /* 011 */ void* RemoveAllAgents;  // src: LE_MAP
};
static_assert(sizeof(MovementHandlerArbiter_vtbl) == 0x90, "MovementHandlerArbiter vtable");

struct MovementHandlerArbiter : public MovementArbiter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementHandlerArbiter();           // slot 000
    virtual void* GetPipelineStage() override;          // slot 001  retail: sub_141223820
    virtual void* GetArbiterType() override;            // slot 002  retail: sub_141223830
    virtual void GetArbiterSaveType() override;         // slot 003  retail: sub_1412238e0
    virtual void RegisterWithController() override;     // slot 004  retail: sub_141223900
    virtual void Activate() override;                   // slot 006  retail: sub_141223930
    virtual void Init() override;                       // slot 007  retail: sub_141223960
    virtual void UpdateSmallDelta(void* a2) override;   // slot 008  retail: sub_141223aa0
    virtual void UpdateLargeDelta(void* a2) override;   // slot 009  retail: sub_141223b80
    virtual void UnregisterWithController() override;   // slot 00C  retail: sub_141223910
    virtual void SaveGame() override;                   // slot 00D  retail: sub_141223d90
    virtual void LoadGame() override;                   // slot 00E  retail: sub_141223da0
    virtual void AddAgent() override;                   // slot 00F  retail: sub_141223be0
    virtual bool RemoveAgent(void* a2) override;        // slot 010  retail: sub_141223c90
    virtual void RemoveAllAgents() override;            // slot 011  retail: sub_141223d70

    // flat union member was: const MovementHandlerArbiter_vtbl* vtbl;      // classhdr: vtable access

    uint32_t unk18;                           // 18  std::uint32_t
    uint32_t unk1C;                           // 1C  std::uint32_t
    uint32_t unk20;                           // 20  std::uint32_t
    uint32_t unk24;                           // 24  std::uint32_t
    uint32_t unk28;                           // 28  std::uint32_t
    uint32_t unk2C;                           // 2C  std::uint32_t
    uint32_t unk30;                           // 30  std::uint32_t
    uint32_t unk34;                           // 34  std::uint32_t
    uint32_t unk38;                           // 38  std::uint32_t
    uint32_t unk3C;                           // 3C  std::uint32_t
    uint32_t unk40;                           // 40  std::uint32_t
    int32_t myID;                             // 44  std::int32_t  // src: FO4_PDB +0x44 (old: unk44)
    clib::BSTArray<void> agentsA;             // 48  BSTArray<void>  // src: FO4_PDB +0x48 (old: unk48)
    MovementControllerNPC* registerInterface;     // 60  (run time: MovementControllerNPC)  // src: FO4_PDB (confidence: high) MovementHandlerArbiter::pRegisterInterface (stored by RegisterWithController in both games)
    void* debugGeometry;                      // 68  // src: FO4_PDB +0x68 (old: unk68)
    void* inDataTracker;                      // 70  // src: FO4_PDB +0x70 (old: unk70)
    void* outDataTracker;                     // 78  // src: FO4_PDB +0x78 (old: unk78)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct();                       // sub_141223630
    SKD_METHOD void Destruct();                         // sub_141223780
    SKD_METHOD int RefreshActiveHandlerState();         // sub_141223930
    __declspec(noinline) void Init(BSPathingStreamSimpleBufferRead* query /* src: GUESS (low) */);                   // sub_141223960
    SKD_METHOD __int64 UpdateSmallDelta(unsigned* src /* src: GUESS (medium) */); // sub_141223aa0
    SKD_METHOD void* UpdateLargeDelta(Opaque_141223b80_srcVec* srcVec /* src: GUESS (low) */);   // sub_141223b80
    SKD_METHOD bool AddAgent(void** holder /* src: GUESS (high) */);      // sub_141223be0
    SKD_METHOD bool RemoveAgent(void** ref /* src: GUESS (medium) */); // sub_141223c90
    SKD_METHOD MovementHandlerArbiter* DeletingDtor(unsigned int deallocate /* src: GUESS (medium) */);       // sub_1412241a0
    SKD_METHOD void RegisterWithController_141223900(unsigned long long b); // sub_141223900
    SKD_METHOD unsigned int UpdateSmallDelta_141223dd0(unsigned int* src /* src: GUESS (medium) */, unsigned int* dst /* src: GUESS (medium) */); // sub_141223dd0
    static __declspec(noinline) MovementHandlerArbiter* GetSingleton(); // sub_141223840
    SKD_METHOD void* UpdateLargeDelta_141223eb0(void* arg__p); // sub_141223eb0
};

static_assert(sizeof(MovementHandlerArbiter) == 0x80, "MovementHandlerArbiter layout");
static_assert(offsetof(MovementHandlerArbiter, _refCount) == 0x08, "MovementHandlerArbiter layout");
static_assert(offsetof(MovementHandlerArbiter, movementState) == 0x10, "MovementHandlerArbiter layout");
static_assert(offsetof(MovementHandlerArbiter, unk18) == 0x18, "MovementHandlerArbiter layout");
static_assert(offsetof(MovementHandlerArbiter, unk1C) == 0x1C, "MovementHandlerArbiter layout");
static_assert(offsetof(MovementHandlerArbiter, unk20) == 0x20, "MovementHandlerArbiter layout");
static_assert(offsetof(MovementHandlerArbiter, unk24) == 0x24, "MovementHandlerArbiter layout");
static_assert(offsetof(MovementHandlerArbiter, unk28) == 0x28, "MovementHandlerArbiter layout");
static_assert(offsetof(MovementHandlerArbiter, unk2C) == 0x2C, "MovementHandlerArbiter layout");
static_assert(offsetof(MovementHandlerArbiter, unk30) == 0x30, "MovementHandlerArbiter layout");
static_assert(offsetof(MovementHandlerArbiter, unk34) == 0x34, "MovementHandlerArbiter layout");
static_assert(offsetof(MovementHandlerArbiter, unk38) == 0x38, "MovementHandlerArbiter layout");
static_assert(offsetof(MovementHandlerArbiter, unk3C) == 0x3C, "MovementHandlerArbiter layout");
static_assert(offsetof(MovementHandlerArbiter, unk40) == 0x40, "MovementHandlerArbiter layout");
static_assert(offsetof(MovementHandlerArbiter, myID) == 0x44, "MovementHandlerArbiter layout");
static_assert(offsetof(MovementHandlerArbiter, agentsA) == 0x48, "MovementHandlerArbiter layout");
static_assert(offsetof(MovementHandlerArbiter, registerInterface) == 0x60, "MovementHandlerArbiter layout");
static_assert(offsetof(MovementHandlerArbiter, debugGeometry) == 0x68, "MovementHandlerArbiter layout");
static_assert(offsetof(MovementHandlerArbiter, inDataTracker) == 0x70, "MovementHandlerArbiter layout");
static_assert(offsetof(MovementHandlerArbiter, outDataTracker) == 0x78, "MovementHandlerArbiter layout");
