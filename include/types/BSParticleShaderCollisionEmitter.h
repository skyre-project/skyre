// BSParticleShaderCollisionEmitter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSParticleShaderCollisionEmitter.cpp;
// keep it in step with the class file.
// REAL BASES: BSParticleShaderObjectEmitter at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSParticleShaderObjectEmitter=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSParticleShaderObjectEmitter.h"

struct BSParticleShaderProperty;
struct NiAVObject;
struct BSParticleShaderCollisionEmitter;

struct BSParticleShaderCollisionEmitter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSParticleShaderCollisionEmitter* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSParticleShaderCollisionEmitter* self);
    /* 002 */ NiAVObject* (*GetBoundsObject)(BSParticleShaderCollisionEmitter* self);
    /* 003 */ bool (*Generate)(BSParticleShaderCollisionEmitter* self, bool arg1, void* arg2, void* arg3);
    /* 004 */ void* CollectObjects;  // src: LE_MAP
    /* 005 */ uint32_t (*GetObjectCount)(BSParticleShaderCollisionEmitter* self);
    /* 006 */ NiAVObject* (*GetObjectAt)(BSParticleShaderCollisionEmitter* self, uint64_t index);
};
static_assert(sizeof(BSParticleShaderCollisionEmitter_vtbl) == 0x38, "BSParticleShaderCollisionEmitter vtable");

struct BSParticleShaderCollisionEmitter : public BSParticleShaderObjectEmitter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSParticleShaderCollisionEmitter(); // slot 000
    virtual bool Generate(bool arg1, void* arg2, void* arg3) override; // slot 003  retail: sub_141535fb0
    virtual void CollectObjects(NiAVObject* a2, uint16_t a3, uint16_t a4, void* a5) override; // slot 004  retail: sub_141535e70
    virtual uint32_t GetObjectCount() override;         // slot 005  retail: sub_141535f80
    virtual NiAVObject* GetObjectAt(uint64_t index) override; // slot 006  retail: sub_141535f90

    // flat union member was: const BSParticleShaderCollisionEmitter_vtbl* vtbl; // classhdr: vtable access

    clib::NiTArray<void> objects;             // EE0  NiTArray<void>  // src: FO4_PDB +0xEE0 (old: nodes)
    unsigned char _pad_EF8[0x8];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSParticleShaderCollisionEmitter* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1405e1ec0
    SKD_METHOD void CollectObjects(NiAVObject* node /* src: GUESS (medium) */, unsigned short maxDepth /* src: GUESS (medium) */, unsigned short depth /* src: GUESS (medium) */, unsigned char (*filter)(char*) /* src: GUESS (medium) */);        // sub_141535e70
    SKD_METHOD unsigned short GetObjectCount_141535f80(); // sub_141535f80
    SKD_METHOD bool Generate_141535fb0(void* unused, clib::NiPoint3* outPos__p, clib::NiPoint3* outDir__p); // sub_141535fb0
};

static_assert(sizeof(BSParticleShaderCollisionEmitter) == 0xF00, "BSParticleShaderCollisionEmitter layout");
static_assert(offsetof(BSParticleShaderCollisionEmitter, _refCount) == 0x08, "BSParticleShaderCollisionEmitter layout");
static_assert(offsetof(BSParticleShaderCollisionEmitter, unk0C) == 0x0C, "BSParticleShaderCollisionEmitter layout");
static_assert(offsetof(BSParticleShaderCollisionEmitter, property) == 0x10, "BSParticleShaderCollisionEmitter layout");
static_assert(offsetof(BSParticleShaderCollisionEmitter, emitterType) == 0x18, "BSParticleShaderCollisionEmitter layout");
static_assert(offsetof(BSParticleShaderCollisionEmitter, particleCount) == 0x1A, "BSParticleShaderCollisionEmitter layout");
static_assert(offsetof(BSParticleShaderCollisionEmitter, alpha) == 0x1C, "BSParticleShaderCollisionEmitter layout");
static_assert(offsetof(BSParticleShaderCollisionEmitter, generateReminder) == 0x20, "BSParticleShaderCollisionEmitter layout");
static_assert(offsetof(BSParticleShaderCollisionEmitter, maxParticleRatio) == 0x24, "BSParticleShaderCollisionEmitter layout");
static_assert(offsetof(BSParticleShaderCollisionEmitter, textureAnims) == 0x28, "BSParticleShaderCollisionEmitter layout");
static_assert(offsetof(BSParticleShaderCollisionEmitter, instanceData) == 0x30, "BSParticleShaderCollisionEmitter layout");
static_assert(offsetof(BSParticleShaderCollisionEmitter, targetRoot) == 0xED0, "BSParticleShaderCollisionEmitter layout");
static_assert(offsetof(BSParticleShaderCollisionEmitter, boundsObject) == 0xED8, "BSParticleShaderCollisionEmitter layout");
static_assert(offsetof(BSParticleShaderCollisionEmitter, objects) == 0xEE0, "BSParticleShaderCollisionEmitter layout");
