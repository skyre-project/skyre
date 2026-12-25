// BSRenderPass -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSRenderPass.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSGeometry;
struct BSLight;
struct BSShader;
struct BSShaderProperty;

struct BSRenderPass {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    BSShader* shader;                         // 00
    BSShaderProperty* shaderProperty;         // 08
    BSGeometry* geometry;                     // 10
    uint32_t passEnum;                        // 18  std::uint32_t
    uint8_t accumulationHint;                 // 1C  std::uint8_t
    uint8_t extraParam;                       // 1D  std::uint8_t
    uint8_t LODMode;                          // 1E  LODMode
    uint8_t numLights;                        // 1F  std::uint8_t
    uint8_t shadowLightCount;                 // 20  std::uint8_t
    uint8_t unk21;                            // 21  std::uint8_t
    unsigned char _pad_22[0x2];
    uint32_t unk24;                           // 24  std::uint32_t
    BSRenderPass* next;                       // 28
    BSRenderPass* passGroupNext;              // 30
    BSLight** sceneLights;                    // 38
    uint32_t cachePoolId;                     // 40  std::uint32_t
    uint32_t pad44;                           // 44  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void ClearRenderPass();                  // sub_141555920
    SKD_METHOD void SetNext(unsigned long long b);      // sub_141555420
    SKD_METHOD uint64_t QLights();                      // sub_14154d070
    SKD_METHOD long long Init(long long qword0 /* src: GUESS (low) */, long long qword8 /* src: GUESS (low) */, long long qword10 /* src: GUESS (low) */, int value18 /* src: GUESS (low) */, unsigned char mode /* src: GUESS (medium) */, void** arg /* src: GUESS (low) */); // sub_141555350
    SKD_METHOD void SetLights(unsigned char count /* src: GUESS (medium) */, char* src /* src: GUESS (medium) */); // sub_141555390
};

static_assert(sizeof(BSRenderPass) == 0x48, "BSRenderPass layout");
static_assert(offsetof(BSRenderPass, shader) == 0x00, "BSRenderPass layout");
static_assert(offsetof(BSRenderPass, shaderProperty) == 0x08, "BSRenderPass layout");
static_assert(offsetof(BSRenderPass, geometry) == 0x10, "BSRenderPass layout");
static_assert(offsetof(BSRenderPass, passEnum) == 0x18, "BSRenderPass layout");
static_assert(offsetof(BSRenderPass, accumulationHint) == 0x1C, "BSRenderPass layout");
static_assert(offsetof(BSRenderPass, extraParam) == 0x1D, "BSRenderPass layout");
static_assert(offsetof(BSRenderPass, LODMode) == 0x1E, "BSRenderPass layout");
static_assert(offsetof(BSRenderPass, numLights) == 0x1F, "BSRenderPass layout");
static_assert(offsetof(BSRenderPass, shadowLightCount) == 0x20, "BSRenderPass layout");
static_assert(offsetof(BSRenderPass, unk21) == 0x21, "BSRenderPass layout");
static_assert(offsetof(BSRenderPass, unk24) == 0x24, "BSRenderPass layout");
static_assert(offsetof(BSRenderPass, next) == 0x28, "BSRenderPass layout");
static_assert(offsetof(BSRenderPass, passGroupNext) == 0x30, "BSRenderPass layout");
static_assert(offsetof(BSRenderPass, sceneLights) == 0x38, "BSRenderPass layout");
static_assert(offsetof(BSRenderPass, cachePoolId) == 0x40, "BSRenderPass layout");
static_assert(offsetof(BSRenderPass, pad44) == 0x44, "BSRenderPass layout");
