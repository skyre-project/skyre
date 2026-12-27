// BSParticleShaderObjectEmitter -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSParticleShaderObjectEmitter.cpp;
// keep it in step with the class file.
// REAL BASES: BSParticleShaderEmitter at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSParticleShaderEmitter=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSParticleShaderEmitter.h"

struct BSParticleShaderProperty;
struct NiAVObject;
struct BSParticleShaderObjectEmitter;

struct BSParticleShaderObjectEmitter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSParticleShaderObjectEmitter* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSParticleShaderObjectEmitter* self);
    /* 002 */ NiAVObject* (*GetBoundsObject)(BSParticleShaderObjectEmitter* self);
    /* 003 */ bool (*Generate)(BSParticleShaderObjectEmitter* self, bool arg1, void* arg2, void* arg3);
    /* 004 */ void* CollectObjects;  // src: LE_MAP
    /* 005 */ uint32_t (*GetObjectCount)(BSParticleShaderObjectEmitter* self);
    /* 006 */ NiAVObject* (*GetObjectAt)(BSParticleShaderObjectEmitter* self, uint64_t index);
};
static_assert(sizeof(BSParticleShaderObjectEmitter_vtbl) == 0x38, "BSParticleShaderObjectEmitter vtable");

struct BSParticleShaderObjectEmitter : public BSParticleShaderEmitter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSParticleShaderObjectEmitter();    // slot 000
    virtual SKD_METHOD NiAVObject* GetBoundsObject() override; // slot 002  sub_141535640
    virtual void CollectObjects(NiAVObject* a2, uint16_t a3, uint16_t a4, void* a5); // slot 004  signature: slot_sigs.csv (LE_MAP: BSParticleShaderGeometryEmitter::CollectObjects)
    virtual uint32_t GetObjectCount();                  // slot 005
    virtual NiAVObject* GetObjectAt(uint64_t index);    // slot 006

    // flat union member was: const BSParticleShaderObjectEmitter_vtbl* vtbl; // classhdr: vtable access

    NiAVObject* targetRoot;                   // ED0  NiPointer<NiAVObject>
    NiAVObject* boundsObject;                 // ED8

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSParticleShaderObjectEmitter* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1405e2000
};

static_assert(sizeof(BSParticleShaderObjectEmitter) == 0xEE0, "BSParticleShaderObjectEmitter layout");
static_assert(offsetof(BSParticleShaderObjectEmitter, _refCount) == 0x08, "BSParticleShaderObjectEmitter layout");
static_assert(offsetof(BSParticleShaderObjectEmitter, unk0C) == 0x0C, "BSParticleShaderObjectEmitter layout");
static_assert(offsetof(BSParticleShaderObjectEmitter, property) == 0x10, "BSParticleShaderObjectEmitter layout");
static_assert(offsetof(BSParticleShaderObjectEmitter, emitterType) == 0x18, "BSParticleShaderObjectEmitter layout");
static_assert(offsetof(BSParticleShaderObjectEmitter, particleCount) == 0x1A, "BSParticleShaderObjectEmitter layout");
static_assert(offsetof(BSParticleShaderObjectEmitter, alpha) == 0x1C, "BSParticleShaderObjectEmitter layout");
static_assert(offsetof(BSParticleShaderObjectEmitter, generateReminder) == 0x20, "BSParticleShaderObjectEmitter layout");
static_assert(offsetof(BSParticleShaderObjectEmitter, maxParticleRatio) == 0x24, "BSParticleShaderObjectEmitter layout");
static_assert(offsetof(BSParticleShaderObjectEmitter, textureAnims) == 0x28, "BSParticleShaderObjectEmitter layout");
static_assert(offsetof(BSParticleShaderObjectEmitter, instanceData) == 0x30, "BSParticleShaderObjectEmitter layout");
static_assert(offsetof(BSParticleShaderObjectEmitter, targetRoot) == 0xED0, "BSParticleShaderObjectEmitter layout");
static_assert(offsetof(BSParticleShaderObjectEmitter, boundsObject) == 0xED8, "BSParticleShaderObjectEmitter layout");
