// BSFadeNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFadeNode.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSFadeNode.cpp.
#include <stdint.h>
#include <intrin.h>
#include "types/BSFadeNode.h"
#include <math.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

// Opaque_1414e6170_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414e6170_ctx;
extern "C" float DAT_1420d666c;
extern "C" float DAT_1420d6670;
extern "C" float DAT_1420d6674;
extern "C" float DAT_1420d6678;
extern "C" float DAT_1420d668c;
extern "C" int32_t DAT_1420d6690;
extern "C" float DAT_1420d68d4;
extern "C" float DAT_1433d3c14;
namespace {
__forceinline float sse_min(float a, float b) {
    return _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(a), _mm_set_ss(b)));
}
__forceinline float sse_max(float a, float b) {
    return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(a), _mm_set_ss(b)));
}
}
extern "C" float crt_powf(float, float);  // 1415a98ca
extern "C" float crt_logf(float);  // 1415a993c
extern "C" char DAT_1420d663c;
extern "C" float DAT_1420d667c;
extern "C" float DAT_1420d6680;
extern "C" float DAT_1420d6684;
extern "C" float DAT_1420d6694;
extern "C" float DAT_1433d3c2c;
extern "C" float DAT_1433d3c38;
extern "C" float DAT_1433d3c5c;
extern "C" float DAT_1433d3c68;
extern "C" char DAT_1433d3cd8[];
extern "C" float DAT_1434869a8;
extern "C" float DAT_1420d6640[];
extern "C" float DAT_1420d6688;

// sub_1414e6170  name: BSFadeNode::UpdateFadeAmount  // src: LE_MAP (?UpdateFadeAmount@BSFadeNode@@QAE_NMABUFadeUpdateData@1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1414e6170: updates fade/alpha state (+0x130, +0x140, and bit 14 of +0xF4) based on distance and timers
bool BSFadeNode::UpdateFadeAmount(float targetFade /* src: GUESS (medium) */, Opaque_1414e6170_ctx* ctx /* src: GUESS (low) */) {
    SKD_FN(1414e6170);
    float outFade = 0.0f;  // out-param of sub_1414e7120 (src: GUESS (low))
    bool result = false;
    float dist = this->ComputeFadeAmount((const float*)ctx, &outFade);  // src: GUESS (low)

    if ((this->flags >> 27) & 1) {
        this->DetermineMeshLODLevel(outFade);  // src: GUESS (low)
    }

    uint8_t state = this->fadeStateFlags & 0xF;
    if (state != 8 && *(int32_t*)&this->frameCounter < BSFadeNode_iFadeCounter - 20 && 600.0f > (*(float*)&this->boundRadius)) {
        uint32_t flags;
        if (dist > BSFadeNode_fFadeInAlphaThreshold || (((flags = this->flags) >> 14) & 1) && dist > BSFadeNode_fFadeOutAlphaThreshold) {
            this->flags |= 0x4000u;
            this->currentFade = 1.0f;
        } else {
            this->currentFade = 0.0f;
            this->flags = flags & ~0x4000u;
        }
    }

    bool flag109 = (this->flags02 & 1) != 0;
    float highThresh = BSFadeNode_fFadeInAlphaThreshold;
    float lowThresh = BSFadeNode_fFadeOutAlphaThreshold;

    if (!flag109) {
        uint32_t flags = this->flags;
        bool bit14 = ((flags >> 14) & 1) != 0;
        if (bit14 && (targetFade != 1.0f || this->previousMaxes != 1.0f)) {
            result = true;
            float step = sse_min(g_BSFadeNode_UpdateFadeAmount_float_2 / g_Main_Init_float, g_BSFadeNode_UpdateFadeAmount_float);
            if (targetFade > 1.5f) {
                targetFade -= 2.0f;
            } else {
                float cur = this->previousMaxes;
                if (targetFade < cur) {
                    targetFade = sse_max(cur - step, targetFade);
                } else {
                    targetFade = sse_min(cur + step, targetFade);
                }
            }
            this->currentFade = targetFade;
            this->previousMaxes = targetFade;
            return result;
        }

        if ((!bit14 && dist > highThresh) ||
            (this->currentFade > 0.0f && this->currentFade < 1.0f && dist > lowThresh)) {
            if (BSFadeNode_iFadeCounter - (int32_t)this->frameCounter > 1 && state != 8) {
                this->currentFade = 1.0f;
                this->flags = flags | 0x4000u;
                return result;
            }
            float step = sse_min(g_BSFadeNode_UpdateFadeAmount_float_2 / BSFadeNode_fFadeInTime, g_BSFadeNode_UpdateFadeAmount_float);
            float nextVal = sse_min(step + this->currentFade, 1.0f);
            this->currentFade = nextVal;
            if (nextVal >= 1.0f) {
                this->flags = flags | 0x4000u;
            }
            return result;
        }
    }

    uint32_t flags = this->flags;
    if (!(((flags >> 14) & 1) && (flag109 || dist < lowThresh))) {
        float cur = this->currentFade;
        if (cur <= 0.0f || cur >= 1.0f || (!flag109 && dist >= highThresh)) {
            return result;
        }
    }

    if (BSFadeNode_iFadeCounter - (int32_t)this->frameCounter > 1 && state != 8) {
        this->currentFade = 0.0f;
        this->flags = flags & ~0x4000u;
    } else {
        float step = sse_min(g_BSFadeNode_UpdateFadeAmount_float_2 / BSFadeNode_fFadeOutTime, g_BSFadeNode_UpdateFadeAmount_float);
        float nextVal = sse_max(this->currentFade - step, 0.0f);
        this->currentFade = nextVal;
        if (nextVal <= 0.0f) {
            this->flags = flags & ~0x4000u;
        }
    }
    return result;
}

