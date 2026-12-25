// GMemoryHeap -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a23900: 35 slots; all 35 pure / implemented as in GMemoryHeap.h (34 pure + the destructor); its constructor sub_140cf8e00 fills an object of the library's sizeof 0xC8 (the derived heap's own fields start at +0xC8); GMemory::pGlobalHeap (DAT_143275ae0) holds the derived heap; its calls through slots 10 / 11 / 12 / 14 (Alloc / Realloc / Free / AllocAutoHeap) take the library arguments;
// fields as its 35-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GMemoryHeap;

struct GMemoryHeap_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GMemoryHeap* self, unsigned int flags);
    /* 001 */ void (*CreateArena)(GMemoryHeap* self, uint64_t arena, void* sysAlloc);  // src: SCALEFORM_SDK (signature)
    /* 002 */ void (*DestroyArena)(GMemoryHeap* self, uint64_t arena);  // src: SCALEFORM_SDK (signature)
    /* 003 */ bool (*ArenaIsEmpty)(GMemoryHeap* self, uint64_t arena);  // src: SCALEFORM_SDK (signature)
    /* 004 */ GMemoryHeap* (*CreateHeap)(GMemoryHeap* self, const char* name, void* desc);  // src: SCALEFORM_SDK (signature)
    /* 005 */ void (*SetLimitHandler)(GMemoryHeap* self, void* handler);
    /* 006 */ void (*SetLimit)(GMemoryHeap* self, uint64_t newLimit);  // src: SCALEFORM_SDK (signature)
    /* 007 */ void (*AddRef)(GMemoryHeap* self);
    /* 008 */ void (*Release)(GMemoryHeap* self);
    /* 009 */ void* (*Alloc)(GMemoryHeap* self, uint64_t size, uint64_t align, const void* info);  // src: SCALEFORM_SDK (signature)
    /* 00A */ void* (*Alloc_A)(GMemoryHeap* self, uint64_t size, const void* info);  // src: SCALEFORM_SDK (signature)
    /* 00B */ void* (*Realloc)(GMemoryHeap* self, void* oldPtr, uint64_t newSize);  // src: SCALEFORM_SDK (signature)
    /* 00C */ void (*Free)(GMemoryHeap* self, void* ptr);
    /* 00D */ void* (*AllocAutoHeap)(GMemoryHeap* self, const void* thisPtr, uint64_t size, uint64_t align, const void* info);  // src: SCALEFORM_SDK (signature)
    /* 00E */ void* (*AllocAutoHeap_E)(GMemoryHeap* self, const void* thisPtr, uint64_t size, const void* info);  // src: SCALEFORM_SDK (signature)
    /* 00F */ GMemoryHeap* (*GetAllocHeap)(GMemoryHeap* self, const void* thisPtr);  // src: SCALEFORM_SDK (signature)
    /* 010 */ uint64_t (*GetUsableSize)(GMemoryHeap* self, const void* ptr);  // src: SCALEFORM_SDK (signature)
    /* 011 */ void* (*AllocSysDirect)(GMemoryHeap* self, uint64_t size);  // src: SCALEFORM_SDK (signature)
    /* 012 */ void (*FreeSysDirect)(GMemoryHeap* self, void* ptr, uint64_t size);  // src: SCALEFORM_SDK (signature)
    /* 013 */ bool (*GetStats)(GMemoryHeap* self, void* bag);
    /* 014 */ uint64_t (*GetFootprint)(GMemoryHeap* self);  // src: SCALEFORM_SDK (signature)
    /* 015 */ uint64_t (*GetTotalFootprint)(GMemoryHeap* self);  // src: SCALEFORM_SDK (signature)
    /* 016 */ uint64_t (*GetUsedSpace)(GMemoryHeap* self);  // src: SCALEFORM_SDK (signature)
    /* 017 */ uint64_t (*GetTotalUsedSpace)(GMemoryHeap* self);  // src: SCALEFORM_SDK (signature)
    /* 018 */ void (*GetRootStats)(GMemoryHeap* self, void* stats);
    /* 019 */ void (*VisitMem)(GMemoryHeap* self, void* visitor, uint32_t flags);
    /* 01A */ void (*VisitRootSegments)(GMemoryHeap* self, void* visitor);
    /* 01B */ void (*VisitHeapSegments)(GMemoryHeap* self, void* visitor);
    /* 01C */ void (*SetTracer)(GMemoryHeap* self, void* tracer);
    /* 01D */ void (*DestroyItself)(GMemoryHeap* self);
    /* 01E */ void (*UltimateCheck_Internal)(GMemoryHeap* self);
    /* 01F */ void (*ReleaseCachedMem)(GMemoryHeap* self);
    /* 020 */ bool (*DumpMemoryLeaks_Internal)(GMemoryHeap* self);
    /* 021 */ void (*CheckIntegrity_Internal)(GMemoryHeap* self);
    /* 022 */ void (*GetUserDebugStats)(GMemoryHeap* self, void* stats);
};
static_assert(sizeof(GMemoryHeap_vtbl) == 0x118, "GMemoryHeap vtable");

struct GMemoryHeap {
    union {
    void* __vftable;                          // 00
    const GMemoryHeap_vtbl* vtbl;
    };
};

static_assert(sizeof(GMemoryHeap) == 0x8, "GMemoryHeap layout");
static_assert(offsetof(GMemoryHeap, __vftable) == 0x00, "GMemoryHeap layout");
