// BSParticleShaderGeometryEmitter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSParticleShaderGeometryEmitter.cpp;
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
struct BSParticleShaderGeometryEmitter;

struct NiObject;  // classhdr: method type
struct BSParticleShaderGeometryEmitter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSParticleShaderGeometryEmitter* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSParticleShaderGeometryEmitter* self);
    /* 002 */ NiAVObject* (*GetBoundsObject)(BSParticleShaderGeometryEmitter* self);
    /* 003 */ bool (*Generate)(BSParticleShaderGeometryEmitter* self, bool arg1, void* arg2, void* arg3);
    /* 004 */ void* CollectObjects;  // src: LE_MAP
    /* 005 */ uint32_t (*GetObjectCount)(BSParticleShaderGeometryEmitter* self);
    /* 006 */ NiAVObject* (*GetObjectAt)(BSParticleShaderGeometryEmitter* self, uint64_t index);
};
static_assert(sizeof(BSParticleShaderGeometryEmitter_vtbl) == 0x38, "BSParticleShaderGeometryEmitter vtable");

struct BSParticleShaderGeometryEmitter : public BSParticleShaderObjectEmitter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSParticleShaderGeometryEmitter();  // slot 000
    virtual bool Generate(bool arg1, void* arg2, void* arg3) override; // slot 003  retail: sub_1415359a0
    virtual void CollectObjects(NiAVObject* a2, uint16_t a3, uint16_t a4, void* a5) override; // slot 004  retail: sub_141535650
    virtual SKD_METHOD unsigned int GetObjectCount() override; // slot 005  sub_141535970
    virtual NiAVObject* GetObjectAt(uint64_t index) override; // slot 006  retail: sub_141535980

    // flat union member was: const BSParticleShaderGeometryEmitter_vtbl* vtbl; // classhdr: vtable access

    clib::BSTArray<void> objects;             // EE0  BSTArray<void>  // src: FO4_PDB +0xEE0 (old: unkEE0)
    unsigned char _pad_EF8[0x8];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSParticleShaderGeometryEmitter* Construct();           // sub_1405e1910
    SKD_METHOD BSParticleShaderGeometryEmitter* DeletingDtor(unsigned char flags /* src: GUESS (medium) */);       // sub_1405e1f80
    SKD_METHOD void CollectObjects(NiObject* sceneObj /* src: GUESS (medium) */, uint16_t maxDepth /* src: GUESS (low) */, uint16_t depth /* src: GUESS (low) */, bool (*filter)(void*) /* src: GUESS (low) */);         // sub_141535650
};

static_assert(sizeof(BSParticleShaderGeometryEmitter) == 0xF00, "BSParticleShaderGeometryEmitter layout");
static_assert(offsetof(BSParticleShaderGeometryEmitter, _refCount) == 0x08, "BSParticleShaderGeometryEmitter layout");
static_assert(offsetof(BSParticleShaderGeometryEmitter, unk0C) == 0x0C, "BSParticleShaderGeometryEmitter layout");
static_assert(offsetof(BSParticleShaderGeometryEmitter, property) == 0x10, "BSParticleShaderGeometryEmitter layout");
static_assert(offsetof(BSParticleShaderGeometryEmitter, emitterType) == 0x18, "BSParticleShaderGeometryEmitter layout");
static_assert(offsetof(BSParticleShaderGeometryEmitter, particleCount) == 0x1A, "BSParticleShaderGeometryEmitter layout");
static_assert(offsetof(BSParticleShaderGeometryEmitter, alpha) == 0x1C, "BSParticleShaderGeometryEmitter layout");
static_assert(offsetof(BSParticleShaderGeometryEmitter, generateReminder) == 0x20, "BSParticleShaderGeometryEmitter layout");
static_assert(offsetof(BSParticleShaderGeometryEmitter, maxParticleRatio) == 0x24, "BSParticleShaderGeometryEmitter layout");
static_assert(offsetof(BSParticleShaderGeometryEmitter, textureAnims) == 0x28, "BSParticleShaderGeometryEmitter layout");
static_assert(offsetof(BSParticleShaderGeometryEmitter, instanceData) == 0x30, "BSParticleShaderGeometryEmitter layout");
static_assert(offsetof(BSParticleShaderGeometryEmitter, targetRoot) == 0xED0, "BSParticleShaderGeometryEmitter layout");
static_assert(offsetof(BSParticleShaderGeometryEmitter, boundsObject) == 0xED8, "BSParticleShaderGeometryEmitter layout");
static_assert(offsetof(BSParticleShaderGeometryEmitter, objects) == 0xEE0, "BSParticleShaderGeometryEmitter layout");