// sub_1414e6440  name: BSFadeNode::DetermineMeshLODLevel  // src: LE_MAP (?DetermineMeshLODLevel@BSFadeNode@@QAEXM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: low) (named from their use)
// Updates object LOD fade state and transition progress at +0x14C..+0x153.
void BSFadeNode::DetermineMeshLODLevel(float lodDistance /* src: GUESS (low) */) {
    SKD_FN(1414e6440);
    BSFadeNode* p = this;

    uint8_t origByte = this->meshLODLevels;  // src: GUESS (medium)
    uint8_t swapped152 = (origByte << 4) | (origByte & 0x0F);  // src: GUESS (medium) nibble swap
    uint8_t newFlags153 = this->fadeStateFlags & 0x7F;  // src: GUESS (medium)
    this->meshLODLevels = swapped152;
    this->fadeStateFlags = newFlags153;

    uint8_t fadeState = swapped152 & 0x0F;  // src: GUESS (low)
    if (((newFlags153 & 0xF0) == 0x20 && this->currentFade == 1.0f) || !BSFadeNode_bFadeEnabled) {
        float scale = 1.0f;  // src: GUESS (low)
        if ((this->flags02 & 2) != 0) {
            float ratio = crt_logf(p->worldBound.radius / BSFadeNode_fMeshLODFadeBound) * fInvLog2;  // src: GUESS (low)
            scale = crt_powf(g_BSFadeNode_float_2, ratio);
        }

        float baseThreshold;  // src: GUESS (low)
        const float* thresholdPtr;  // src: GUESS (low)
        if ((newFlags153 & 0x0F) == 4 &&
            this->GetRTTI() == static_cast<void*>(BSTreeNode_ms_RTTI)) {
            baseThreshold = g_BSFadeNode_float_5;
            thresholdPtr = &g_BSFadeNode_float_6;
        } else {
            baseThreshold = g_BSFadeNode_float_4;
            thresholdPtr = &g_BSFadeNode_data;
        }

        float minVal = g_BSShaderManager_Initialize_float_5;  // src: GUESS (low)
        float upperThreshold = baseThreshold * scale;  // src: GUESS (low)
        if (baseThreshold > 0.0f) {
            upperThreshold = (minVal > upperThreshold) ? minVal : upperThreshold;
        }

        float lowerRaw = *thresholdPtr;  // src: GUESS (low)
        float lowerThreshold = lowerRaw * scale;  // src: GUESS (low)
        if (lowerRaw > 0.0f) {
            lowerThreshold = (minVal > lowerThreshold) ? minVal : lowerThreshold;
        }

        if (lodDistance > upperThreshold) {
            fadeState = 1;
        } else {
            fadeState = !(lodDistance > lowerThreshold) + 2;
        }
    }

    if ((int32_t)p->frameCounter >= BSFadeNode_iFadeCounter - 0x14 && BSFadeNode_bFadeEnabled) {
        uint8_t flags153 = this->fadeStateFlags;  // src: GUESS (medium)
        uint8_t state = flags153 & 0x70;  // src: GUESS (medium)
        if (state > 0x20) {
            // fading in: advance progress toward 1.0
            uint8_t newFlags = (flags153 & 0xBF) | 0x30;  // src: GUESS (medium)
            this->fadeStateFlags = newFlags;
            float progress = (g_BSFadeNode_UpdateFadeAmount_float_2 / BSFadeNode_fMeshLODFadeTime) + this->meshLODFadeAmount;  // src: GUESS (medium)
            progress = progress < 1.0f ? progress : 1.0f;
            this->meshLODFadeAmount = progress;
            if (progress == 1.0f) {
                uint8_t cur = this->meshLODLevels;  // src: GUESS (low)
                this->meshLODLevels = cur ^ ((cur ^ (cur + 1)) & 0x0F);
                this->fadeStateFlags = (newFlags & 0x2F) | 0x80;
            }
        } else if (state < 0x20) {
            // fading out: decrease progress toward 0.0
            float curFade = this->meshLODFadeAmount;  // src: GUESS (medium)
            uint8_t newFlags = (flags153 & 0x9F) | 0x10;  // src: GUESS (medium)
            this->fadeStateFlags = newFlags;
            float nextFade = curFade - (g_BSFadeNode_UpdateFadeAmount_float_2 / BSFadeNode_fMeshLODFadeTime);  // src: GUESS (medium)
            nextFade = nextFade > 0.0f ? nextFade : 0.0f;
            this->meshLODFadeAmount = nextFade;
            if (nextFade == 0.0f) {
                this->fadeStateFlags = (newFlags & 0x0F) | 0xA0;
            }
        } else {
            uint8_t cur = this->meshLODLevels;  // src: GUESS (medium)
            uint8_t hi = cur >> 4;  // src: GUESS (medium)
            if (hi < fadeState) {
                *reinterpret_cast<uint32_t*>(&this->meshLODFadeAmount) = 0;
                this->fadeStateFlags = (flags153 & 0x0F) | 0xC0;
            } else if (hi > fadeState) {
                *reinterpret_cast<uint32_t*>(&this->meshLODFadeAmount) = 0x3F800000u;
                this->fadeStateFlags = (flags153 & 0x0F) | 0x80;
                this->meshLODLevels = (cur & 0xF0) | fadeState;
            }
        }
    } else {
        this->meshLODLevels = (this->meshLODLevels & 0xF0) | fadeState;
        this->fadeStateFlags = (this->fadeStateFlags & 0xAF) | 0x20;
    }
}

