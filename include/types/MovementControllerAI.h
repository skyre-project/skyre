// MovementControllerAI -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementControllerAI/MovementControllerAI.cpp;
// keep it in step with the class file.
// REAL BASES: BSIntrusiveRefCounted at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSIntrusiveRefCounted=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSIntrusiveRefCounted.h"

struct MovementControllerAI;

struct Opaque_1412134a0_value;  // classhdr: method type
struct Opaque_1412158a0_a3;  // classhdr: method type
struct Opaque_1412158a0_a4;  // classhdr: method type
struct Struct_1412158a0;  // classhdr: method type
struct Opaque_1412158a0_a7;  // classhdr: method type
struct Opaque_1412158a0_a8;  // classhdr: method type
struct MovementControllerAI_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MovementControllerAI* self, unsigned int flags);
    /* 001 */ void* RegisterInterface;  // src: LE_MAP
    /* 002 */ void* GetInterface;  // src: LE_MAP
    /* 003 */ void* GetInterface_3;  // src: LE_MAP
    /* 004 */ void* UnregisterInterface;  // src: LE_MAP
    /* 005 */ void* QCurrentState;  // src: LE_MAP
    /* 006 */ void* Init;  // src: LE_MAP
    /* 007 */ void* UpdateSmallDelta;  // src: LE_MAP
    /* 008 */ void* UpdateLargeDelta;  // src: LE_MAP
    /* 009 */ void* ShouldPerformSmallDeltaUpdate;  // src: LE_MAP
};
static_assert(sizeof(MovementControllerAI_vtbl) == 0x50, "MovementControllerAI vtable");

