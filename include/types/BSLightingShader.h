// BSLightingShader -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSLightingShader/BSLightingShader.cpp, src/engine/bsgraphics/BSLightingShader/BSLightingShader_p2.cpp, src/engine/bsgraphics/BSLightingShader/BSLightingShader_p3.cpp;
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
struct BSLightingShader;

struct BSRenderPass;  // classhdr: method type
struct BSLightingShader_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSLightingShader* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSLightingShader* self);
    /* 002 */ bool (*SetupTechnique)(BSLightingShader* self, uint32_t technique);
    /* 003 */ void (*RestoreTechnique)(BSLightingShader* self, uint32_t technique);
    /* 004 */ void (*SetupMaterial)(BSLightingShader* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSLightingShader* self, BSShaderMaterial* material);
    /* 006 */ void (*SetupGeometry)(BSLightingShader* self, void* currentPass, uint32_t flags);
    /* 007 */ void (*RestoreGeometry)(BSLightingShader* self, void* currentPass, uint32_t renderFlags);
    /* 008 */ void (*GetTechniqueName)(BSLightingShader* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void (*ReloadShaders)(BSLightingShader* self, bool clear);
};
static_assert(sizeof(BSLightingShader_vtbl) == 0x50, "BSLightingShader vtable");

struct BSShaderPassData;  // classhdr: method type
struct BSLightingShader : public BSShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSLightingShader();                 // slot 000
    virtual bool SetupTechnique(uint32_t technique) override; // slot 002  retail: sub_141547d20
    virtual SKD_METHOD void RestoreTechnique(uint32_t /*technique*/) override; // slot 003  sub_1415475d0
    virtual SKD_METHOD void SetupMaterial(BSShaderMaterial* material) override; // slot 004  sub_141548820
    virtual void RestoreMaterial(BSShaderMaterial* material) override; // slot 005  retail: sub_141549540
    virtual void SetupGeometry(void* currentPass, uint32_t flags) override; // slot 006  retail: sub_141549550
    virtual SKD_METHOD void RestoreGeometry(BSRenderPass* currentPass__p /* src: COMMONLIB (vtable slot 0x7 param name) */, uint32_t renderFlags) override; // slot 007  sub_14154a900

    // flat union member was: const BSLightingShader_vtbl* vtbl;            // classhdr: vtable access

    uint32_t unk90;                           // 90  std::uint32_t
    uint32_t currentRawTechnique;             // 94  std::uint32_t
    uint64_t unk98;                           // 98  std::uint64_t
    clib::BV_BSLightingShader_techniqueRefCounts techniqueRefCounts; // A0  BSTFixedHashMap<std::uint32_t, std::uint32_t> (view: our accesses)
    uint64_t unkC8;                           // C8  std::uint64_t
    clib::NiColorA skyColor0;                 // D0  NiColorA
    clib::NiPoint3 cloudLightRadius;          // E0  NiPoint3
    float cloudLightRadiusFade;               // EC
    uint8_t iblUp;                            // F0  std::uint8_t
    uint8_t padF1[7];                         // F1  std::uint8_t [7]

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BSLightingShader* Construct();           // sub_141547210
    SKD_METHOD void* Shutdown();                        // sub_1415474a0
    SKD_METHOD unsigned int SetupTechnique(int rawTechnique /* src: GUESS (medium) */);           // sub_141547d20
    SKD_METHOD long long SetupGeometry(char* pass__p /* src: COMMONLIB (a_currentPass) */, unsigned int flags /* src: COMMONLIB (a_flags) */);           // sub_141549550
    SKD_METHOD BSLightingShader* DeletingDtor(unsigned int freeOnDelete /* src: GUESS (medium) */);       // sub_14154cf20
    SKD_METHOD void IncrementKeyRefCount(int key /* src: GUESS (medium) */); // sub_14154aa10
    SKD_METHOD void ReleaseFixedTechniques();             // sub_14154b5c0
    SKD_METHOD void FlushShaderLoads();                 // sub_14154afb0
    SKD_METHOD uint64_t LoadBasePixelShaders();         // sub_141547690
    static SKD_METHOD void GetTechniqueName_14154b270(unsigned int id /* src: GUESS (high) */, char* dst /* src: GUESS (high) */, unsigned int cap /* src: GUESS (high) */); // sub_14154b270
    SKD_METHOD void FindLoadedTechniqueID(void* dstParams__p); // sub_14154c010
    static SKD_METHOD long long GeometrySetupConstantTreeParams(void* ctx__p, void* src__p); // sub_14154c400
    SKD_METHOD __int64 ReleaseTechnique(unsigned int techniqueID /* src: GUESS (low) */); // sub_14154acd0
    static SKD_METHOD unsigned int TechniqueSetupConstantHighDetailRange(void* owner__p); // sub_14154c370
    SKD_METHOD unsigned long ReleasePixelShader(int key /* src: GUESS (medium) */); // sub_14154ad10
};

static_assert(sizeof(BSLightingShader) == 0xF8, "BSLightingShader layout");
static_assert(offsetof(BSLightingShader, _refCount) == 0x08, "BSLightingShader layout");
static_assert(offsetof(BSLightingShader, unk0C) == 0x0C, "BSLightingShader layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSLightingShader, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSLightingShader, __vftable_BSReloadShaderI_) == 0x18, "BSLightingShader layout");
static_assert(offsetof(BSLightingShader, shaderType) == 0x20, "BSLightingShader layout");
static_assert(offsetof(BSLightingShader, vertexShaders) == 0x28, "BSLightingShader layout");
static_assert(offsetof(BSLightingShader, pixelShaders) == 0x58, "BSLightingShader layout");
static_assert(offsetof(BSLightingShader, fxpFilename) == 0x88, "BSLightingShader layout");
static_assert(offsetof(BSLightingShader, unk90) == 0x90, "BSLightingShader layout");
static_assert(offsetof(BSLightingShader, currentRawTechnique) == 0x94, "BSLightingShader layout");
static_assert(offsetof(BSLightingShader, unk98) == 0x98, "BSLightingShader layout");
static_assert(offsetof(BSLightingShader, techniqueRefCounts) == 0xA0, "BSLightingShader layout");
static_assert(offsetof(BSLightingShader, unkC8) == 0xC8, "BSLightingShader layout");
static_assert(offsetof(BSLightingShader, skyColor0) == 0xD0, "BSLightingShader layout");
static_assert(offsetof(BSLightingShader, cloudLightRadius) == 0xE0, "BSLightingShader layout");
static_assert(offsetof(BSLightingShader, cloudLightRadiusFade) == 0xEC, "BSLightingShader layout");
static_assert(offsetof(BSLightingShader, iblUp) == 0xF0, "BSLightingShader layout");
static_assert(offsetof(BSLightingShader, padF1) == 0xF1, "BSLightingShader layout");
