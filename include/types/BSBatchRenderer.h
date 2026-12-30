// BSBatchRenderer -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/BSBatchRenderer/BSBatchRenderer.cpp, src/game/misc/BSBatchRenderer/BSBatchRenderer_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSBatchAlphaGroup;
struct BSBatchRenderer;

struct BSBatchRenderer_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSBatchRenderer* self, unsigned int flags);
    /* 001 */ void (*RegisterPass)(BSBatchRenderer* self, void* renderPass, uint32_t techniqueID);
    /* 002 */ void (*RegisterPassUnsorted)(BSBatchRenderer* self, void* renderPass, uint32_t techniqueID);
    /* 003 */ void (*RenderActivePassRange)(BSBatchRenderer* self, uint32_t firstPass, uint32_t lastPass, uint32_t renderFlags);
};
static_assert(sizeof(BSBatchRenderer_vtbl) == 0x20, "BSBatchRenderer vtable");

struct BSRenderPass;  // classhdr: method type
struct BSBatchRenderer {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSBatchRenderer();                  // slot 000
    virtual SKD_METHOD void RegisterPass(char* pass /* src: GUESS (high) */, unsigned int techniqueID /* src: GUESS (high) */); // slot 001  sub_14155eec0
    virtual void RegisterPassUnsorted(void* renderPass, uint32_t techniqueID); // slot 002
    virtual SKD_METHOD void RenderActivePassRange(uint32_t firstPass /* src: GUESS (high) */, uint32_t lastPass /* src: GUESS (high) */, uint32_t renderFlags /* src: GUESS (high) */); // slot 003  sub_14155f800

    // flat union member was: const BSBatchRenderer_vtbl* vtbl;             // classhdr: vtable access

