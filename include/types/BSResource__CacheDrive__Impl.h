// BSResource::CacheDrive::Impl -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsresource/BSResource/BSResource__CacheDrive__Impl.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSResource__CacheDrive__Task;
struct BSResource__CacheDrive__Impl;

struct BSResource__CacheDrive__Impl_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSResource__CacheDrive__Impl* self, unsigned int flags);
    /* 001 */ uint32_t (*ThreadProc)(BSResource__CacheDrive__Impl* self);
    /* 002 */ void* Unk_02;
};
static_assert(sizeof(BSResource__CacheDrive__Impl_vtbl) == 0x18, "BSResource__CacheDrive__Impl vtable");

struct BSResource__CacheDrive__Impl {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSResource__CacheDrive__Impl();     // slot 000
    virtual SKD_METHOD unsigned int ThreadProc();       // slot 001  sub_140edb2d0
    virtual void Unk_02();                              // slot 002  signature unknown

    // flat union member was: const BSResource__CacheDrive__Impl_vtbl* vtbl; // classhdr: vtable access

    unsigned char lock[0x28];                          // 08  REX::W32::CRITICAL_SECTION
    void* thread;                             // 30
    void* ownerThread;                        // 38
    uint32_t threadID;                        // 40  std::uint32_t
    uint32_t ownerThreadID;                   // 44  std::uint32_t
    bool initialized;                         // 48
    uint8_t pad49;                            // 49  std::uint8_t
    uint16_t pad4A;                           // 4A  std::uint16_t
    uint32_t pad4C;                           // 4C  std::uint32_t
    uint32_t refCount;                        // 50  std::uint32_t  // src: FO4_PDB +0x50 (old: unk50)
    unsigned char _pad_54[0x4];
    void* owner;                              // 58  // src: FO4_PDB +0x58 (old: unk58)
    void* exitSema;                           // 60  // src: FO4_PDB (confidence: high) Impl::ExitSema (sits between owner and task in a run of members that all agree)
    BSResource__CacheDrive__Task* task;       // 68  // src: FO4_PDB +0x68 (old: unk68)  // type src: FO4_PDB
    uint32_t state;                           // 70  std::uint32_t  // src: FO4_PDB +0x70 (old: unk70)
    uint32_t initialTargetPriority;           // 74  std::uint32_t  // src: FO4_PDB +0x74 (old: unk74)
    uint32_t currentPriority;                 // 78  std::uint32_t  // src: FO4_PDB +0x78 (old: unk78)
    unsigned char _pad_7C[0x4];
    void* pauseEvent;                         // 80  // src: FO4_PDB +0x80 (old: unk80)
    void* blockingMutex;                      // 88  // src: FO4_PDB +0x88 (old: unk88)
    uint32_t pauseFlags;                      // 90  std::uint32_t  // src: FO4_PDB +0x90 (old: unk90)
    uint8_t blocked;                          // 94  std::uint8_t  // src: FO4_PDB +0x94 (old: unk94)
    unsigned char _pad_95[0x3];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct_140eda920();               // sub_140eda920
    SKD_METHOD BSResource__CacheDrive__Impl* Destruct_140edab20(char flags /* src: GUESS (medium) */); // sub_140edab20
    SKD_METHOD unsigned long Resume();                  // sub_140edb1d0
};

static_assert(sizeof(BSResource__CacheDrive__Impl) == 0x98, "BSResource__CacheDrive__Impl layout");
static_assert(offsetof(BSResource__CacheDrive__Impl, lock) == 0x08, "BSResource__CacheDrive__Impl layout");
static_assert(offsetof(BSResource__CacheDrive__Impl, thread) == 0x30, "BSResource__CacheDrive__Impl layout");
static_assert(offsetof(BSResource__CacheDrive__Impl, ownerThread) == 0x38, "BSResource__CacheDrive__Impl layout");
static_assert(offsetof(BSResource__CacheDrive__Impl, threadID) == 0x40, "BSResource__CacheDrive__Impl layout");
static_assert(offsetof(BSResource__CacheDrive__Impl, ownerThreadID) == 0x44, "BSResource__CacheDrive__Impl layout");
static_assert(offsetof(BSResource__CacheDrive__Impl, initialized) == 0x48, "BSResource__CacheDrive__Impl layout");
static_assert(offsetof(BSResource__CacheDrive__Impl, pad49) == 0x49, "BSResource__CacheDrive__Impl layout");
static_assert(offsetof(BSResource__CacheDrive__Impl, pad4A) == 0x4A, "BSResource__CacheDrive__Impl layout");
static_assert(offsetof(BSResource__CacheDrive__Impl, pad4C) == 0x4C, "BSResource__CacheDrive__Impl layout");
static_assert(offsetof(BSResource__CacheDrive__Impl, refCount) == 0x50, "BSResource__CacheDrive__Impl layout");
static_assert(offsetof(BSResource__CacheDrive__Impl, owner) == 0x58, "BSResource__CacheDrive__Impl layout");
static_assert(offsetof(BSResource__CacheDrive__Impl, exitSema) == 0x60, "BSResource__CacheDrive__Impl layout");
static_assert(offsetof(BSResource__CacheDrive__Impl, task) == 0x68, "BSResource__CacheDrive__Impl layout");
static_assert(offsetof(BSResource__CacheDrive__Impl, state) == 0x70, "BSResource__CacheDrive__Impl layout");
static_assert(offsetof(BSResource__CacheDrive__Impl, initialTargetPriority) == 0x74, "BSResource__CacheDrive__Impl layout");
static_assert(offsetof(BSResource__CacheDrive__Impl, currentPriority) == 0x78, "BSResource__CacheDrive__Impl layout");
static_assert(offsetof(BSResource__CacheDrive__Impl, pauseEvent) == 0x80, "BSResource__CacheDrive__Impl layout");
static_assert(offsetof(BSResource__CacheDrive__Impl, blockingMutex) == 0x88, "BSResource__CacheDrive__Impl layout");
static_assert(offsetof(BSResource__CacheDrive__Impl, pauseFlags) == 0x90, "BSResource__CacheDrive__Impl layout");
static_assert(offsetof(BSResource__CacheDrive__Impl, blocked) == 0x94, "BSResource__CacheDrive__Impl layout");
