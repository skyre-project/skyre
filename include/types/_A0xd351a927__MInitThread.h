// ?A0xd351a927::MInitThread -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct _A0xd351a927__MInitThread;

struct _A0xd351a927__MInitThread_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0xd351a927__MInitThread* self, unsigned int flags);
    /* 001 */ uint32_t (*ThreadProc)(_A0xd351a927__MInitThread* self);
    /* 002 */ void* Unk_02;
};
static_assert(sizeof(_A0xd351a927__MInitThread_vtbl) == 0x18, "_A0xd351a927__MInitThread vtable");

struct _A0xd351a927__MInitThread {
    union {
    void* __vftable;                          // 00
    const _A0xd351a927__MInitThread_vtbl* vtbl;
    };
    unsigned char lock[0x28];                          // 08  REX::W32::CRITICAL_SECTION
    void* thread;                             // 30
    void* ownerThread;                        // 38
    uint32_t threadID;                        // 40  std::uint32_t
    uint32_t ownerThreadID;                   // 44  std::uint32_t
    bool initialized;                         // 48
    uint8_t pad49;                            // 49  std::uint8_t
    uint16_t pad4A;                           // 4A  std::uint16_t
    uint32_t pad4C;                           // 4C  std::uint32_t
};

static_assert(sizeof(_A0xd351a927__MInitThread) == 0x50, "_A0xd351a927__MInitThread layout");
static_assert(offsetof(_A0xd351a927__MInitThread, __vftable) == 0x00, "_A0xd351a927__MInitThread layout");
static_assert(offsetof(_A0xd351a927__MInitThread, lock) == 0x08, "_A0xd351a927__MInitThread layout");
static_assert(offsetof(_A0xd351a927__MInitThread, thread) == 0x30, "_A0xd351a927__MInitThread layout");
static_assert(offsetof(_A0xd351a927__MInitThread, ownerThread) == 0x38, "_A0xd351a927__MInitThread layout");
static_assert(offsetof(_A0xd351a927__MInitThread, threadID) == 0x40, "_A0xd351a927__MInitThread layout");
static_assert(offsetof(_A0xd351a927__MInitThread, ownerThreadID) == 0x44, "_A0xd351a927__MInitThread layout");
static_assert(offsetof(_A0xd351a927__MInitThread, initialized) == 0x48, "_A0xd351a927__MInitThread layout");
static_assert(offsetof(_A0xd351a927__MInitThread, pad49) == 0x49, "_A0xd351a927__MInitThread layout");
static_assert(offsetof(_A0xd351a927__MInitThread, pad4A) == 0x4A, "_A0xd351a927__MInitThread layout");
static_assert(offsetof(_A0xd351a927__MInitThread, pad4C) == 0x4C, "_A0xd351a927__MInitThread layout");
