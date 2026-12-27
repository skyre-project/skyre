// BSBloodSplatterShader -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSBloodSplatterShader.cpp, src/game/misc/BSBloodSplatterShader_p2.cpp;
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
struct BSBloodSplatterShader;

struct BSBloodSplatterShader_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSBloodSplatterShader* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSBloodSplatterShader* self);
    /* 002 */ bool (*SetupTechnique)(BSBloodSplatterShader* self, uint32_t technique);
    /* 003 */ void (*RestoreTechnique)(BSBloodSplatterShader* self, uint32_t technique);
    /* 004 */ void (*SetupMaterial)(BSBloodSplatterShader* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSBloodSplatterShader* self, BSShaderMaterial* material);
    /* 006 */ void (*SetupGeometry)(BSBloodSplatterShader* self, void* currentPass, uint32_t flags);
    /* 007 */ void (*RestoreGeometry)(BSBloodSplatterShader* self, void* currentPass, uint32_t renderFlags);
    /* 008 */ void (*GetTechniqueName)(BSBloodSplatterShader* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void (*ReloadShaders)(BSBloodSplatterShader* self, bool clear);
};
static_assert(sizeof(BSBloodSplatterShader_vtbl) == 0x50, "BSBloodSplatterShader vtable");

struct BSBloodSplatterShader : public BSShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSBloodSplatterShader();            // slot 000
    virtual bool SetupTechnique(uint32_t technique) override; // slot 002  retail: sub_14152dcd0
    virtual void RestoreTechnique(uint32_t technique) override; // slot 003  retail: sub_14152dc30
    virtual SKD_METHOD void SetupGeometry(void* geom__p /* src: GUESS (low) */, uint32_t /*flags*/) override; // slot 006  sub_14152de80
    virtual void RestoreGeometry(BSRenderPass* currentPass, uint32_t renderFlags) override; // slot 007  retail: sub_14152e1b0

    // flat union member was: const BSBloodSplatterShader_vtbl* vtbl;       // classhdr: vtable access

    int32_t isFlareTechnique;                 // 90  std::int32_t  // src: GUESS (confidence: high) (set from the technique ID, SetupGeometry reads it as isFlare)
    unsigned char _pad_94[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSBloodSplatterShader* Construct();           // sub_14152db90
    SKD_METHOD unsigned int SetupTechnique(int eventId /* src: GUESS (medium) */);           // sub_14152dcd0
    SKD_METHOD BSBloodSplatterShader* DeletingDtor(unsigned int freeSelf /* src: GUESS (high) */);       // sub_14152e550
    SKD_METHOD void RestoreTechnique_14152dc30();       // sub_14152dc30
    static SKD_METHOD int GetTechniqueName_14152e1c0(int useFlare /* src: GUESS (medium) */, char* dst /* src: GUESS (medium) */, unsigned int cap /* src: GUESS (medium) */); // sub_14152e1c0
};

static_assert(sizeof(BSBloodSplatterShader) == 0x98, "BSBloodSplatterShader layout");
static_assert(offsetof(BSBloodSplatterShader, _refCount) == 0x08, "BSBloodSplatterShader layout");
static_assert(offsetof(BSBloodSplatterShader, unk0C) == 0x0C, "BSBloodSplatterShader layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSBloodSplatterShader, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSBloodSplatterShader, __vftable_BSReloadShaderI_) == 0x18, "BSBloodSplatterShader layout");
static_assert(offsetof(BSBloodSplatterShader, shaderType) == 0x20, "BSBloodSplatterShader layout");
static_assert(offsetof(BSBloodSplatterShader, vertexShaders) == 0x28, "BSBloodSplatterShader layout");
static_assert(offsetof(BSBloodSplatterShader, pixelShaders) == 0x58, "BSBloodSplatterShader layout");
static_assert(offsetof(BSBloodSplatterShader, fxpFilename) == 0x88, "BSBloodSplatterShader layout");
static_assert(offsetof(BSBloodSplatterShader, isFlareTechnique) == 0x90, "BSBloodSplatterShader layout");