    clib::BSTArray<void*> renderPass;         // 08  BSTArray<PassGroup*>
    clib::BV_BSBatchRenderer_renderPassMap renderPassMap; // 20  BSTFixedHashMap<uint32_t, uint32_t> (view: our accesses)
    void* renderPassMapEntries;               // 48  // src: GUESS (confidence: high) (Hash entry table indexed by technique and capacity - 1 of renderPassMap)
    uint32_t currentFirstPass;                // 50  std::uint32_t
    uint32_t currentLastPass;                 // 54  std::uint32_t
    void* instanceRenderer;                   // 58  BSInstanceRendering*  // src: FNV_XBOX_PDB
    clib::BV_BSBatchRenderer_activePassIndexList activePassIndexList; // 60  BSSimpleList<uint32_t> (view: our accesses)
    uint32_t groupingAlphasCount;             // 68  std::uint32_t
    bool autoClearPasses;                     // 6C
    unsigned char _pad_6D[0x3];
    void* geometryGroups[16];                 // 70  GeometryGroup* [16]
    BSBatchAlphaGroup* alphaGroup;            // F0  GeometryGroup*  (retail code: BSBatchAlphaGroup)
    void* unk0F8;                             // F8
    void* unk100;                             // 100

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BSBatchRenderer* Construct(int passType /* src: GUESS (medium) */) throw(...);           // sub_14155e1c0
    SKD_METHOD void Destruct();                         // sub_14155eaf0
    SKD_METHOD void ClearCache();                       // sub_14155ec70
    SKD_METHOD char TryLookupRenderPass(uint32_t* keyPtr /* src: GUESS (medium) */, void* ctx /* src: GUESS (low) */, void* extra /* src: GUESS (low) */); // sub_14155fc90
    SKD_METHOD char GetNextActivePassIndex(unsigned int* outKey /* src: GUESS (medium) */, void* context /* src: GUESS (low) */, void** chain /* src: GUESS (medium) */); // sub_14155fd40
    SKD_METHOD char RenderPassBucket(unsigned int* technique /* src: GUESS (high) */, int* bucket /* src: GUESS (high) */, void* ctx /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */); // sub_14155ff40
    SKD_METHOD char sub_1415602b0(unsigned* keyPtr /* src: GUESS (medium) */, void* arg3 /* src: GUESS (low) */, void* arg4 /* src: GUESS (low) */); // sub_1415602b0
    SKD_METHOD void RegisterPassCommon(unsigned int* outFlags /* src: GUESS (medium) */, int* outIdx /* src: GUESS (medium) */, char* ctx /* src: GUESS (low) */, unsigned int key /* src: GUESS (medium) */); // sub_141560d10
    SKD_METHOD char* StartGroupingAlphas(float* plane /* src: GUESS (medium) */, float* basis /* src: GUESS (low) */, bool subtractPlaneW /* src: GUESS (low) */); // sub_141561650
    SKD_METHOD void RenderAlphaGroup(const float* viewDir /* src: GUESS (medium) */, float scale /* src: GUESS (low) */, float baseThreshold /* src: GUESS (low) */, unsigned int renderFlags /* src: GUESS (low) */); // sub_1415618b0
    SKD_METHOD BSBatchRenderer* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_141561e40
    SKD_METHOD void ClearGroupEntries();                // sub_14155ee00
    static SKD_METHOD void Draw(BSRenderPass* pass);    // sub_14155f050
    static SKD_METHOD long long EndPass();              // sub_1415608d0
    static SKD_METHOD long long RenderPassImmediately_Skinned(BSRenderPass* ctx /* src: GUESS (low) */, void* unusedArg__p, unsigned int flags /* src: GUESS (low) */); // sub_141560c80
    static SKD_METHOD void KillSDM();                   // sub_141561200
    SKD_METHOD float GetNextAlphaDepth(const float* position /* src: GUESS (low) */, float radius /* src: GUESS (low) */); // sub_1415617f0
    SKD_METHOD void RegisterPassUnsorted_14155efa0(void* renderPass__p, unsigned int techniqueID /* src: GUESS (medium) */); // sub_14155efa0
    static SKD_METHOD void UnmapRingBuffer();           // sub_14100d3c0
    static SKD_METHOD __int64 BeginPass(unsigned int id /* src: GUESS (low) */, __int64 obj /* src: GUESS (low) */); // sub_141560850
    SKD_METHOD void RegisterPassGeometryGroup(void* item__p, int index, bool atHead); // sub_141561610
    SKD_METHOD void DecrementAllocCounter_0x68(long long decrement /* src: GUESS (medium) */); // sub_141561780
};

static_assert(sizeof(BSBatchRenderer) == 0x108, "BSBatchRenderer layout");
static_assert(offsetof(BSBatchRenderer, renderPass) == 0x08, "BSBatchRenderer layout");
static_assert(offsetof(BSBatchRenderer, renderPassMap) == 0x20, "BSBatchRenderer layout");
static_assert(offsetof(BSBatchRenderer, renderPassMapEntries) == 0x48, "BSBatchRenderer layout");
static_assert(offsetof(BSBatchRenderer, currentFirstPass) == 0x50, "BSBatchRenderer layout");
static_assert(offsetof(BSBatchRenderer, currentLastPass) == 0x54, "BSBatchRenderer layout");
static_assert(offsetof(BSBatchRenderer, instanceRenderer) == 0x58, "BSBatchRenderer layout");
static_assert(offsetof(BSBatchRenderer, activePassIndexList) == 0x60, "BSBatchRenderer layout");
static_assert(offsetof(BSBatchRenderer, groupingAlphasCount) == 0x68, "BSBatchRenderer layout");
static_assert(offsetof(BSBatchRenderer, autoClearPasses) == 0x6C, "BSBatchRenderer layout");
static_assert(offsetof(BSBatchRenderer, geometryGroups) == 0x70, "BSBatchRenderer layout");
static_assert(offsetof(BSBatchRenderer, alphaGroup) == 0xF0, "BSBatchRenderer layout");
static_assert(offsetof(BSBatchRenderer, unk0F8) == 0xF8, "BSBatchRenderer layout");
static_assert(offsetof(BSBatchRenderer, unk100) == 0x100, "BSBatchRenderer layout");
