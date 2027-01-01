// BSParticleShaderEmitter -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSParticleShaderEmitter.cpp;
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

struct BSParticleShaderProperty;
struct NiAVObject;
struct BSParticleShaderEmitter;

struct BSParticleShaderEmitter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSParticleShaderEmitter* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSParticleShaderEmitter* self);
    /* 002 */ NiAVObject* (*GetBoundsObject)(BSParticleShaderEmitter* self);
    /* 003 */ bool (*Generate)(BSParticleShaderEmitter* self, bool arg1, void* arg2, void* arg3);
};
static_assert(sizeof(BSParticleShaderEmitter_vtbl) == 0x20, "BSParticleShaderEmitter vtable");

struct BSParticleShaderEmitter : public NiRefObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSParticleShaderEmitter();          // slot 000
    virtual NiAVObject* GetBoundsObject();              // slot 002
    virtual bool Generate(bool arg1, void* arg2, void* arg3); // slot 003

    // flat union member was: const BSParticleShaderEmitter_vtbl* vtbl;     // classhdr: vtable access

    BSParticleShaderProperty* property;       // 10
    uint16_t emitterType;                     // 18  REX::TEnumSet<EMITTER_TYPE, std::uint16_t>
    uint16_t particleCount;                   // 1A  std::uint16_t
    float alpha;                              // 1C
    float generateReminder;                   // 20
    float maxParticleRatio;                   // 24
    void* textureAnims;                       // 28  TextureAnimInfo*
    unsigned char instanceData[0xEA0];                  // 30  ParticleData [78]

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSParticleShaderEmitter* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1402a0ba0
    SKD_METHOD void InitParticleData();                 // sub_141534ef0
    SKD_METHOD uint64_t UpdateParticles(float dt /* src: GUESS (low) */); // sub_1415351a0
    __declspec(noinline) void** Destruct();                       // sub_1415355b0
};

static_assert(sizeof(BSParticleShaderEmitter) == 0xED0, "BSParticleShaderEmitter layout");
static_assert(offsetof(BSParticleShaderEmitter, _refCount) == 0x08, "BSParticleShaderEmitter layout");
static_assert(offsetof(BSParticleShaderEmitter, unk0C) == 0x0C, "BSParticleShaderEmitter layout");
static_assert(offsetof(BSParticleShaderEmitter, property) == 0x10, "BSParticleShaderEmitter layout");
static_assert(offsetof(BSParticleShaderEmitter, emitterType) == 0x18, "BSParticleShaderEmitter layout");
static_assert(offsetof(BSParticleShaderEmitter, particleCount) == 0x1A, "BSParticleShaderEmitter layout");
static_assert(offsetof(BSParticleShaderEmitter, alpha) == 0x1C, "BSParticleShaderEmitter layout");
static_assert(offsetof(BSParticleShaderEmitter, generateReminder) == 0x20, "BSParticleShaderEmitter layout");
static_assert(offsetof(BSParticleShaderEmitter, maxParticleRatio) == 0x24, "BSParticleShaderEmitter layout");
static_assert(offsetof(BSParticleShaderEmitter, textureAnims) == 0x28, "BSParticleShaderEmitter layout");
static_assert(offsetof(BSParticleShaderEmitter, instanceData) == 0x30, "BSParticleShaderEmitter layout");
