// name: EffectShaderData::SetDefaults  // src: GUESS (confidence: high) (fills the effect shader data with its default values; TESEffectShader's constructor calls it on its data)
#include "types/_nested.h"
#include <stdint.h>
#include <string.h>

using clib::EffectShaderData;

extern "C" void sub_14026ab40(EffectShaderData* self) {
    constexpr uint32_t kWhite = 0xFFFFFF;
    // the values of D3DBLEND, D3DBLENDOP and D3DCMPFUNC
    enum { kSourceAlpha = 5, kInverseSourceAlpha = 6, kAdd = 1, kEqual = 3, kLessEqual = 4 };

    (uint8_t&)self->unk00 = 0;
    (uint32_t&)self->fillTextureEffectColorKey2 = 0;
    (uint32_t&)self->fillTextureEffectColorKey3 = 0;
    self->membraneShaderSourceBlendMode = kSourceAlpha;
    self->membraneShaderBlendOperation = kAdd;
    self->membraneShaderZTestFunction = kEqual;
    (uint32_t&)self->fillTextureEffectColorKey1 = 0;
    self->fillTextureEffectColorKeyScaleTimeColorKey3Scale = 1.0f;
    self->fillTextureEffectColorKeyScaleTimeColorKey2Scale = 1.0f;
    self->fillTextureEffectColorKeyScaleTimeColorKey1Scale = 1.0f;
    memset(&self->fillTextureEffectColorKeyScaleTimeColorKey1Time, 0, 3 * sizeof(float));
    self->fillTextureEffectAlphaFadeInTime = 0.0f;
    self->fillTextureEffectFullAlphaTime = 0.0f;
    self->fillTextureEffectAlphaFadeOutTime = 0.0f;
    self->fillTextureEffectPersistentAlphaRatio = 0.0f;
    self->fillTextureEffectAlphaPulseAmplitude = 0.0f;
    self->fillTextureEffectAlphaPulseFrequency = 1.0f;
    self->fillTextureEffectTextureAnimationSpeedU = 0.0f;
    self->fillTextureEffectTextureAnimationSpeedV = 0.0f;
    self->fillTextureEffectTextureScaleU = 1.0f;
    self->fillTextureEffectTextureScaleV = 1.0f;
    self->edgeEffectFallOff = 1.0f;
    (uint32_t&)self->edgeEffectColor = 0;
    self->edgeEffectAlphaFadeInTime = 0.0f;
    self->edgeEffectFullAlphaTime = 0.0f;
    self->edgeEffectAlphaFadeOutTime = 0.0f;
    self->edgeEffectPersistentAlphaRatio = 0.0f;
    self->edgeEffectAlphaPulseAmplitude = 0.0f;
    self->edgeEffectAlphaPulseFrequency = 1.0f;
    self->membraneShaderDestBlendMode = kInverseSourceAlpha;
    self->fillTextureEffectFullAlphaRatio = 1.0f;
    self->edgeEffectFullAlphaRatio = 1.0f;
    self->particleShaderSourceBlendMode = kSourceAlpha;
    self->particleShaderDestBlendMode = kInverseSourceAlpha;
    self->particleShaderBlendOperation = kAdd;
    self->particleShaderZTestOperation = kLessEqual;
    self->particleShaderParticleBirthRampUpTime = 0.0f;
    self->particleShaderFullParticleBirthTime = 0.0f;
    self->particleShaderParticleBirthRampDownTime = 0.0f;
    self->particleShaderFullParticleBirthRatio = 1.0f;
    self->particleShaderPersistantParticleCount = 1.0f;
    self->particleShaderParticleLifetime = 1.0f;
    self->particleShaderParticleLifetimeVariance = 0.0f;
    self->birthPositionOffset = 0.0f;
    self->birthPositionOffsetVariance = 0.0f;
    self->particleShaderInitialSpeedAlongNormal = 0.0f;
    self->particleShaderAccelerationAlongNormal = 0.0f;
    self->particleShaderInitialVelocity1 = 0.0f;
    self->particleShaderInitialVelocity2 = 0.0f;
    self->particleShaderInitialVelocity3 = 0.0f;
    self->particleShaderAcceleration1 = 0.0f;
    self->particleShaderAcceleration2 = 0.0f;
    self->particleShaderAcceleration3 = 0.0f;
    self->particleShaderScaleKey1 = 1.0f;
    self->particleShaderScaleKey2 = 1.0f;
    self->particleShaderScaleKey1Time = 0.0f;
    self->particleShaderScaleKey2Time = 1.0f;
    self->colorScale = 1.0f;
    (uint32_t&)self->colorKey1 = kWhite;
    (uint32_t&)self->colorKey2 = kWhite;
    (uint32_t&)self->colorKey3 = kWhite;
    self->colorKey1ColorAlpha = 1.0f;
    self->colorKey2ColorAlpha = 1.0f;
    self->colorKey3ColorAlpha = 1.0f;
    self->colorKey1ColorKeyTime = 0.0f;
    self->colorKey2ColorKeyTime = 0.5f;
    self->colorKey3ColorKeyTime = 1.0f;
    self->particleShaderInitialSpeedAlongNormalVariance = 0.0f;
    self->particleShaderInitialRotation = 0.0f;
    self->particleShaderInitialRotationVariance = 0.0f;
    self->particleShaderRotationSpeed = 0.0f;
    self->particleShaderRotationSpeedVariance = 0.0f;
    self->particleShaderAnimatedStartFrame = 0.0f;
    self->particleShaderAnimatedStartFrameVariance = 0.0f;
    self->particleShaderAnimatedEndFrame = 0.0f;
    self->particleShaderAnimatedLoopStartFrame = 0.0f;
    self->particleShaderAnimatedLoopStartVariance = 0.0f;
    self->particleShaderAnimatedFrameCount = 0.0f;
    self->particleShaderAnimatedFrameCountVariance = 0.0f;
    self->flags = 0;
    self->holesStartTime = 0.0f;
    self->holesEndTime = 10.0f;
    self->holesStartVal = 255.0f;
    self->holesEndVal = 0.0f;
    self->edgeWidthAlphaUnits = 0.0f;
    (uint32_t&)self->edgeColor = 0;
    self->explosionWindSpeed = 0.0f;
    (uint32_t&)self->textureCountU = 1;  // whole numbers here
    (uint32_t&)self->textureCountV = 1;
    self->addonModelsFadeInTime = 1.0f;
    self->addonModelsFadeOutTime = 1.0f;
    self->addonModelsScaleStart = 1.0f;
    self->addonModelsScaleEnd = 1.0f;
    self->addonModelsScaleInTime = 1.0f;
    self->addonModelsScaleOutTime = 1.0f;
    self->ambientSound = nullptr;
    self->addonModels = nullptr;
    (uint16_t&)self->sceneGraphEmitDepthLimit = 0;
}
