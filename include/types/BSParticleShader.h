// BSParticleShader -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSParticleShader/BSParticleShader.cpp;
// keep it in step with the class file.
// REAL BASES: BSShader at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSShader=0
// inherit.py: was __vftable_NiBoneMatrixSetterI_ -> the vtable pointer of base NiBoneMatrixSetterI at 10
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSShader.h"

struct BSShaderMaterial;
struct BSParticleShader;

struct BSParticleShader_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSParticleShader* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSParticleShader* self);
    /* 002 */ bool (*SetupTechnique)(BSParticleShader* self, uint32_t technique);
    /* 003 */ void (*RestoreTechnique)(BSParticleShader* self, uint32_t technique);
    /* 004 */ void (*SetupMaterial)(BSParticleShader* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSParticleShader* self, BSShaderMaterial* material);
    /* 006 */ void (*SetupGeometry)(BSParticleShader* self, void* currentPass, uint32_t flags);
    /* 007 */ void (*RestoreGeometry)(BSParticleShader* self, void* currentPass, uint32_t renderFlags);
    /* 008 */ void (*GetTechniqueName)(BSParticleShader* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void (*ReloadShaders)(BSParticleShader* self, bool clear);
};
static_assert(sizeof(BSParticleShader_vtbl) == 0x50, "BSParticleShader vtable");

struct BSRenderPass;  // classhdr: method type
struct BSParticleShader : public BSShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSParticleShader();                 // slot 000
    virtual bool SetupTechnique(uint32_t technique) override; // slot 002  retail: sub_141579970
    virtual void RestoreTechnique(uint32_t technique) override; // slot 003  retail: sub_1415798b0
    virtual void SetupGeometry(void* currentPass, uint32_t flags) override; // slot 006  retail: sub_141579b10
    virtual void RestoreGeometry(BSRenderPass* currentPass, uint32_t renderFlags) override; // slot 007  retail: sub_14157a5a0

    // flat union member was: const BSParticleShader_vtbl* vtbl;            // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSParticleShader* Construct();           // sub_1415797f0
    __declspec(noinline) void** Destruct() noexcept;                       // sub_141579850
    SKD_METHOD void UpdateRenderMode(unsigned category /* src: GUESS (low) */); // sub_1415798b0
    SKD_METHOD unsigned char UpdateSlot(unsigned slot /* src: GUESS (medium) */); // sub_141579970
    SKD_METHOD void SetupGeometry(uint8_t* a_pass /* src: GUESS (low) */);        // sub_141579b10
    __declspec(noinline) BSParticleShader* DeletingDtor(unsigned int flags /* src: GUESS (low) */);        // sub_14157a870
    SKD_METHOD void RestoreGeometry_14157a5a0(BSRenderPass* renderPass /* src: GUESS (high) */); // sub_14157a5a0
    static SKD_METHOD int GetTechniqueName_14157a6a0(void* owner__p, char* dst /* src: GUESS (high) */, unsigned int cap /* src: GUESS (high) */); // sub_14157a6a0
};

static_assert(sizeof(BSParticleShader) == 0x90, "BSParticleShader layout");
static_assert(offsetof(BSParticleShader, _refCount) == 0x08, "BSParticleShader layout");
static_assert(offsetof(BSParticleShader, unk0C) == 0x0C, "BSParticleShader layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSParticleShader, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSParticleShader, __vftable_BSReloadShaderI_) == 0x18, "BSParticleShader layout");
static_assert(offsetof(BSParticleShader, shaderType) == 0x20, "BSParticleShader layout");
static_assert(offsetof(BSParticleShader, vertexShaders) == 0x28, "BSParticleShader layout");
static_assert(offsetof(BSParticleShader, pixelShaders) == 0x58, "BSParticleShader layout");
static_assert(offsetof(BSParticleShader, fxpFilename) == 0x88, "BSParticleShader layout");