// sub_1414e6a30  name: BSFadeNode::CheckFadeRadius  // src: FO4_PDB (order: between 1414e6850 and 1414e6c10; position, no other candidate close, 1 direct neighbour paired; FO4 size 477, here 419)
// sub_1414e6a30 - distance-based fade test; returns whether the object stays visible
char BSFadeNode::CheckFadeRadius(float* camera /* src: GUESS (low) (shape only: float array, offsets match world transform) */) {
    SKD_FN(1414e6a30);
    if (BSFadeNode_bFadeEnabled) {
        int flags = this->flags;  // src: GUESS (medium) (bit 15 tested below)
        if (!((unsigned char)(flags >> 15) & 1)) {
            // 0xA0..0xA8 are not header members; offsets used as-is
            float camScale = camera[0x61];  // src: GUESS (low)
            float dx = this->world.translate.x - camera[0x28];  // src: GUESS (low)
            float dy = this->world.translate.y - camera[0x29];  // src: GUESS (low)
            float dz = this->world.translate.z - camera[0x2A];  // src: GUESS (low)
            uint8_t fadeType = this->fadeStateFlags;  // src: GUESS (medium)
            uint8_t fadeCategory = fadeType & 0xF;  // src: GUESS (medium)
            float fadeMult = 1.0f;  // src: GUESS (low)
            if ((unsigned char)((fadeType & 0xF) - 1) <= 9u)
                fadeMult = g_BSFadeNode_float[fadeType & 0xF];
            if (fadeCategory == 6) {
                *(int*)&this->currentFade = 0;
                this->flags = flags & 0xFFFFBFFF;
            }
            // 0xF0 lies inside worldBound (radius), not a separate member
            this->boundRadius = *(int*)&this->worldBound.radius;
            if (fadeCategory == 1 || (unsigned char)(fadeCategory - 4) <= 2u) {
                this->frameCounter = (BSFadeNode_iFadeCounter);
                return 0;
            }
            if (fadeMult <= 0.0f) {
                this->currentFade = 1.0f;
                this->flags |= 0x4000u;
                return 1;
            }
            float threshold = camScale / fadeMult;  // src: GUESS (low)
            float fadeEnd = g_BSFadeNode_float_3 * this->farDistSqr;  // src: GUESS (low)
            float fadeStart = g_BSFadeNode_float_3 * this->fadeNodeMinNearDistance;  // src: GUESS (low)
            float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dx * dx + dy * dy + dz * dz)));  // src: GUESS (medium)
            float scaledDist = (dist > 0.0f ? dist : 0.0f) * threshold;  // src: GUESS (low)
            if (scaledDist > fadeEnd || (scaledDist > fadeStart && (1.0f - (scaledDist - fadeStart) / (fadeEnd - fadeStart)) < BSFadeNode_fFadeOutAlphaThreshold)) {
                return 0;
            }
        }
    }
    this->flags |= 0x4000u;
    this->currentFade = 1.0f;
    return 1;
}
