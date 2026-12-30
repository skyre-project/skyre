// NiPSysBoundUpdateModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysBoundUpdateModifier.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NiPSysBoundUpdateModifier.cpp.
#include "types/NiBound.h"
#include "types/BSStripPSysData.h"
#include "types/ParticleBoundUpdateContext.h"
#include "types/NiPSysBoundUpdateModifier.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/Struct_BSStripPSysData_stripData_el.h"
#include "types/Struct_NiPSysBoundUpdateModifier_skipBounds_el.h"
struct BSStripPSysData;
extern "C" float DAT_14331c458, DAT_14331c45c, DAT_14331c460;
extern "C" long long NiBound_Merge(void* self, void* srcSphere);  // 140efeca0
extern "C" unsigned short BSStripPSysData_GetPointCount(char* data, unsigned short idx);  // 140fbe0d0
extern "C" void* sub_140fbe250(void* data, unsigned short idx, unsigned short sub);
extern "C" float sub_140fbe220(BSStripPSysData* data, unsigned short idx, unsigned short sub);
extern "C" float sub_140fbe1f0(BSStripPSysData* data, unsigned short idx, unsigned short sub);
struct NiPSysBoundUpdateModifier;
namespace {
// Struct_140fa8580_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa8580_elem {
    unsigned char _pad_0[0xE4];
    float worldBound;  // E4  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fa8580_elem) == 0xE8, "Struct_140fa8580_elem layout");
}
namespace {
// Struct_140fa8580_first: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fa8580_first {
    unsigned char _pad_0[0xE4];
    float boundX;                        // E4  src: GUESS (medium)
    float boundY;                        // E8  src: GUESS (medium)
    float boundZ;                        // EC  src: GUESS (medium)
    float boundRadius;                        // F0  src: GUESS (medium)
    unsigned char _pad_F4[0x4];
};
static_assert(sizeof(Struct_140fa8580_first) == 0xF8, "Struct_140fa8580_first layout");
}
namespace {
// Struct_140fa8580_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fa8580_node {
    unsigned char _pad_0[0xE4];
    float boundX;                        // E4  src: GUESS (medium)
    float boundY;                        // E8  src: GUESS (medium)
    float boundZ;                        // EC  src: GUESS (medium)
    float boundRadius;                        // F0  src: GUESS (medium)
    unsigned char _pad_F4[0x24];
    void* children;  // 118  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fa8580_node) == 0x120, "Struct_140fa8580_node layout");
}
namespace {
struct Vec4 {
    float x;
    float y;
    float z;
    float w;
};

struct Obj {
    char pad00[0x30];
    int16_t cap;
    uint16_t idx;
    char pad34[4];
    Vec4* arr;
};
}
extern "C" void NiPSysBoundUpdateModifier_SetUpdateSkip(NiPSysBoundUpdateModifier* self, short n);
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;

