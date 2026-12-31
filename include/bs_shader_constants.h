// bs_shader_constants.h -- the constants of each shader by their number, which is their place in the table of offsets that a vertex or a
// pixel shader has (BSShaderProgramData::constantOffsets, BSPixelShaderState::constantOffsets).
// Names and numbers: COMMUNITY (Community Shaders, GPL-3.0: ShaderCache.cpp). (our file, GPL-3.0-or-later)
#pragma once

namespace renderstate {

namespace lightingconstants {
enum Vertex {
    kWorld = 0, kPreviousWorld = 1, kEyePosition = 2, kLandBlendParams = 3, kTreeParams = 4, kWindTimers = 5, kTextureProj = 6,
    kIndexScale = 7, kWorldMapOverlayParameters = 8, kLeftEyeCenter = 9, kRightEyeCenter = 10, kTexcoordOffset = 11, kHighDetailRange = 12,
    kFogParam = 13, kFogNearColor = 14, kFogFarColor = 15, kBones = 16,
};
enum Pixel {
    kNumLightNumShadowLight = 0, kPointLightPosition = 1, kPointLightColor = 2, kDirLightDirection = 3, kDirLightColor = 4,
    kDirectionalAmbient = 5, kAmbientSpecularTintAndFresnelPower = 6, kMaterialData = 7, kEmitColor = 8, kAlphaTestRef = 9,
    kShadowLightMaskSelect = 10, kVPOSOffset = 11, kProjectedUVParams = 12, kProjectedUVParams2 = 13, kProjectedUVParams3 = 14,
    kSplitDistance = 15, kSSRParams = 16, kWorldMapOverlayParametersPS = 17, kAmbientColor = 18, kFogColor = 19, kColourOutputClamp = 20,
    kEnvmapData = 21, kParallaxOccData = 22, kTintColor = 23, kLODTexParams = 24, kSpecularColor = 25, kSparkleParams = 26,
    kMultiLayerParallaxData = 27, kLightingEffectParams = 28, kIBLParams = 29, kLandscapeTexture1to4IsSnow = 30,
    kLandscapeTexture5to6IsSnow = 31, kLandscapeTexture1to4IsSpecPower = 32, kLandscapeTexture5to6IsSpecPower = 33,
    kSnowRimLightParameters = 34, kCharacterLightParams = 35,
};
}  // namespace lightingconstants

namespace effectconstants {
enum Vertex {
    kWorld = 0, kPreviousWorld = 1, kBones = 2, kEyePosition = 3, kFogParam = 4, kFogNearColor = 5, kFogFarColor = 6, kFalloffData = 7,
    kSoftMaterialVSParams = 8, kTexcoordOffset = 9, kTexcoordOffsetMembrane = 10, kSubTexOffset = 11, kPosAdjust = 12, kMatProj = 13,
};
enum Pixel {
    kPropertyColor = 0, kAlphaTestRef = 1, kMembraneRimColor = 2, kMembraneVars = 3, kPLightPositionX = 4, kPLightPositionY = 5,
    kPLightPositionZ = 6, kPLightingRadiusInverseSquared = 7, kPLightColorR = 8, kPLightColorG = 9, kPLightColorB = 10, kDLightColor = 11,
    kVPOSOffset = 12, kCameraDataEffect = 13, kFilteringParam = 14, kBaseColor = 15, kBaseColorScale = 16, kLightingInfluence = 17,
};
}  // namespace effectconstants

namespace utilityconstants {
enum Vertex {
    kWorld = 0, kTexcoordOffset = 1, kEyePos = 2, kHighDetailRange = 3, kParabolaParam = 4, kShadowFadeParamVS = 5, kTreeParams = 6,
    kWaterParams = 7, kBones = 8,
};
enum Pixel {
    kAlphaTestRef = 0, kRefractionPower = 1, kDebugColor = 2, kBaseColor = 3, kPropertyColor = 4, kFocusShadowMapProj = 5,
    kShadowMapProj = 6, kShadowSampleParam = 7, kShadowLightParam = 8, kShadowFadeParam = 9, kVPOSOffset = 10, kEndSplitDistances = 11,
    kStartSplitDistances = 12, kFocusShadowFadeParam = 13,
};
}  // namespace utilityconstants

namespace waterconstants {
enum Vertex {
    kWorldViewProj = 0, kWorld = 1, kPreviousWorld = 2, kQPosAdjust = 3, kObjectUV = 4, kNormalsScroll0 = 5, kNormalsScroll1 = 6,
    kNormalsScale = 7, kVSFogParam = 8, kVSFogNearColor = 9, kVSFogFarColor = 10, kCellTexCoordOffset = 11, kSubTexOffset = 12,
    kPosAdjustVS = 13, kMatProj = 14,
};
enum Pixel {
    kTextureProj = 0, kShallowColor = 1, kDeepColor = 2, kReflectionColor = 3, kFresnelRI = 4, kBlendRadius = 5, kPosAdjust = 6,
    kReflectPlane = 7, kCameraDataWater = 8, kProjData = 9, kVarAmounts = 10, kFogParam = 11, kFogNearColor = 12, kFogFarColor = 13,
    kSunDir = 14, kSunColor = 15, kNumLights = 16, kLightPos = 17, kLightColor = 18, kWaterParams = 19, kDepthControl = 20,
    kSSRParams = 21, kSSRParams2 = 22, kNormalsAmplitude = 23, kVPOSOffset = 24,
};
}  // namespace waterconstants

namespace skyconstants {
enum Vertex {
    kWorldViewProj = 0, kWorld = 1, kPreviousWorld = 2, kBlendColor = 3, kEyePosition = 4, kTexCoordOff = 5, kVParams = 6,
};
enum Pixel {
    kPParams = 0,
};
}  // namespace skyconstants

namespace grassconstants {
enum Vertex {
    kWorldViewProj = 0, kWorldView = 1, kWorld = 2, kPreviousWorld = 3, kFogNearColor = 4, kWindVector = 5, kWindTimer = 6,
    kDirLightDirection = 7, kPreviousWindTimer = 8, kDirLightColor = 9, kAlphaParam1 = 10, kAmbientColor = 11, kAlphaParam2 = 12,
    kScaleMask = 13, kShadowClampValue = 14,
};
}  // namespace grassconstants

namespace distanttreeconstants {
enum Vertex {
    kInstanceData = 0, kWorldViewProj = 1, kWorld = 2, kPreviousWorld = 3, kFogParam = 4, kFogNearColor = 5, kFogFarColor = 6,
    kDiffuseDir = 7, kIndexScale = 8,
};
enum Pixel {
    kDiffuseColor = 0, kAmbientColor = 1,
};
}  // namespace distanttreeconstants

namespace bloodsplatterconstants {
enum Vertex {
    kWorldViewProj = 0, kLightLoc = 1, kCtrl = 2,
};
enum Pixel {
    kAlpha = 0,
};
}  // namespace bloodsplatterconstants

namespace particleconstants {
enum Vertex {
    kWorldViewProj = 0, kPrevWorldViewProj = 1, kPrecipitationOcclusionWorldViewProj = 2, kVars0 = 3, kVars1 = 4, kVars2 = 5, kVars3 = 6,
    kVars4 = 7, kColor1 = 8, kColor2 = 9, kColor3 = 10, kVelocity = 11, kAcceleration = 12, kScaleAdjust = 13, kWind = 14,
};
enum Pixel {
    kColorScale = 0, kTextureSize = 1,
};
}  // namespace particleconstants

}  // namespace renderstate
