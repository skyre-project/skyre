// BSParticleShaderCubeEmitter -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSParticleShaderCubeEmitter.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSParticleShaderProperty;
struct NiAVObject;
struct BSParticleShaderCubeEmitter;

struct BSParticleShaderCubeEmitter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSParticleShaderCubeEmitter* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSParticleShaderCubeEmitter* self);
    /* 002 */ NiAVObject* (*GetBoundsObject)(BSParticleShaderCubeEmitter* self);
    /* 003 */ bool (*Generate)(BSParticleShaderCubeEmitter* self, bool arg1, void* arg2, void* arg3);
};
static_assert(sizeof(BSParticleShaderCubeEmitter_vtbl) == 0x20, "BSParticleShaderCubeEmitter vtable");

struct Struct_1402a0830;  // classhdr: method type
struct BSParticleShaderCubeEmitter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSParticleShaderCubeEmitter();      // slot 000
    virtual void DeleteThis();                          // slot 001
    virtual NiAVObject* GetBoundsObject();              // slot 002
    virtual bool Generate(bool arg1, void* arg2, void* arg3); // slot 003

    // flat union member was: const BSParticleShaderCubeEmitter_vtbl* vtbl; // classhdr: vtable access

    uint32_t _refCount;                       // 08  volatile std::uint32_t
    float unk0C;                              // 0C
    BSParticleShaderProperty* property;       // 10
    uint16_t emitterType;                     // 18  REX::TEnumSet<EMITTER_TYPE, std::uint16_t>
    uint16_t particleCount;                   // 1A  std::uint16_t
    float alpha;                              // 1C
    float generateReminder;                   // 20
    float maxParticleRatio;                   // 24
    void* textureAnims;                       // 28  TextureAnimInfo*
    unsigned char instanceData[0xEE0];                  // 30  ParticleData [78]
    clib::NiPoint3 cameraOffsetVector;        // F10  NiPoint3
    clib::NiPoint3 offsetVector;              // F1C  NiPoint3
    clib::NiPoint3 compositeOffsetVector;     // F28  NiPoint3
    clib::NiPoint3 frameVelocityVector;       // F34  NiPoint3
    clib::NiPoint3 windVelocity;              // F40  NiPoint3
    clib::NiPoint3 gravityVelocity;           // F4C  NiPoint3
    float rotation;                           // F58
    float rotationVelocity;                   // F5C
    float cubeSize;                           // F60
    float density;                            // F64
    clib::NiPoint3 instanceOffsets[10];       // F68  NiPoint3 [10]

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSParticleShaderCubeEmitter* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1402a0b60
    SKD_METHOD Struct_1402a0830* Construct_1402a0830(uint16_t typeId /* src: GUESS (high) */); // sub_1402a0830
};

static_assert(sizeof(BSParticleShaderCubeEmitter) == 0xFE0, "BSParticleShaderCubeEmitter layout");
static_assert(offsetof(BSParticleShaderCubeEmitter, _refCount) == 0x08, "BSParticleShaderCubeEmitter layout");
static_assert(offsetof(BSParticleShaderCubeEmitter, unk0C) == 0x0C, "BSParticleShaderCubeEmitter layout");
static_assert(offsetof(BSParticleShaderCubeEmitter, property) == 0x10, "BSParticleShaderCubeEmitter layout");
static_assert(offsetof(BSParticleShaderCubeEmitter, emitterType) == 0x18, "BSParticleShaderCubeEmitter layout");
static_assert(offsetof(BSParticleShaderCubeEmitter, particleCount) == 0x1A, "BSParticleShaderCubeEmitter layout");
static_assert(offsetof(BSParticleShaderCubeEmitter, alpha) == 0x1C, "BSParticleShaderCubeEmitter layout");
static_assert(offsetof(BSParticleShaderCubeEmitter, generateReminder) == 0x20, "BSParticleShaderCubeEmitter layout");
static_assert(offsetof(BSParticleShaderCubeEmitter, maxParticleRatio) == 0x24, "BSParticleShaderCubeEmitter layout");
static_assert(offsetof(BSParticleShaderCubeEmitter, textureAnims) == 0x28, "BSParticleShaderCubeEmitter layout");
static_assert(offsetof(BSParticleShaderCubeEmitter, instanceData) == 0x30, "BSParticleShaderCubeEmitter layout");
static_assert(offsetof(BSParticleShaderCubeEmitter, cameraOffsetVector) == 0xF10, "BSParticleShaderCubeEmitter layout");
static_assert(offsetof(BSParticleShaderCubeEmitter, offsetVector) == 0xF1C, "BSParticleShaderCubeEmitter layout");
static_assert(offsetof(BSParticleShaderCubeEmitter, compositeOffsetVector) == 0xF28, "BSParticleShaderCubeEmitter layout");
static_assert(offsetof(BSParticleShaderCubeEmitter, frameVelocityVector) == 0xF34, "BSParticleShaderCubeEmitter layout");
static_assert(offsetof(BSParticleShaderCubeEmitter, windVelocity) == 0xF40, "BSParticleShaderCubeEmitter layout");
static_assert(offsetof(BSParticleShaderCubeEmitter, gravityVelocity) == 0xF4C, "BSParticleShaderCubeEmitter layout");
static_assert(offsetof(BSParticleShaderCubeEmitter, rotation) == 0xF58, "BSParticleShaderCubeEmitter layout");
static_assert(offsetof(BSParticleShaderCubeEmitter, rotationVelocity) == 0xF5C, "BSParticleShaderCubeEmitter layout");
static_assert(offsetof(BSParticleShaderCubeEmitter, cubeSize) == 0xF60, "BSParticleShaderCubeEmitter layout");
static_assert(offsetof(BSParticleShaderCubeEmitter, density) == 0xF64, "BSParticleShaderCubeEmitter layout");
static_assert(offsetof(BSParticleShaderCubeEmitter, instanceOffsets) == 0xF68, "BSParticleShaderCubeEmitter layout");