// sub_140fa8800  name: NiPSysBoundUpdateModifier::UpdateStripBounds  // src: LE_MAP (?UpdateStripBounds@NiPSysBoundUpdateModifier@@IAEXMPAVBSStripPSysData@@PAVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Sliced bound update for particle data whose particles carry several sub-points (count from sub_140fbe0d0,
// positions/scales from sub_140fbe250/220/1f0, ring index from data+0xa8 records of 0x28 bytes). Boxes the current
// slice, stores the slice sphere (centre, half-diagonal), zeroes slices >= stride, merges slices 1..stride-1 into
// slice[cur] and publishes the merged sphere at a3+0x14..0x20 (radius 0 -> 1.0). Advances the slice cursor @+0x32.
// a2 (xmm1) and a4 (r9) are passed by the caller but not read.
unsigned int NiPSysBoundUpdateModifier::UpdateStripBounds(float unusedA2 /* src: GUESS (high) */, BSStripPSysData* particleData /* src: GUESS (medium) */, float* unusedA4 /* src: GUESS (high) */) {
    SKD_FN(140fa8800);
    (void)unusedA2;
    (void)unusedA4;
    unsigned short count = (particleData->active);
    short cap = this->updateSkip;
    if (cap == (short)-1) {
        this->SetUpdateSkip((particleData->maxNumVertices) / 0xau + 1);
        cap = this->updateSkip;
    }
    float minx = 3.402823466e+38f, miny = 3.402823466e+38f, minz = 3.402823466e+38f;
    float maxx = -3.402823466e+38f, maxy = -3.402823466e+38f, maxz = -3.402823466e+38f;
    int span = (unsigned int)count / 0xau + 1;
    if ((int)cap < span) span = cap;
    int stride = 1;
    if (span > 1) stride = span;
    unsigned short i = this->updateCount;
    if (i < count) {
        do {
            unsigned short n = BSStripPSysData_GetPointCount((char*)particleData, i);
            if (n >= 2) {
                int sub = ((Struct_BSStripPSysData_stripData_el*)particleData->stripData)[(unsigned long long)i].unk14;
                for (unsigned long long k = n; k; --k) {
                    float* subPos = (float*)sub_140fbe250(particleData, i, sub);  // src: GUESS (low)
                    float subScale = sub_140fbe220(particleData, i, sub);  // src: GUESS (low)
                    float subRadius = subScale * sub_140fbe1f0(particleData, i, sub);  // src: GUESS (low)
                    float x = subPos[0], y = subPos[1];  // src: GUESS (low)
                    int ringSize = ((Struct_BSStripPSysData_stripData_el*)particleData->stripData)[(unsigned long long)i].unk10;  // src: GUESS (low)
                    int nextSub = (sub + 1) % ringSize;  // src: GUESS (low)
                    sub = nextSub < 0 ? ringSize + nextSub : nextSub;
                    float t;
                    t = x - subRadius;
                    minx = t < minx ? t : minx;
                    t = x + subRadius;
                    maxx = t > maxx ? t : maxx;
                    t = y - subRadius;
                    miny = t < miny ? t : miny;
                    t = y + subRadius;
                    maxy = t > maxy ? t : maxy;
                    float z = subPos[2];  // src: GUESS (low)
                    t = z - subRadius;
                    minz = t < minz ? t : minz;
                    t = z + subRadius;
                    maxz = t > maxz ? t : maxz;
                }
            }
            i = i + stride;
        } while (i < count);
        if (minx != 3.402823466e+38f) {
            float* sliceSphere = (float*)&((Struct_NiPSysBoundUpdateModifier_skipBounds_el*)this->skipBounds)[(unsigned long long)this->updateCount];  // src: GUESS (low)
            sliceSphere[2] = (maxz + minz) * 0.5f;
            sliceSphere[0] = (maxx + minx) * 0.5f;
            sliceSphere[1] = (maxy + miny) * 0.5f;
            {
                float dy = maxy - miny, dx = maxx - minx, dz = maxz - minz;
                float s = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(((dy * dy) + (dx * dx)) + (dz * dz))));
                float* sliceSphere2 = (float*)&((Struct_NiPSysBoundUpdateModifier_skipBounds_el*)this->skipBounds)[(unsigned long long)this->updateCount];  // src: GUESS (low)
                sliceSphere2[3] = s * 0.5f;
            }
            unsigned int sliceCount = (unsigned int)(int)(short)this->updateSkip;  // src: GUESS (low)
            for (unsigned int k = stride; k < sliceCount; ++k) {
                float* slicePtr = (float*)&((float(*)[4])this->skipBounds)[(unsigned long long)k];  // src: GUESS (low)
                slicePtr[0] = NiPoint3_ZERO;
                slicePtr[1] = g_HighProcessData_ctor_float;
                slicePtr[2] = g_HighProcessData_ctor_float_2;
                *(unsigned int*)&slicePtr[3] = 0;
            }
            float merged[4];  // src: GUESS (low)
            {
                const unsigned* srcBits = (const unsigned*)&((Struct_NiPSysBoundUpdateModifier_skipBounds_el*)this->skipBounds)[(unsigned long long)this->updateCount];  // src: GUESS (low)
                ((unsigned*)merged)[0] = srcBits[0];
                *(unsigned*)&((NiBound*)merged)->center.y = srcBits[1];
                *(unsigned*)&((NiBound*)merged)->center.z = srcBits[2];
                *(unsigned*)&((NiBound*)merged)->radius = srcBits[3];
            }
            for (unsigned int k = 1; k < (unsigned int)stride; ++k) {
                float* otherSphere = (float*)&((float(*)[4])this->skipBounds)[(unsigned long long)k];  // src: GUESS (low)
                if (otherSphere[3] != 0.0f)
                    NiBound_Merge(merged, otherSphere);  // src: GUESS (low)
            }
            *(unsigned int*)&(particleData->bound.center.x) = ((unsigned*)merged)[0];
            *(unsigned int*)&(particleData->bound.center.y) = *(unsigned*)&((NiBound*)merged)->center.y;
            *(unsigned int*)&(particleData->bound.center.z) = *(unsigned*)&((NiBound*)merged)->center.z;
            (particleData->bound.radius) = merged[3];
            if (merged[3] == 0.0f)
                *(unsigned int*)&(particleData->bound.radius) = 0x3f800000u;
            goto advance;
        }
    }
    (particleData->bound.center.x) = NiPoint3_ZERO;
    (particleData->bound.center.y) = g_HighProcessData_ctor_float;
    (particleData->bound.center.z) = g_HighProcessData_ctor_float_2;
    *(unsigned int*)&(particleData->bound.radius) = 0;
