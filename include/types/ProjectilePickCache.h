// ProjectilePickCache -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/ProjectilePickCache.cpp;
// keep it in step with the class file.
// REAL BASES: NiRefObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiRefObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiRefObject.h"

struct ProjectilePickCache;

struct ProjectilePickCache_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ProjectilePickCache* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(ProjectilePickCache* self);
};
static_assert(sizeof(ProjectilePickCache_vtbl) == 0x10, "ProjectilePickCache vtable");

struct ProjectilePickCache : public NiRefObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ProjectilePickCache();              // slot 000

    // flat union member was: const ProjectilePickCache_vtbl* vtbl;         // classhdr: vtable access

    void* shapeBuffer;                        // 10  // src: GUESS (confidence: medium) (memory allocated for the shape, freed on destruction)
    int32_t shapeBufferSize;                  // 18  std::int32_t  // src: GUESS (confidence: medium) (size reported by the shape, sizes the buffer)
    unsigned char _pad_1C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ProjectilePickCache* DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept;       // sub_140804d10
};

static_assert(sizeof(ProjectilePickCache) == 0x20, "ProjectilePickCache layout");
static_assert(offsetof(ProjectilePickCache, _refCount) == 0x08, "ProjectilePickCache layout");
static_assert(offsetof(ProjectilePickCache, unk0C) == 0x0C, "ProjectilePickCache layout");
static_assert(offsetof(ProjectilePickCache, shapeBuffer) == 0x10, "ProjectilePickCache layout");
static_assert(offsetof(ProjectilePickCache, shapeBufferSize) == 0x18, "ProjectilePickCache layout");
