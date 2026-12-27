// BSEffectShader -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSEffectShader/BSEffectShader.cpp, src/game/misc/BSEffectShader/BSEffectShader_p2.cpp, src/game/misc/BSEffectShader/BSEffectShader_p3.cpp;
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
struct BSEffectShader;

struct BSEffectShaderMaterial;  // classhdr: method type
struct BSIStream;  // classhdr: method type
struct BSEffectShader_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSEffectShader* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSEffectShader* self);
    /* 002 */ bool (*SetupTechnique)(BSEffectShader* self, uint32_t technique);
    /* 003 */ void (*RestoreTechnique)(BSEffectShader* self, uint32_t technique);
    /* 004 */ void (*SetupMaterial)(BSEffectShader* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSEffectShader* self, BSShaderMaterial* material);
    /* 006 */ void (*SetupGeometry)(BSEffectShader* self, void* currentPass, uint32_t flags);
    /* 007 */ void (*RestoreGeometry)(BSEffectShader* self, void* currentPass, uint32_t renderFlags);
    /* 008 */ void (*GetTechniqueName)(BSEffectShader* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void (*ReloadShaders)(BSEffectShader* self, bool clear);
};
static_assert(sizeof(BSEffectShader_vtbl) == 0x50, "BSEffectShader vtable");

struct BSEffectShader : public BSShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSEffectShader();                   // slot 000
    virtual bool SetupTechnique(uint32_t technique) override; // slot 002  retail: sub_141556840
    virtual void RestoreTechnique(uint32_t technique) override; // slot 003  retail: sub_141556730
    virtual void SetupMaterial(BSShaderMaterial* material) override; // slot 004  retail: sub_141556c40
    virtual void RestoreMaterial(BSShaderMaterial* material) override; // slot 005  retail: sub_141557080
    virtual void SetupGeometry(void* currentPass, uint32_t flags) override; // slot 006  retail: sub_141557090
    virtual void RestoreGeometry(BSRenderPass* currentPass, uint32_t renderFlags) override; // slot 007  retail: sub_141557f50

    // flat union member was: const BSEffectShader_vtbl* vtbl;              // classhdr: vtable access

    uint32_t currentTechniqueID;              // 90  std::uint32_t  // src: FO4_PDB (confidence: high) BSEffectShader::uiCurrentTechniqueID (stored at technique setup and tested bit by bit during geometry setup)
    unsigned char _pad_94[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSEffectShader* Construct();             // sub_141556690
    SKD_METHOD void RestoreTechnique(long long flags /* src: GUESS (low) */); // sub_141556730
    SKD_METHOD unsigned int SetupTechnique_141556840(unsigned int techniqueId /* src: GUESS (medium) */);           // sub_141556840
    SKD_METHOD void SetupMaterial(const BSEffectShaderMaterial* material /* src: GUESS (high) */);           // sub_141556c40
    SKD_METHOD int64_t SetupGeometry(char* a2__p);           // sub_141557090
    SKD_METHOD void* RestoreGeometry(void* stateRef__p /* src: GUESS (low) */, unsigned char stateBits /* src: GUESS (low) */);  // sub_141557f50
    SKD_METHOD BSEffectShader* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_141558850
    SKD_METHOD void SetupGeometryMembrane(uint64_t geom /* src: GUESS (medium) */, const void* worldMtx /* src: GUESS (low) */, const void* viewMtx /* src: GUESS (low) */, const void* projMtx /* src: GUESS (low) */, uint64_t lightData /* src: GUESS (low) */, uint64_t vsConst /* src: GUESS (medium) */, uint64_t psConst /* src: GUESS (medium) */, bool skipStates /* src: GUESS (low) */);   // sub_141558160
    SKD_METHOD char LoadShaders(BSIStream* context /* src: GUESS (low) */); // sub_141556810
    static SKD_METHOD void GetTechniqueName_141558590(unsigned int flags /* src: GUESS (high) */, char* buf /* src: GUESS (high) */, unsigned int bufSize /* src: GUESS (high) */); // sub_141558590
};

static_assert(sizeof(BSEffectShader) == 0x98, "BSEffectShader layout");
static_assert(offsetof(BSEffectShader, _refCount) == 0x08, "BSEffectShader layout");
static_assert(offsetof(BSEffectShader, unk0C) == 0x0C, "BSEffectShader layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSEffectShader, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSEffectShader, __vftable_BSReloadShaderI_) == 0x18, "BSEffectShader layout");
static_assert(offsetof(BSEffectShader, shaderType) == 0x20, "BSEffectShader layout");
static_assert(offsetof(BSEffectShader, vertexShaders) == 0x28, "BSEffectShader layout");
static_assert(offsetof(BSEffectShader, pixelShaders) == 0x58, "BSEffectShader layout");
static_assert(offsetof(BSEffectShader, fxpFilename) == 0x88, "BSEffectShader layout");
static_assert(offsetof(BSEffectShader, currentTechniqueID) == 0x90, "BSEffectShader layout");