advance:
    unsigned short cur = this->updateCount + 1;
    this->updateCount = cur;
    if ((unsigned int)cur >= (unsigned int)stride)
        this->updateCount = 0;
    return cur;
}

// sub_140fa8580  name: NiPSysBoundUpdateModifier::UpdateMeshBounds  // src: LE_MAP (?UpdateMeshBounds@NiPSysBoundUpdateModifier@@IAEXMPAVNiMeshPSysData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140fa8580: updates sliced bounding sphere and merges slices into target node
void NiPSysBoundUpdateModifier::UpdateMeshBounds(void* unused /* src: GUESS (high) */, ParticleBoundUpdateContext* ctx /* src: GUESS (medium) */) {
    SKD_FN(140fa8580);
    Obj* slices /* src: GUESS (medium) */ = (Obj*)this;
    (void)unused;
    uint16_t count = ctx->particleCount;  // src: GUESS (medium) particle count
    Struct_140fa8580_node* node = (Struct_140fa8580_node*)ctx->particleArray;  // src: GUESS (medium) target node
    if (slices->cap == -1) {
        NiPSysBoundUpdateModifier_SetUpdateSkip((NiPSysBoundUpdateModifier*)slices, ctx->activeCount / 0x14u + 1);
    }

    uint16_t sampleIdx = slices->idx;  // src: GUESS (medium) first sample index
    int sampleStep = count / 0x14u + 1;  // src: GUESS (medium) stride between samples
    if (slices->cap < sampleStep)
        sampleStep = slices->cap;
    if (sampleStep <= 1)
        sampleStep = 1;

    Struct_140fa8580_first* first = (Struct_140fa8580_first*)*(char**)node->children;  // src: GUESS (low) first particle element
    Vec4 bound;  // src: GUESS (medium) running bound sphere
    bound.x = first->boundX;
    bound.y = first->boundY;
    bound.z = first->boundZ;
    bound.w = first->boundRadius;

    // merge each sampled element's bounds into the running sphere
    for (; sampleIdx < count; sampleIdx += (uint16_t)sampleStep) {
        Struct_140fa8580_elem* elem = (Struct_140fa8580_elem*)((char**)node->children)[sampleIdx];  // src: GUESS (low) sampled element
        NiBound_Merge(&bound.x, &elem->worldBound);
    }

    Vec4* slot = &slices->arr[slices->idx];  // src: GUESS (medium) current slice slot
    slot->x = bound.x;
    slot->y = bound.y;
    slot->z = bound.z;
    slices->arr[slices->idx].w = bound.w;

    // unused slices get the default bound
    for (int i = sampleStep; i < slices->cap; ++i) {  // src: GUESS (medium) loop index
        slices->arr[i].x = NiPoint3_ZERO;
        slices->arr[i].y = g_HighProcessData_ctor_float;
        slices->arr[i].z = (*(float*)&g_HighProcessData_ctor_float_2);
        slices->arr[i].w = 0.0f;
    }

    // fold valid slices (w != 0) into the bound
    for (int i = 1; i < sampleStep; ++i) {  // src: GUESS (medium) loop index
        if (slices->arr[i].w != 0.0f) {
            NiBound_Merge(&bound.x, &slices->arr[i].x);
        }
    }

    float w = bound.w;  // src: GUESS (medium) bound radius
    if (w == 0.0f) {
        w = *(float*)ctx->unk48 * *(float*)ctx->unk40;
    }

    node->boundX = bound.x;
    node->boundY = bound.y;
    node->boundZ = bound.z;
    node->boundRadius = w;

    // advance the ring index, wrapping at sampleStep
    ++slices->idx;
    if (slices->idx >= sampleStep) {
        slices->idx = 0;
    }
}
