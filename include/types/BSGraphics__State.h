// BSGraphics::State -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSGraphics/BSGraphics__State.cpp, src/engine/bsgraphics/BSGraphics/BSGraphics__State_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct NiSourceTexture;

struct NiCamera;  // classhdr: method type
struct BSGraphics__State {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    NiSourceTexture* defaultTextureProjNoiseMap; // 00  NiPointer<NiSourceTexture>
    NiSourceTexture* defaultTextureProjDiffuseMap; // 08  NiPointer<NiSourceTexture>
    NiSourceTexture* defaultTextureProjNormalMap; // 10  NiPointer<NiSourceTexture>
    NiSourceTexture* defaultTextureProjNormalDetailMap; // 18  NiPointer<NiSourceTexture>
    uint32_t unk020;                          // 20  std::uint32_t
    uint32_t screenWidth;                     // 24  std::uint32_t
    uint32_t screenHeight;                    // 28  std::uint32_t
    uint32_t frameBufferViewport[2];          // 2C  std::uint32_t [2]
    uint32_t unk034;                          // 34  std::uint32_t
    uint32_t unk038;                          // 38  std::uint32_t
    uint32_t unk03C;                          // 3C  std::uint32_t
    uint32_t unk040;                          // 40  std::uint32_t
    float projectionPosScaleX;                // 44
    float projectionPosScaleY;                // 48
    float projectionPosScaleXUI;              // 4C
    float projectionPosScaleYUI;              // 50
    uint32_t frameCount;                      // 54  std::uint32_t
    uint32_t gUpdateCounter;                  // 58  std::uint32_t
    uint32_t frameID;                         // 5C  std::uint32_t  // src: FO4_PDB +0x5C (old: unk05C)
    bool insideFrame;                         // 60
    bool letterbox;                           // 61
    bool allowDepthBufferAsTexture;           // 62  // src: FO4_PDB +0x62 (old: unk062)
    bool shadows;                             // 63  // src: FO4_PDB +0x63 (old: unk063)
    bool compiledShaderThisFrame;             // 64
    bool useEarlyZ;                           // 65
    uint16_t unk066;                          // 66  std::uint16_t
    bool unk068;                              // 68
    unsigned char _pad_69[0x7];
    NiSourceTexture* defaultTextureBlack;     // 70  NiPointer<NiSourceTexture>
    NiSourceTexture* defaultTextureWhite;     // 78  NiPointer<NiSourceTexture>
    NiSourceTexture* defaultTextureGrey;      // 80  NiPointer<NiSourceTexture>
    NiSourceTexture* defaultHeightMap;        // 88  NiPointer<NiSourceTexture>
    NiSourceTexture* defaultReflectionCubeMap; // 90  NiPointer<NiSourceTexture>
    NiSourceTexture* defaultFaceDetailMap;    // 98  NiPointer<NiSourceTexture>
    NiSourceTexture* defaultTexEffectMap;     // A0  NiPointer<NiSourceTexture>
    NiSourceTexture* defaultTextureNormalMap; // A8  NiPointer<NiSourceTexture>
    NiSourceTexture* defaultTextureDitherNoiseMap; // B0  NiPointer<NiSourceTexture>
    clib::BSTArray<void*> cameraDataCache;    // B8  BSTArray<void*>
    uint32_t unk0C0;                          // D0  std::uint32_t
    float jitterX[8];                         // D4  // src: GUESS (confidence: medium) (Halton sequence of base 2, members 1 to 8)
    float jitterY[8];                         // F4  // src: GUESS (confidence: medium) (Halton sequence of base 3, members 1 to 8)
    float dynamicResolutionWidthRatio;        // 114
    float dynamicResolutionHeightRatio;       // 118
    float dynamicResolutionPreviousWidthRatio; // 11C
    float dynamicResolutionPreviousHeightRatio; // 120
    uint32_t dynamicResolutionIncreaseFrameWaited; // 124  std::uint32_t
    int32_t dynamicResolutionLock;            // 128  volatile std::int32_t
    bool canIncreaseDynamicResolution;        // 12C
    bool canDecreaseDynamicResolution;        // 12D
    bool canChangeDynamicResolution;          // 12E
    unsigned char _pad_12F[0x1];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void SetCameraData(NiCamera* key /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */); // sub_14101c660
    SKD_METHOD unsigned FillCameraTransformRecord(char* rec /* src: GUESS (medium) */, NiCamera* src /* src: GUESS (medium) */, unsigned char enable /* src: GUESS (low) */, unsigned char altBounds /* src: GUESS (low) */); // sub_14101e4e0
    SKD_METHOD void SetShaderResourceSlot(unsigned idx /* src: GUESS (medium) slot index into the render-state table */, void* obj__p); // sub_14100f720
    static SKD_METHOD void CreateBlendStates();         // sub_14102abd0
    SKD_METHOD void UpdateCameraState(void* srcState__p, void* vec__p, unsigned int flags /* src: GUESS (low) */); // sub_14101e7f0
};

static_assert(sizeof(BSGraphics__State) == 0x130, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, defaultTextureProjNoiseMap) == 0x00, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, defaultTextureProjDiffuseMap) == 0x08, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, defaultTextureProjNormalMap) == 0x10, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, defaultTextureProjNormalDetailMap) == 0x18, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, unk020) == 0x20, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, screenWidth) == 0x24, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, screenHeight) == 0x28, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, frameBufferViewport) == 0x2C, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, unk034) == 0x34, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, unk038) == 0x38, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, unk03C) == 0x3C, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, unk040) == 0x40, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, projectionPosScaleX) == 0x44, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, projectionPosScaleY) == 0x48, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, projectionPosScaleXUI) == 0x4C, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, projectionPosScaleYUI) == 0x50, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, frameCount) == 0x54, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, gUpdateCounter) == 0x58, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, frameID) == 0x5C, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, insideFrame) == 0x60, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, letterbox) == 0x61, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, allowDepthBufferAsTexture) == 0x62, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, shadows) == 0x63, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, compiledShaderThisFrame) == 0x64, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, useEarlyZ) == 0x65, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, unk066) == 0x66, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, unk068) == 0x68, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, defaultTextureBlack) == 0x70, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, defaultTextureWhite) == 0x78, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, defaultTextureGrey) == 0x80, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, defaultHeightMap) == 0x88, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, defaultReflectionCubeMap) == 0x90, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, defaultFaceDetailMap) == 0x98, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, defaultTexEffectMap) == 0xA0, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, defaultTextureNormalMap) == 0xA8, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, defaultTextureDitherNoiseMap) == 0xB0, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, cameraDataCache) == 0xB8, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, unk0C0) == 0xD0, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, jitterX) == 0xD4, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, jitterY) == 0xF4, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, dynamicResolutionWidthRatio) == 0x114, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, dynamicResolutionHeightRatio) == 0x118, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, dynamicResolutionPreviousWidthRatio) == 0x11C, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, dynamicResolutionPreviousHeightRatio) == 0x120, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, dynamicResolutionIncreaseFrameWaited) == 0x124, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, dynamicResolutionLock) == 0x128, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, canIncreaseDynamicResolution) == 0x12C, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, canDecreaseDynamicResolution) == 0x12D, "BSGraphics__State layout");
static_assert(offsetof(BSGraphics__State, canChangeDynamicResolution) == 0x12E, "BSGraphics__State layout");
