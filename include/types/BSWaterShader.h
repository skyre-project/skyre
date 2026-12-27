// BSWaterShader -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSWaterShader/BSWaterShader.cpp, src/game/misc/BSWaterShader/BSWaterShader_p2.cpp;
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
struct BSWaterShader;

struct BSWaterShaderMaterial;  // classhdr: method type
struct BSWaterShader_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSWaterShader* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSWaterShader* self);
    /* 002 */ bool (*SetupTechnique)(BSWaterShader* self, uint32_t technique);
    /* 003 */ void (*RestoreTechnique)(BSWaterShader* self, uint32_t technique);
    /* 004 */ void (*SetupMaterial)(BSWaterShader* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSWaterShader* self, BSShaderMaterial* material);
    /* 006 */ void (*SetupGeometry)(BSWaterShader* self, void* currentPass, uint32_t flags);
    /* 007 */ void (*RestoreGeometry)(BSWaterShader* self, void* currentPass, uint32_t renderFlags);
    /* 008 */ void (*GetTechniqueName)(BSWaterShader* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void (*ReloadShaders)(BSWaterShader* self, bool clear);
};
static_assert(sizeof(BSWaterShader_vtbl) == 0x50, "BSWaterShader vtable");

struct BSWaterShader : public BSShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSWaterShader();                    // slot 000
    virtual bool SetupTechnique(uint32_t technique) override; // slot 002  retail: sub_14154d330
    virtual void RestoreTechnique(uint32_t technique) override; // slot 003  retail: sub_14154d120
    virtual void SetupMaterial(BSShaderMaterial* material) override; // slot 004  retail: sub_14154d700
    virtual void RestoreMaterial(BSShaderMaterial* material) override; // slot 005  retail: sub_14154ddc0
    virtual void SetupGeometry(void* currentPass, uint32_t flags) override; // slot 006  retail: sub_14154ddd0
    virtual void RestoreGeometry(BSRenderPass* currentPass, uint32_t renderFlags) override; // slot 007  retail: sub_14154f480

    // flat union member was: const BSWaterShader_vtbl* vtbl;               // classhdr: vtable access

    unsigned char _pad_90[0x4];
    uint32_t currentTechniqueID;              // 94  std::uint32_t  // src: FO4_PDB (confidence: high) BSWaterShader::uiCurrentTechniqueID (stored by SetupTechnique and read back by RestoreGeometry)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSWaterShader* Construct();              // sub_14154d080
    SKD_METHOD void RestoreTechnique(long long techniqueId /* src: GUESS (medium) */);      // sub_14154d120
    SKD_METHOD unsigned int SetupTechnique_14154d330(unsigned int technique /* src: GUESS (high) */);           // sub_14154d330
    SKD_METHOD void UpdateConstantBuffers(const BSWaterShaderMaterial* material /* src: GUESS (high) */); // sub_14154d700
    SKD_METHOD int RestoreGeometry();                   // sub_14154f480
    SKD_METHOD BSWaterShader* DeletingDtor(unsigned int deleteSelf /* src: GUESS (medium) */);       // sub_14154f9d0
    SKD_METHOD void SetupGeometry(char* pass);           // sub_14154ddd0
    static SKD_METHOD int GetTechniqueName_14154f5b0(unsigned int flags /* src: GUESS (high) */, char* buffer /* src: GUESS (high) */, unsigned int bufferSize /* src: GUESS (high) */); // sub_14154f5b0
};

static_assert(sizeof(BSWaterShader) == 0x98, "BSWaterShader layout");
static_assert(offsetof(BSWaterShader, _refCount) == 0x08, "BSWaterShader layout");
static_assert(offsetof(BSWaterShader, unk0C) == 0x0C, "BSWaterShader layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSWaterShader, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSWaterShader, __vftable_BSReloadShaderI_) == 0x18, "BSWaterShader layout");
static_assert(offsetof(BSWaterShader, shaderType) == 0x20, "BSWaterShader layout");
static_assert(offsetof(BSWaterShader, vertexShaders) == 0x28, "BSWaterShader layout");
static_assert(offsetof(BSWaterShader, pixelShaders) == 0x58, "BSWaterShader layout");
static_assert(offsetof(BSWaterShader, fxpFilename) == 0x88, "BSWaterShader layout");
static_assert(offsetof(BSWaterShader, currentTechniqueID) == 0x94, "BSWaterShader layout");
