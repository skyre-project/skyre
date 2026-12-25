// bhkMemorySystem -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkMemorySystem.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct bhkMemorySystem;

struct bhkMemorySystem_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkMemorySystem* self, unsigned int flags);
    /* 001 */ void* mainInit;  // src: HAVOK_SDK
    /* 002 */ void* mainQuit;  // src: HAVOK_SDK
    /* 003 */ void* threadInit;  // src: HAVOK_SDK
    /* 004 */ void* threadQuit;  // src: HAVOK_SDK
    /* 005 */ void* setHeapSoftLimit;  // src: HAVOK_SDK
    /* 006 */ int32_t (*getHeapSoftLimit)(bhkMemorySystem* self);
    /* 007 */ bool (*solverCanAllocSingleBlock)(bhkMemorySystem* self, int32_t numBytes);
    /* 008 */ bool (*heapCanAllocTotal)(bhkMemorySystem* self, int32_t numBytes);
    /* 009 */ void (*printStatistics)(bhkMemorySystem* self, void* ostream);
    /* 00A */ void* (*getUncachedLockedHeapAllocator)(bhkMemorySystem* self);
    /* 00B */ void (*getHeapStatistics)(bhkMemorySystem* self, void* stats);
    /* 00C */ void* walkMemory;  // src: HAVOK_SDK
    /* 00D */ void (*garbageCollectThread)(bhkMemorySystem* self, void* router);
    /* 00E */ void (*garbageCollectShared)(bhkMemorySystem* self);
    /* 00F */ void* garbageCollect;  // src: HAVOK_SDK
    /* 010 */ void (*advanceFrame)(bhkMemorySystem* self);
    /* 011 */ void* (*debugFindBaseAddress)(bhkMemorySystem* self, void* ptr, int32_t numBytes);
    /* 012 */ void* getMemorySnapshot;  // src: HAVOK_SDK
    /* 013 */ void (*debugLockBaseAddress)(bhkMemorySystem* self, void* baseAddress);
    /* 014 */ void (*debugUnlockBaseAddress)(bhkMemorySystem* self, void* baseAddress);
    /* 015 */ void (*debugTagAddress)(bhkMemorySystem* self, void* baseAddress, void* tag);
    /* 016 */ void* getAllocationCallStack;  // src: HAVOK_SDK
};
static_assert(sizeof(bhkMemorySystem_vtbl) == 0xB8, "bhkMemorySystem vtable");

struct bhkMemorySystem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkMemorySystem();                  // slot 000
    virtual void mainInit();                            // slot 001  signature unknown
    virtual void mainQuit();                            // slot 002  signature unknown
    virtual void threadInit();                          // slot 003  signature unknown
    virtual void threadQuit();                          // slot 004  signature unknown
    virtual void setHeapSoftLimit();                    // slot 005  signature unknown
    virtual int32_t getHeapSoftLimit();                 // slot 006
    virtual bool solverCanAllocSingleBlock(int32_t numBytes); // slot 007
    virtual bool heapCanAllocTotal(int32_t numBytes);   // slot 008
    virtual void printStatistics(void* ostream);        // slot 009
    virtual void* getUncachedLockedHeapAllocator();     // slot 00A
    virtual void getHeapStatistics(void* stats);        // slot 00B
    virtual void walkMemory();                          // slot 00C  signature unknown
    virtual void garbageCollectThread(void* router);    // slot 00D
    virtual void garbageCollectShared();                // slot 00E
    virtual void garbageCollect();                      // slot 00F  signature unknown
    virtual void advanceFrame();                        // slot 010
    virtual void* debugFindBaseAddress(void* ptr, int32_t numBytes); // slot 011
    virtual void getMemorySnapshot();                   // slot 012  signature unknown
    virtual void debugLockBaseAddress(void* baseAddress); // slot 013
    virtual void debugUnlockBaseAddress(void* baseAddress); // slot 014
    virtual void debugTagAddress(void* baseAddress, void* tag); // slot 015
    virtual void getAllocationCallStack();              // slot 016  signature unknown

    // flat union member was: const bhkMemorySystem_vtbl* vtbl;             // classhdr: vtable access

    uint8_t threadMemorySource[216];          // 08  std::uint8_t [0xD8]  // src: FO4_PDB (confidence: high) bhkMemorySystem::ThreadMemorySource (old: unk08)
    uint8_t solverAllocator[8];               // E0  std::uint8_t [0x8]  // src: FO4_PDB (confidence: high) bhkMemorySystem::SolverAllocator (old: unkE0)
    uint32_t baseAddress;                     // E8  std::uint32_t  // src: GUESS (confidence: high) +0xE8 (old: unkE8)
    unsigned char _pad_EC[0x4];
    uint32_t unkF0;                           // F0  std::uint32_t
    unsigned char _pad_F4[0x454];
    uint64_t threadMemory;                    // 548  std::uint64_t  // src: GUESS (confidence: high) +0x548 (old: unk548)
    unsigned char _pad_550[0x1B0];
    uint8_t mainRouter[112];                  // 700  std::uint8_t [0x70]  // src: GUESS (confidence: high) (memory router given to threadInit for the main thread and returned by mainInit)
    void* unk770;                             // 770
    int32_t frameInfoData;                    // 778  std::int32_t  // src: FO4_PDB (confidence: medium) bhkMemorySystem::FrameInfoData (old: unk778)
    unsigned char _pad_77C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* mainInit(const int* info /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */);   // sub_1410a1600
    SKD_METHOD __int64 mainQuit(unsigned int flags /* src: GUESS (medium) */);   // sub_1410a16e0
    SKD_METHOD void threadInit(void** arRouter /* name src: FO4_PDB */, const char* name /* src: GUESS (high) */, unsigned aFlags /* name src: FO4_PDB */);             // sub_1410a1750
    SKD_METHOD long long threadQuit(char* gcState /* src: GUESS (low) */, char flags /* src: GUESS (medium) */);     // sub_1410a17f0
    SKD_METHOD bhkMemorySystem* DeletingDtor(char flags /* src: GUESS (low) */);       // sub_1410a1950
    SKD_METHOD void garbageCollectThread_1410a18d0(char* b); // sub_1410a18d0
    SKD_METHOD void Destruct_1410a1570();               // sub_1410a1570
};

static_assert(sizeof(bhkMemorySystem) == 0x780, "bhkMemorySystem layout");
static_assert(offsetof(bhkMemorySystem, threadMemorySource) == 0x08, "bhkMemorySystem layout");
static_assert(offsetof(bhkMemorySystem, solverAllocator) == 0xE0, "bhkMemorySystem layout");
static_assert(offsetof(bhkMemorySystem, baseAddress) == 0xE8, "bhkMemorySystem layout");
static_assert(offsetof(bhkMemorySystem, unkF0) == 0xF0, "bhkMemorySystem layout");
static_assert(offsetof(bhkMemorySystem, threadMemory) == 0x548, "bhkMemorySystem layout");
static_assert(offsetof(bhkMemorySystem, mainRouter) == 0x700, "bhkMemorySystem layout");
static_assert(offsetof(bhkMemorySystem, unk770) == 0x770, "bhkMemorySystem layout");
static_assert(offsetof(bhkMemorySystem, frameInfoData) == 0x778, "bhkMemorySystem layout");
