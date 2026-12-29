// NiThread -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiSystem/NiThread.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct NiThreadProcedure;
struct NiThread;

struct NiThread_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(NiThread_vtbl) == 0x8, "NiThread vtable");

struct NiThread {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiThread();                         // slot 000

    // flat union member was: const NiThread_vtbl* vtbl;                    // classhdr: vtable access

    uint32_t threadID;                        // 08  std::uint32_t  // src: FNV_XBOX_PDB
    unsigned char affinity[0x8];                      // 0C  NiProcessorAffinity  // src: FNV_XBOX_PDB
    uint32_t stackSize;                       // 14  std::uint32_t  // src: FNV_XBOX_PDB
    NiThreadProcedure* pkProcedure;           // 18  // src: FNV_XBOX_PDB
    int32_t priority;                         // 20  std::int32_t  // src: FNV_XBOX_PDB
    int32_t status;                           // 24  std::int32_t  // src: FNV_XBOX_PDB
    uint32_t returnValue;                     // 28  std::uint32_t  // src: FNV_XBOX_PDB
    unsigned char _pad_2C[0x4];
    void* thread;                             // 30  // src: FNV_XBOX_PDB
    void* pcName;                             // 38  // src: FNV_XBOX_PDB

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char Create();                           // sub_140eaed80
    SKD_METHOD bool SetPriority(int level /* src: GUESS (high) */); // sub_140eaedf0
    __declspec(noinline) char Join();                   // sub_140eaef50
    SKD_METHOD void Destruct();                         // sub_140eafe50
    SKD_METHOD unsigned int RunProcedure();             // sub_140eaffe0
    SKD_METHOD NiThread* DeletingDtor(unsigned int deleteFlags /* src: GUESS (low) */) noexcept;       // sub_140eb0010
};

static_assert(sizeof(NiThread) == 0x40, "NiThread layout");
static_assert(offsetof(NiThread, threadID) == 0x08, "NiThread layout");
static_assert(offsetof(NiThread, affinity) == 0x0C, "NiThread layout");
static_assert(offsetof(NiThread, stackSize) == 0x14, "NiThread layout");
static_assert(offsetof(NiThread, pkProcedure) == 0x18, "NiThread layout");
static_assert(offsetof(NiThread, priority) == 0x20, "NiThread layout");
static_assert(offsetof(NiThread, status) == 0x24, "NiThread layout");
static_assert(offsetof(NiThread, returnValue) == 0x28, "NiThread layout");
static_assert(offsetof(NiThread, thread) == 0x30, "NiThread layout");
static_assert(offsetof(NiThread, pcName) == 0x38, "NiThread layout");