struct Struct_141214580;  // classhdr: method type
struct MovementControllerAI : public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementControllerAI();             // slot 000
    virtual void RegisterInterface();                   // slot 001  signature unknown
    virtual void GetInterface();                        // slot 002  signature unknown
    virtual void GetInterface_3();                      // slot 003  signature unknown
    virtual void UnregisterInterface(void* a2);         // slot 004  signature: slot_sigs.csv (LE_MAP: MovementControllerAI::UnregisterInterface)
    virtual SKD_METHOD void* QCurrentState();           // slot 005  sub_1412130d0
    virtual void Init();                                // slot 006  signature unknown
    virtual SKD_METHOD void UpdateSmallDelta(float speed /* src: GUESS (low) */, char* out /* src: GUESS (medium) */); // slot 007  sub_141213180
    virtual SKD_METHOD void UpdateLargeDelta(float value /* src: GUESS (low) float fill for event */, char* target /* src: GUESS (low) swap destination */); // slot 008  sub_1412133a0
    virtual void ShouldPerformSmallDeltaUpdate();       // slot 009  signature unknown

    // flat union member was: const MovementControllerAI_vtbl* vtbl;        // classhdr: vtable access

    uint32_t unk00C;                          // 0C  std::uint32_t
    int32_t arbiterCapacity;                  // 10  std::int32_t  // src: GUESS (confidence: medium) (small array header at 0x10: sign bit selects inline entries; entries are arbiters)
    unsigned char _pad_14[0x4];
    uint64_t arbiterStorage;                  // 18  std::uint64_t  // src: GUESS (confidence: medium) (inline entries or heap pointer; DestroyAllAgents calls MovementArbiter slots on them)
    uint64_t unk020;                          // 20  std::uint64_t
    uint32_t arbitersSize;                    // 28  std::uint32_t  // src: FO4_PDB (confidence: high) MovementControllerAI::spArbitersA.iSize (loop bound over the arbiters in Update and DestroyAllAgents)
    unsigned char _pad_2C[0x4];
    uint32_t agentCapacity;                   // 30  std::uint32_t  // src: GUESS (confidence: medium) (header of second small array: sign bit selects inline storage; entries get Kill)
    unsigned char _pad_34[0x4];
    uint64_t agents;                          // 38  std::uint64_t  // src: GUESS (confidence: medium) (inline or heap array of the agents that DestroyAllAgents kills)
    uint32_t agentsSize;                      // 40  std::uint32_t  // src: FO4_PDB (confidence: medium) MovementControllerAI::spAgentsA.iSize (loop bound over the second small array)
    unsigned char _pad_44[0x4];
    int32_t interfaceCapacity;                // 48  std::int32_t  // src: GUESS (confidence: medium) (sign bit selects inline storage for the name/interface pairs in GetInterface)
    unsigned char _pad_4C[0x4];
    uint64_t interfaceStorage;                // 50  std::uint64_t  // src: GUESS (confidence: medium) (inline name/interface pairs or heap pointer, searched by GetInterface)
    uint64_t unk058;                          // 58  std::uint64_t
    uint64_t unk060;                          // 60  std::uint64_t
    uint64_t unk068;                          // 68  std::uint64_t
    uint64_t unk070;                          // 70  std::uint64_t
    uint64_t unk078;                          // 78  std::uint64_t
    uint64_t unk080;                          // 80  std::uint64_t
    uint64_t unk088;                          // 88  std::uint64_t
    uint64_t actor;                           // 90  std::uint64_t  // src: FO4_PDB +0x90 (old: unk090)
    uint64_t unk098;                          // 98  std::uint64_t
    uint64_t unk0A0;                          // A0  std::uint64_t
    uint64_t unk0A8;                          // A8  std::uint64_t
    uint64_t unk0B0;                          // B0  std::uint64_t
    uint64_t unk0B8;                          // B8  std::uint64_t
    uint64_t unk0C0;                          // C0  std::uint64_t
    uint64_t unk0C8;                          // C8  std::uint64_t
    uint64_t unk0D0;                          // D0  std::uint64_t
    uint64_t unk0D8;                          // D8  std::uint64_t
    uint64_t unk0E0;                          // E0  std::uint64_t
    uint64_t unk0E8;                          // E8  std::uint64_t
    clib::BSTArray<void> interfacesSize;      // F0  BSTArray<void>  // src: FO4_PDB (confidence: medium) MovementControllerAI::Interfaces.iSize (its size word is the pair count used by UnregisterInterface)
    clib::BSReadWriteLock interfacesLock;     // 108  BSReadWriteLock  // src: FO4_PDB (confidence: high) MovementControllerAI::InterfacesLock (old: lock)
    int32_t myID;                             // 110  std::int32_t  // src: FO4_PDB +0x110 (old: unk110)
    unsigned char _pad_114[0x4];
    uint64_t dataTracker;                     // 118  std::uint64_t  // src: FO4_PDB +0x118 (old: unk118)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) MovementControllerAI* Construct(int value /* src: GUESS (low) */);           // sub_141212f50
    SKD_METHOD char RegisterInterface(void** src /* src: GUESS (medium) */, Opaque_1412134a0_value* value /* src: GUESS (medium) */); // sub_1412134a0
    SKD_METHOD uint64_t GetValueForKey(uint64_t* keyPtr /* src: GUESS (medium) */);   // sub_141213580
    SKD_METHOD unsigned long long FindEntryValue(unsigned long long* arInterfaceType /* name src: FO4_PDB */);   // sub_141213650
    SKD_METHOD void UnregisterInterface(unsigned long long* arInterfaceType /* name src: FO4_PDB */); // sub_141213720
    SKD_METHOD void DestroyAllAgents();                 // sub_141215690
    SKD_METHOD bool BuildDescriptionDeltas(char* a2__p /* src: GUESS (medium) */, Opaque_1412158a0_a3* intA /* src: GUESS (medium) */, Opaque_1412158a0_a4* arr1 /* src: GUESS (medium) */, Struct_1412158a0* arr2 /* src: GUESS (medium) */, char* arr3 /* src: GUESS (medium) */, Opaque_1412158a0_a7* arr4 /* src: GUESS (medium) */, Opaque_1412158a0_a8* arr5 /* src: GUESS (medium) */, char* arr6 /* src: GUESS (medium) */, char* arr7 /* src: GUESS (medium) */); // sub_1412158a0
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141216c70
    SKD_METHOD bool LoadSet(int* source /* src: GUESS (medium) */);                   // sub_141213890
    SKD_METHOD bool GetMovementAgent(uint64_t* target /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */); // sub_1412155c0
    __declspec(noinline) void** Destruct_141213070();             // sub_141213070
    SKD_METHOD unsigned int ActivateSet(Struct_141214580* other /* src: GUESS (low) */); // sub_141214580
    SKD_METHOD bool GetMovementArbiterForStage(void* ctx /* src: GUESS (medium) */, unsigned long long* outRef /* src: GUESS (medium) */); // sub_141215420
    static SKD_METHOD int KillArbiter(unsigned long long* taggedPtr /* src: GUESS (medium) */); // sub_141216eb0
};

