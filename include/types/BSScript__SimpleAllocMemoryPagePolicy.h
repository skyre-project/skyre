// BSScript::SimpleAllocMemoryPagePolicy -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__SimpleAllocMemoryPagePolicy.cpp;
// keep it in step with the class file.
// REAL BASES: BSScript__IMemoryPagePolicy at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSScript__IMemoryPagePolicy=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSScript__IMemoryPagePolicy.h"

struct BSScript__SimpleAllocMemoryPagePolicy;

struct BSScript__SimpleAllocMemoryPagePolicy_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSScript__SimpleAllocMemoryPagePolicy* self, unsigned int flags);
    /* 001 */ uint32_t (*MaximumPageSize)(BSScript__SimpleAllocMemoryPagePolicy* self);
    /* 002 */ void* AllocatePage;
    /* 003 */ void* GetLargestAvailablePage;
    /* 004 */ void (*DisposePage)(BSScript__SimpleAllocMemoryPagePolicy* self, void* oldPage);
};
static_assert(sizeof(BSScript__SimpleAllocMemoryPagePolicy_vtbl) == 0x28, "BSScript__SimpleAllocMemoryPagePolicy vtable");

struct BSScript__SimpleAllocMemoryPagePolicy : public BSScript__IMemoryPagePolicy {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript__SimpleAllocMemoryPagePolicy(); // slot 000
    virtual SKD_METHOD unsigned int MaximumPageSize() override; // slot 001  sub_1414a3c10
    virtual void AllocatePage() override;               // slot 002  retail: sub_1414a3c20
    virtual void GetLargestAvailablePage() override;    // slot 003  retail: sub_1414a3d60
    virtual void DisposePage(void* oldPage) override;   // slot 004  retail: sub_1414a3e50

    // flat union member was: const BSScript__SimpleAllocMemoryPagePolicy_vtbl* vtbl; // classhdr: vtable access

    uint32_t minPageSize;                     // 08  const std::uint32_t
    uint32_t maxPageSize;                     // 0C  const std::uint32_t
    uint32_t maxAllocatedMemory;              // 10  const std::uint32_t
    bool ignoreMemoryLimit;                   // 14
    unsigned char _pad_15[0x3];
    clib::BSSpinLock dataLock;                // 18  BSSpinLock
    uint32_t currentMemorySize;               // 20  std::uint32_t
    uint32_t maxMemoryOverage;                // 24  std::uint32_t  // src: GUESS (confidence: medium) (largest amount by which the memory limit was exceeded)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSScript__SimpleAllocMemoryPagePolicy* SimpleAllocMemoryPagePolicy(uint32_t pageSize /* src: GUESS (low) */, uint32_t pageCount /* src: GUESS (low) */, uint32_t flags /* src: GUESS (low) */); // sub_1414a3bc0
    SKD_METHOD unsigned int Allocate(unsigned int requestSize /* src: GUESS (medium) */, int mode /* src: GUESS (low) */, void* buffer /* src: GUESS (low) */); // sub_1414a3c20
    SKD_METHOD unsigned int AllocatePage_1414a3d60(void* out /* src: GUESS (medium) */); // sub_1414a3d60
    SKD_METHOD void Deallocate(unsigned** blockPtr /* src: GUESS (medium) */); // sub_1414a3e50
    SKD_METHOD BSScript__SimpleAllocMemoryPagePolicy* Destruct_1414a3f80(char deleteFlags /* src: GUESS (medium) */); // sub_1414a3f80
};

static_assert(sizeof(BSScript__SimpleAllocMemoryPagePolicy) == 0x28, "BSScript__SimpleAllocMemoryPagePolicy layout");
static_assert(offsetof(BSScript__SimpleAllocMemoryPagePolicy, minPageSize) == 0x08, "BSScript__SimpleAllocMemoryPagePolicy layout");
static_assert(offsetof(BSScript__SimpleAllocMemoryPagePolicy, maxPageSize) == 0x0C, "BSScript__SimpleAllocMemoryPagePolicy layout");
static_assert(offsetof(BSScript__SimpleAllocMemoryPagePolicy, maxAllocatedMemory) == 0x10, "BSScript__SimpleAllocMemoryPagePolicy layout");
static_assert(offsetof(BSScript__SimpleAllocMemoryPagePolicy, ignoreMemoryLimit) == 0x14, "BSScript__SimpleAllocMemoryPagePolicy layout");
static_assert(offsetof(BSScript__SimpleAllocMemoryPagePolicy, dataLock) == 0x18, "BSScript__SimpleAllocMemoryPagePolicy layout");
static_assert(offsetof(BSScript__SimpleAllocMemoryPagePolicy, currentMemorySize) == 0x20, "BSScript__SimpleAllocMemoryPagePolicy layout");
static_assert(offsetof(BSScript__SimpleAllocMemoryPagePolicy, maxMemoryOverage) == 0x24, "BSScript__SimpleAllocMemoryPagePolicy layout");
