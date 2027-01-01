// BSParticleShaderRayEmitter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSParticleShaderRayEmitter.cpp;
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
struct BSParticleShaderRayEmitter;

struct BSParticleShaderRayEmitter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSParticleShaderRayEmitter* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSParticleShaderRayEmitter* self);
    /* 002 */ NiAVObject* (*GetBoundsObject)(BSParticleShaderRayEmitter* self);
    /* 003 */ bool (*Generate)(BSParticleShaderRayEmitter* self, bool arg1, void* arg2, void* arg3);
    /* 004 */ void* CollectObjects;  // src: LE_MAP
    /* 005 */ uint32_t (*GetObjectCount)(BSParticleShaderRayEmitter* self);
    /* 006 */ NiAVObject* (*GetObjectAt)(BSParticleShaderRayEmitter* self, uint64_t index);
};
static_assert(sizeof(BSParticleShaderRayEmitter_vtbl) == 0x38, "BSParticleShaderRayEmitter vtable");

struct BSParticleShaderRayEmitter : public BSParticleShaderObjectEmitter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSParticleShaderRayEmitter();       // slot 000
    virtual bool Generate(bool arg1, void* arg2, void* arg3) override; // slot 003  retail: sub_1415362b0
    virtual void CollectObjects(NiAVObject* a2, uint16_t a3, uint16_t a4, void* a5) override; // slot 004  retail: sub_141536270
    virtual SKD_METHOD unsigned int GetObjectCount() override; // slot 005  sub_141536280
    virtual NiAVObject* GetObjectAt(uint64_t index) override; // slot 006  retail: sub_1415362a0

    // flat union member was: const BSParticleShaderRayEmitter_vtbl* vtbl;  // classhdr: vtable access

    void* object;                             // EE0  // src: FO4_PDB +0xEE0 (old: unkEE0)
    float rayLength;                          // EE8  // src: FO4_PDB +0xEE8 (old: unkEE8)
    unsigned char _pad_EEC[0x4];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BSParticleShaderRayEmitter* DeletingDtor(unsigned int freeMemory /* src: GUESS (high) */);       // sub_1405e2070
    SKD_METHOD void* GetObjectAt_1415362a0();           // sub_1415362a0
    SKD_METHOD bool Generate_1415362b0(bool worldSpace /* src: GUESS (high) */, clib::NiPoint3* position /* src: GUESS (high) */, clib::NiPoint3* direction /* src: GUESS (high) */); // sub_1415362b0
};

static_assert(sizeof(BSParticleShaderRayEmitter) == 0xEF0, "BSParticleShaderRayEmitter layout");
static_assert(offsetof(BSParticleShaderRayEmitter, _refCount) == 0x08, "BSParticleShaderRayEmitter layout");
static_assert(offsetof(BSParticleShaderRayEmitter, unk0C) == 0x0C, "BSParticleShaderRayEmitter layout");
static_assert(offsetof(BSParticleShaderRayEmitter, property) == 0x10, "BSParticleShaderRayEmitter layout");
static_assert(offsetof(BSParticleShaderRayEmitter, emitterType) == 0x18, "BSParticleShaderRayEmitter layout");
static_assert(offsetof(BSParticleShaderRayEmitter, particleCount) == 0x1A, "BSParticleShaderRayEmitter layout");
static_assert(offsetof(BSParticleShaderRayEmitter, alpha) == 0x1C, "BSParticleShaderRayEmitter layout");
static_assert(offsetof(BSParticleShaderRayEmitter, generateReminder) == 0x20, "BSParticleShaderRayEmitter layout");
static_assert(offsetof(BSParticleShaderRayEmitter, maxParticleRatio) == 0x24, "BSParticleShaderRayEmitter layout");
static_assert(offsetof(BSParticleShaderRayEmitter, textureAnims) == 0x28, "BSParticleShaderRayEmitter layout");
static_assert(offsetof(BSParticleShaderRayEmitter, instanceData) == 0x30, "BSParticleShaderRayEmitter layout");
static_assert(offsetof(BSParticleShaderRayEmitter, targetRoot) == 0xED0, "BSParticleShaderRayEmitter layout");
static_assert(offsetof(BSParticleShaderRayEmitter, boundsObject) == 0xED8, "BSParticleShaderRayEmitter layout");
static_assert(offsetof(BSParticleShaderRayEmitter, object) == 0xEE0, "BSParticleShaderRayEmitter layout");
static_assert(offsetof(BSParticleShaderRayEmitter, rayLength) == 0xEE8, "BSParticleShaderRayEmitter layout");
