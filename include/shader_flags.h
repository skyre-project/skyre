// shader_flags.h -- the flags of a shader property, and the bits that make up the technique number a render pass asks
// of its shader (BSRenderPass::passEnum is the shader's first technique number plus those bits).
#pragma once
#include <stdint.h>

// BSShaderProperty::flags. src: COMMONLIB (BSShaderProperty::EShaderPropertyFlag)
namespace shaderflag {

enum : uint64_t {
    kSpecular = 1ull << 0,
    kSkinned = 1ull << 1,
    kTempRefraction = 1ull << 2,
    kVertexAlpha = 1ull << 3,
    kGrayscaleToPaletteColor = 1ull << 4,
    kGrayscaleToPaletteAlpha = 1ull << 5,
    kFalloff = 1ull << 6,
    kEnvMap = 1ull << 7,
    kReceiveShadows = 1ull << 8,
    kCastShadows = 1ull << 9,
    kFace = 1ull << 10,
    kParallax = 1ull << 11,
    kModelSpaceNormals = 1ull << 12,
    kNonProjectiveShadows = 1ull << 13,
    kMultiTextureLandscape = 1ull << 14,
    kRefraction = 1ull << 15,
    kRefractionFalloff = 1ull << 16,
    kEyeReflect = 1ull << 17,
    kHairTint = 1ull << 18,
    kScreendoorAlphaFade = 1ull << 19,
    kLocalMapClear = 1ull << 20,
    kFaceGenRGBTint = 1ull << 21,
    kOwnEmit = 1ull << 22,
    kProjectedUV = 1ull << 23,
    kMultipleTextures = 1ull << 24,
    kRemappableTextures = 1ull << 25,
    kDecal = 1ull << 26,
    kDynamicDecal = 1ull << 27,
    kParallaxOcclusion = 1ull << 28,
    kExternalEmittance = 1ull << 29,
    kSoftEffect = 1ull << 30,
    kZBufferTest = 1ull << 31,
    kZBufferWrite = 1ull << 32,
    kLODLandscape = 1ull << 33,
    kLODObjects = 1ull << 34,
    kNoFade = 1ull << 35,
    kTwoSided = 1ull << 36,
    kVertexColors = 1ull << 37,
    kGlowMap = 1ull << 38,
    kAssumeShadowmask = 1ull << 39,
    kCharacterLighting = 1ull << 40,
    kMultiIndexSnow = 1ull << 41,
    kVertexLighting = 1ull << 42,
    kUniformScale = 1ull << 43,
    kFitSlope = 1ull << 44,
    kBillboard = 1ull << 45,
    kNoLODLandBlend = 1ull << 46,
    kEnvmapLightFade = 1ull << 47,
    kWireframe = 1ull << 48,
    kWeaponBlood = 1ull << 49,
    kHideOnLocalMap = 1ull << 50,
    kPremultAlpha = 1ull << 51,
    kCloudLOD = 1ull << 52,
    kAnisotropicLighting = 1ull << 53,
    kNoTransparencyMultiSample = 1ull << 54,
    kMenuScreen = 1ull << 55,
    kMultiLayerParallax = 1ull << 56,
    kSoftLighting = 1ull << 57,
    kRimLighting = 1ull << 58,
    kBackLighting = 1ull << 59,
    kSnow = 1ull << 60,
    kTreeAnim = 1ull << 61,
    kEffectLighting = 1ull << 62,
    kHDLODObjects = 1ull << 63,
};

}  // namespace shaderflag

// Techniques of BSUtilityShader, which draws depth, normals, shadow maps and shadow masks.
// src: COMMUNITY (Community Shaders, GPL-3.0: UtilityShaderFlags)
namespace utilitytech {

const unsigned int kFirst = 0x2B;

enum : unsigned int {
    kVertexColor = 1u << 0,
    kTexture = 1u << 1,
    kSkinned = 1u << 2,
    kNormals = 1u << 3,
    kBinormalTangent = 1u << 4,
    kAlphaTest = 1u << 7,
    kLodLandscape = 1u << 8,
    kRenderNormal = 1u << 9,
    kRenderNormalFalloff = 1u << 10,
    kRenderNormalClamp = 1u << 11,
    kRenderNormalClear = 1u << 12,
    kRenderDepth = 1u << 13,
    kRenderShadowmap = 1u << 14,
    kRenderShadowmapClamped = 1u << 15,  // with kRenderShadowmap
    kGrayscaleToAlpha = 1u << 15,        // without
    kRenderShadowmapPb = 1u << 16,       // with kRenderShadowmap: of a parabolic light
    kAdditionalAlphaMask = 1u << 16,     // without
    kDepthWriteDecals = 1u << 17,
    kDebugShadowSplit = 1u << 18,
    kDebugColor = 1u << 19,
    kGrayscaleMask = 1u << 20,
    kRenderShadowmask = 1u << 21,        // of the sun
    kRenderShadowmaskSpot = 1u << 22,
    kRenderShadowmaskPb = 1u << 23,
    kRenderShadowmaskDpb = 1u << 24,     // of a light that shines to all sides
    kRenderBaseTexture = 1u << 25,
    kTreeAnim = 1u << 26,
    kLodObject = 1u << 27,
    kLocalMapFogOfWar = 1u << 28,
    kOpaqueEffect = 1u << 29,
};

}  // namespace utilitytech

