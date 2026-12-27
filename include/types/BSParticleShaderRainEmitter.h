// BSParticleShaderRainEmitter -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSParticleShaderRainEmitter.cpp;
// keep it in step with the class file.
// REAL BASES: BSParticleShaderCubeEmitter at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSParticleShaderCubeEmitter=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSParticleShaderCubeEmitter.h"

struct BSParticleShaderProperty;
struct NiAVObject;
struct BSParticleShaderRainEmitter;

struct BSParticleShaderRainEmitter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSParticleShaderRainEmitter* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSParticleShaderRainEmitter* self);
    /* 002 */ NiAVObject* (*GetBoundsObject)(BSParticleShaderRainEmitter* self);
    /* 003 */ bool (*Generate)(BSParticleShaderRainEmitter* self, bool arg1, void* arg2, void* arg3);
};
static_assert(sizeof(BSParticleShaderRainEmitter_vtbl) == 0x20, "BSParticleShaderRainEmitter vtable");

struct BSParticleShaderRainEmitter : public BSParticleShaderCubeEmitter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSParticleShaderRainEmitter();      // slot 000

    // flat union member was: const BSParticleShaderRainEmitter_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD __int64 DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1402a0be0
};

static_assert(sizeof(BSParticleShaderRainEmitter) == 0xFE0, "BSParticleShaderRainEmitter layout");
static_assert(offsetof(BSParticleShaderRainEmitter, _refCount) == 0x08, "BSParticleShaderRainEmitter layout");
static_assert(offsetof(BSParticleShaderRainEmitter, unk0C) == 0x0C, "BSParticleShaderRainEmitter layout");
static_assert(offsetof(BSParticleShaderRainEmitter, property) == 0x10, "BSParticleShaderRainEmitter layout");
static_assert(offsetof(BSParticleShaderRainEmitter, emitterType) == 0x18, "BSParticleShaderRainEmitter layout");
static_assert(offsetof(BSParticleShaderRainEmitter, particleCount) == 0x1A, "BSParticleShaderRainEmitter layout");
static_assert(offsetof(BSParticleShaderRainEmitter, alpha) == 0x1C, "BSParticleShaderRainEmitter layout");
static_assert(offsetof(BSParticleShaderRainEmitter, generateReminder) == 0x20, "BSParticleShaderRainEmitter layout");
static_assert(offsetof(BSParticleShaderRainEmitter, maxParticleRatio) == 0x24, "BSParticleShaderRainEmitter layout");
static_assert(offsetof(BSParticleShaderRainEmitter, textureAnims) == 0x28, "BSParticleShaderRainEmitter layout");
static_assert(offsetof(BSParticleShaderRainEmitter, instanceData) == 0x30, "BSParticleShaderRainEmitter layout");
static_assert(offsetof(BSParticleShaderRainEmitter, cameraOffsetVector) == 0xF10, "BSParticleShaderRainEmitter layout");
static_assert(offsetof(BSParticleShaderRainEmitter, offsetVector) == 0xF1C, "BSParticleShaderRainEmitter layout");
static_assert(offsetof(BSParticleShaderRainEmitter, compositeOffsetVector) == 0xF28, "BSParticleShaderRainEmitter layout");
static_assert(offsetof(BSParticleShaderRainEmitter, frameVelocityVector) == 0xF34, "BSParticleShaderRainEmitter layout");
static_assert(offsetof(BSParticleShaderRainEmitter, windVelocity) == 0xF40, "BSParticleShaderRainEmitter layout");
static_assert(offsetof(BSParticleShaderRainEmitter, gravityVelocity) == 0xF4C, "BSParticleShaderRainEmitter layout");
static_assert(offsetof(BSParticleShaderRainEmitter, rotation) == 0xF58, "BSParticleShaderRainEmitter layout");
static_assert(offsetof(BSParticleShaderRainEmitter, rotationVelocity) == 0xF5C, "BSParticleShaderRainEmitter layout");
static_assert(offsetof(BSParticleShaderRainEmitter, cubeSize) == 0xF60, "BSParticleShaderRainEmitter layout");
static_assert(offsetof(BSParticleShaderRainEmitter, density) == 0xF64, "BSParticleShaderRainEmitter layout");
static_assert(offsetof(BSParticleShaderRainEmitter, instanceOffsets) == 0xF68, "BSParticleShaderRainEmitter layout");
