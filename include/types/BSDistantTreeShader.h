// BSDistantTreeShader -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSDistantTreeShader.cpp;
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
struct BSDistantTreeShader;

struct Struct_141559470;  // classhdr: method type
struct BSDistantTreeShader_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSDistantTreeShader* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSDistantTreeShader* self);
    /* 002 */ bool (*SetupTechnique)(BSDistantTreeShader* self, uint32_t technique);
    /* 003 */ void (*RestoreTechnique)(BSDistantTreeShader* self, uint32_t technique);
    /* 004 */ void (*SetupMaterial)(BSDistantTreeShader* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSDistantTreeShader* self, BSShaderMaterial* material);
    /* 006 */ void (*SetupGeometry)(BSDistantTreeShader* self, void* currentPass, uint32_t flags);
    /* 007 */ void (*RestoreGeometry)(BSDistantTreeShader* self, void* currentPass, uint32_t renderFlags);
    /* 008 */ void (*GetTechniqueName)(BSDistantTreeShader* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void (*ReloadShaders)(BSDistantTreeShader* self, bool clear);
};
static_assert(sizeof(BSDistantTreeShader_vtbl) == 0x50, "BSDistantTreeShader vtable");

struct BSDistantTreeShader : public BSShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSDistantTreeShader();              // slot 000
    virtual bool SetupTechnique(uint32_t technique) override; // slot 002  retail: sub_141558fd0
    virtual void RestoreTechnique(uint32_t technique) override; // slot 003  retail: sub_141558f90
    virtual void SetupGeometry(void* currentPass, uint32_t flags) override; // slot 006  retail: sub_141559470
    virtual void RestoreGeometry(BSRenderPass* currentPass, uint32_t renderFlags) override; // slot 007  retail: sub_141559610

    // flat union member was: const BSDistantTreeShader_vtbl* vtbl;         // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSDistantTreeShader* Construct();           // sub_141558ed0
    __declspec(noinline) long long Destruct();                    // sub_141558f30
    SKD_METHOD unsigned int SetupTechnique(int techniqueID /* src: GUESS (medium) */);           // sub_141558fd0
    SKD_METHOD long long SetupGeometry(Struct_141559470* treeData /* src: GUESS (low) tree instance record passed by caller */);            // sub_141559470
    SKD_METHOD BSDistantTreeShader* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1415596b0
};

static_assert(sizeof(BSDistantTreeShader) == 0x90, "BSDistantTreeShader layout");
static_assert(offsetof(BSDistantTreeShader, _refCount) == 0x08, "BSDistantTreeShader layout");
static_assert(offsetof(BSDistantTreeShader, unk0C) == 0x0C, "BSDistantTreeShader layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSDistantTreeShader, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSDistantTreeShader, __vftable_BSReloadShaderI_) == 0x18, "BSDistantTreeShader layout");
static_assert(offsetof(BSDistantTreeShader, shaderType) == 0x20, "BSDistantTreeShader layout");
static_assert(offsetof(BSDistantTreeShader, vertexShaders) == 0x28, "BSDistantTreeShader layout");
static_assert(offsetof(BSDistantTreeShader, pixelShaders) == 0x58, "BSDistantTreeShader layout");
static_assert(offsetof(BSDistantTreeShader, fxpFilename) == 0x88, "BSDistantTreeShader layout");
