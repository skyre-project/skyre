// hkMemorySystem -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct hkMemorySystem;

struct hkMemorySystem_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkMemorySystem* self, unsigned int flags);
    /* 001 */ void* mainInit;  // src: HAVOK_SDK
    /* 002 */ void* mainQuit;  // src: HAVOK_SDK
    /* 003 */ void* threadInit;  // src: HAVOK_SDK
    /* 004 */ void* threadQuit;  // src: HAVOK_SDK
    /* 005 */ void* setHeapSoftLimit;  // src: HAVOK_SDK
    /* 006 */ int32_t (*getHeapSoftLimit)(hkMemorySystem* self);
    /* 007 */ bool (*solverCanAllocSingleBlock)(hkMemorySystem* self, int32_t numBytes);
    /* 008 */ bool (*heapCanAllocTotal)(hkMemorySystem* self, int32_t numBytes);
    /* 009 */ void (*printStatistics)(hkMemorySystem* self, void* ostream);
    /* 00A */ void* (*getUncachedLockedHeapAllocator)(hkMemorySystem* self);
    /* 00B */ void (*getHeapStatistics)(hkMemorySystem* self, void* stats);
    /* 00C */ void* walkMemory;  // src: HAVOK_SDK
    /* 00D */ void (*garbageCollectThread)(hkMemorySystem* self, void* router);
    /* 00E */ void (*garbageCollectShared)(hkMemorySystem* self);
    /* 00F */ void (*garbageCollect)(hkMemorySystem* self);
    /* 010 */ void (*advanceFrame)(hkMemorySystem* self);
    /* 011 */ void* (*debugFindBaseAddress)(hkMemorySystem* self, void* ptr, int32_t numBytes);
    /* 012 */ void* getMemorySnapshot;  // src: HAVOK_SDK
    /* 013 */ void (*debugLockBaseAddress)(hkMemorySystem* self, void* baseAddress);
    /* 014 */ void (*debugUnlockBaseAddress)(hkMemorySystem* self, void* baseAddress);
    /* 015 */ void (*debugTagAddress)(hkMemorySystem* self, void* baseAddress, void* tag);
    /* 016 */ int32_t (*getAllocationCallStack)(hkMemorySystem* self, void* ptr, void* callStack, void* stackSize, void* allocSize);
};
static_assert(sizeof(hkMemorySystem_vtbl) == 0xB8, "hkMemorySystem vtable");

struct hkMemorySystem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkMemorySystem();                   // slot 000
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
    virtual void garbageCollect();                      // slot 00F
    virtual void advanceFrame();                        // slot 010
    virtual void* debugFindBaseAddress(void* ptr, int32_t numBytes); // slot 011
    virtual void getMemorySnapshot();                   // slot 012  signature unknown
    virtual void debugLockBaseAddress(void* baseAddress); // slot 013
    virtual void debugUnlockBaseAddress(void* baseAddress); // slot 014
    virtual void debugTagAddress(void* baseAddress, void* tag); // slot 015
    virtual int32_t getAllocationCallStack(void* ptr, void* callStack, void* stackSize, void* allocSize); // slot 016

    // flat union member was: const hkMemorySystem_vtbl* vtbl;              // classhdr: vtable access

};

static_assert(sizeof(hkMemorySystem) == 0x8, "hkMemorySystem layout");