// Techniques of BSLightingShader: bits, the numbers of lights, and a type in the upper byte.
// src: COMMUNITY (Community Shaders, GPL-3.0: LightingShaderFlags, LightingShaderTechniques)
namespace lightingtech {

const unsigned int kFirst = 0x4800002D;
const int kOtherLightsShift = 3;         // up to 7 lights beside the sun
const int kShadowLightsShift = 6;        // how many of them cast shadows, up to 4
const unsigned int kShadowLightsMask = 7u << kShadowLightsShift;
const int kTypeShift = 24;

enum : unsigned int {
    kVertexColor = 1u << 0,
    kSkinned = 1u << 1,
    kModelSpaceNormals = 1u << 2,
    kSpecular = 1u << 9,
    kSoftLighting = 1u << 10,
    kRimLighting = 1u << 11,
    kBackLighting = 1u << 12,
    kShadowDir = 1u << 13,
    kDefShadow = 1u << 14,
    kProjectedUV = 1u << 15,
    kAnisoLighting = 1u << 16,
    kAmbientSpecular = 1u << 17,
    kWorldMap = 1u << 18,
    kBaseObjectIsSnow = 1u << 19,
    kDoAlphaTest = 1u << 20,
    kSnow = 1u << 21,
    kCharacterLight = 1u << 22,
    kAdditionalAlphaMask = 1u << 23,
};

enum Type : unsigned int {
    kTypeNone = 0,
    kTypeEnvmap = 1,
    kTypeGlowmap = 2,
    kTypeParallax = 3,
    kTypeFacegen = 4,
    kTypeFacegenRGBTint = 5,
    kTypeHair = 6,
    kTypeParallaxOcc = 7,
    kTypeMTLand = 8,
    kTypeLODLand = 9,
    kTypeSnow = 10,
    kTypeMultilayerParallax = 11,
    kTypeTreeAnim = 12,
    kTypeLODObjects = 13,
    kTypeMultiIndexSparkle = 14,
    kTypeLODObjectHD = 15,
    kTypeEye = 16,
    kTypeCloud = 17,
    kTypeLODLandNoise = 18,
    kTypeMTLandLODBlend = 19,
};

}  // namespace lightingtech

// Techniques of BSWaterShader. src: COMMUNITY (Community Shaders, GPL-3.0: WaterShaderFlags, WaterShaderTechniques)
namespace watertech {

const unsigned int kFirst = 0x5C000071;  // the number of a technique whose flags are all off
const int kKindShift = 11;               // 4 bits: up to 7 is the number of lights of a pass that adds specular light, from 8 on one of these
enum : unsigned int { kUnderwater = 8, kLod = 9, kStencil = 10, kSimple = 11 };
enum : unsigned int { kVertexColor = 1u << 0, kDepth = 1u << 4, kVertexAlphaDepth = 1u << 7 };

}  // namespace watertech

// Techniques of BSEffectShader. src: COMMUNITY (Community Shaders, GPL-3.0: EffectShaderFlags)
namespace effecttech {

const unsigned int kFirst = 0x4000002C;

enum : unsigned int {
    kVertexColor = 1u << 0,
    kTexCoord = 1u << 1,
    kTexCoordIndex = 1u << 2,
    kSkinned = 1u << 3,
    kNormals = 1u << 4,
    kBinormalTangent = 1u << 5,
    kTexture = 1u << 6,
    kIndexedTexture = 1u << 7,
    kFalloff = 1u << 8,
    kAddBlend = 1u << 10,
    kMultBlend = 1u << 11,
    kParticles = 1u << 12,
    kStripParticles = 1u << 13,
    kBlood = 1u << 14,
    kMembrane = 1u << 15,
    kLighting = 1u << 16,
    kProjectedUv = 1u << 17,
    kSoft = 1u << 18,
    kGrayscaleToColor = 1u << 19,
    kGrayscaleToAlpha = 1u << 20,
    kIgnoreTexAlpha = 1u << 21,
    kMultBlendDecal = 1u << 22,
    kAlphaTest = 1u << 23,
    kSkyObject = 1u << 24,
};

}  // namespace effecttech