static_assert(sizeof(MovementControllerAI) == 0x120, "MovementControllerAI layout");
static_assert(offsetof(MovementControllerAI, _refCount) == 0x08, "MovementControllerAI layout");
static_assert(offsetof(MovementControllerAI, unk00C) == 0x0C, "MovementControllerAI layout");
static_assert(offsetof(MovementControllerAI, arbiterCapacity) == 0x10, "MovementControllerAI layout");
static_assert(offsetof(MovementControllerAI, arbiterStorage) == 0x18, "MovementControllerAI layout");
static_assert(offsetof(MovementControllerAI, unk020) == 0x20, "MovementControllerAI layout");
static_assert(offsetof(MovementControllerAI, arbitersSize) == 0x28, "MovementControllerAI layout");
static_assert(offsetof(MovementControllerAI, agentCapacity) == 0x30, "MovementControllerAI layout");
static_assert(offsetof(MovementControllerAI, agents) == 0x38, "MovementControllerAI layout");
static_assert(offsetof(MovementControllerAI, agentsSize) == 0x40, "MovementControllerAI layout");
static_assert(offsetof(MovementControllerAI, interfaceCapacity) == 0x48, "MovementControllerAI layout");
static_assert(offsetof(MovementControllerAI, interfaceStorage) == 0x50, "MovementControllerAI layout");
static_assert(offsetof(MovementControllerAI, unk058) == 0x58, "MovementControllerAI layout");
static_assert(offsetof(MovementControllerAI, unk060) == 0x60, "MovementControllerAI layout");
static_assert(offsetof(MovementControllerAI, unk068) == 0x68, "MovementControllerAI layout");
static_assert(offsetof(MovementControllerAI, unk070) == 0x70, "MovementControllerAI layout");
static_assert(offsetof(MovementControllerAI, unk078) == 0x78, "MovementControllerAI layout");
static_assert(offsetof(MovementControllerAI, unk080) == 0x80, "MovementControllerAI layout");
static_assert(offsetof(MovementControllerAI, unk088) == 0x88, "MovementControllerAI layout");
static_assert(offsetof(MovementControllerAI, actor) == 0x90, "MovementControllerAI layout");
static_assert(offsetof(MovementControllerAI, unk098) == 0x98, "MovementControllerAI layout");
static_assert(offsetof(MovementControllerAI, unk0A0) == 0xA0, "MovementControllerAI layout");
static_assert(offsetof(MovementControllerAI, unk0A8) == 0xA8, "MovementControllerAI layout");
static_assert(offsetof(MovementControllerAI, unk0B0) == 0xB0, "MovementControllerAI layout");
static_assert(offsetof(MovementControllerAI, unk0B8) == 0xB8, "MovementControllerAI layout");
static_assert(offsetof(MovementControllerAI, unk0C0) == 0xC0, "MovementControllerAI layout");
static_assert(offsetof(MovementControllerAI, unk0C8) == 0xC8, "MovementControllerAI layout");
static_assert(offsetof(MovementControllerAI, unk0D0) == 0xD0, "MovementControllerAI layout");
static_assert(offsetof(MovementControllerAI, unk0D8) == 0xD8, "MovementControllerAI layout");
static_assert(offsetof(MovementControllerAI, unk0E0) == 0xE0, "MovementControllerAI layout");
static_assert(offsetof(MovementControllerAI, unk0E8) == 0xE8, "MovementControllerAI layout");
static_assert(offsetof(MovementControllerAI, interfacesSize) == 0xF0, "MovementControllerAI layout");
static_assert(offsetof(MovementControllerAI, interfacesLock) == 0x108, "MovementControllerAI layout");
static_assert(offsetof(MovementControllerAI, myID) == 0x110, "MovementControllerAI layout");
static_assert(offsetof(MovementControllerAI, dataTracker) == 0x118, "MovementControllerAI layout");
