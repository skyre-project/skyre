// BSParticleShaderSnowEmitter -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSParticleShaderSnowEmitter.cpp;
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
struct BSParticleShaderSnowEmitter;

struct BSParticleShaderSnowEmitter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSParticleShaderSnowEmitter* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSParticleShaderSnowEmitter* self);
    /* 002 */ NiAVObject* (*GetBoundsObject)(BSParticleShaderSnowEmitter* self);
    /* 003 */ bool (*Generate)(BSParticleShaderSnowEmitter* self, bool arg1, void* arg2, void* arg3);
};
static_assert(sizeof(BSParticleShaderSnowEmitter_vtbl) == 0x20, "BSParticleShaderSnowEmitter vtable");

struct BSParticleShaderSnowEmitter : public BSParticleShaderCubeEmitter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSParticleShaderSnowEmitter();      // slot 000

    // flat union member was: const BSParticleShaderSnowEmitter_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1402a0c20
};

static_assert(sizeof(BSParticleShaderSnowEmitter) == 0xFE0, "BSParticleShaderSnowEmitter layout");
static_assert(offsetof(BSParticleShaderSnowEmitter, _refCount) == 0x08, "BSParticleShaderSnowEmitter layout");
static_assert(offsetof(BSParticleShaderSnowEmitter, unk0C) == 0x0C, "BSParticleShaderSnowEmitter layout");
static_assert(offsetof(BSParticleShaderSnowEmitter, property) == 0x10, "BSParticleShaderSnowEmitter layout");
static_assert(offsetof(BSParticleShaderSnowEmitter, emitterType) == 0x18, "BSParticleShaderSnowEmitter layout");
static_assert(offsetof(BSParticleShaderSnowEmitter, particleCount) == 0x1A, "BSParticleShaderSnowEmitter layout");
static_assert(offsetof(BSParticleShaderSnowEmitter, alpha) == 0x1C, "BSParticleShaderSnowEmitter layout");
static_assert(offsetof(BSParticleShaderSnowEmitter, generateReminder) == 0x20, "BSParticleShaderSnowEmitter layout");
static_assert(offsetof(BSParticleShaderSnowEmitter, maxParticleRatio) == 0x24, "BSParticleShaderSnowEmitter layout");
static_assert(offsetof(BSParticleShaderSnowEmitter, textureAnims) == 0x28, "BSParticleShaderSnowEmitter layout");
static_assert(offsetof(BSParticleShaderSnowEmitter, instanceData) == 0x30, "BSParticleShaderSnowEmitter layout");
static_assert(offsetof(BSParticleShaderSnowEmitter, cameraOffsetVector) == 0xF10, "BSParticleShaderSnowEmitter layout");
static_assert(offsetof(BSParticleShaderSnowEmitter, offsetVector) == 0xF1C, "BSParticleShaderSnowEmitter layout");
static_assert(offsetof(BSParticleShaderSnowEmitter, compositeOffsetVector) == 0xF28, "BSParticleShaderSnowEmitter layout");
static_assert(offsetof(BSParticleShaderSnowEmitter, frameVelocityVector) == 0xF34, "BSParticleShaderSnowEmitter layout");
static_assert(offsetof(BSParticleShaderSnowEmitter, windVelocity) == 0xF40, "BSParticleShaderSnowEmitter layout");
static_assert(offsetof(BSParticleShaderSnowEmitter, gravityVelocity) == 0xF4C, "BSParticleShaderSnowEmitter layout");
static_assert(offsetof(BSParticleShaderSnowEmitter, rotation) == 0xF58, "BSParticleShaderSnowEmitter layout");
static_assert(offsetof(BSParticleShaderSnowEmitter, rotationVelocity) == 0xF5C, "BSParticleShaderSnowEmitter layout");
static_assert(offsetof(BSParticleShaderSnowEmitter, cubeSize) == 0xF60, "BSParticleShaderSnowEmitter layout");
static_assert(offsetof(BSParticleShaderSnowEmitter, density) == 0xF64, "BSParticleShaderSnowEmitter layout");
static_assert(offsetof(BSParticleShaderSnowEmitter, instanceOffsets) == 0xF68, "BSParticleShaderSnowEmitter layout");
