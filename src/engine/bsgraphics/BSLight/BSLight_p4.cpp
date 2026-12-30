// BSLight: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLight.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with BSLight.cpp.
#include "types/BSMultiBoundShape.h"
#include "types/NiLight.h"
#include "skd_ints.h"
#include "types/BSLight.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include <xmmintrin.h>
#include "types/NiNode.h"
#include "types/NiObject.h"
#include "types/BSCullingProcess.h"
#include "types/NiAVObject.h"
#include "types/BSGeometry.h"
#include "types/BSParabolicCullingProcess.h"
#include "global_names.h"  // global names
#include "types/ShadowSceneNode.h"

namespace {
// Struct_1415776b0_unk128: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415776b0_unk128 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_1415776b0_unk128) == 0x20, "Struct_1415776b0_unk128 layout");
}
struct ShadowSceneNode;
static __forceinline float sq(float x) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x))); }
namespace {
// Struct_1415776b0_childTarget: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415776b0_childTarget {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (low) (field of BSMultiBoundNode)
    unsigned char _pad_F8[0x30];
    Struct_1415776b0_unk128* multiBound;  // 128  src: GUESS (low) (field of BSMultiBoundNode)
};
static_assert(sizeof(Struct_1415776b0_childTarget) == 0x130, "Struct_1415776b0_childTarget layout");
}
namespace {
// Struct_1415776b0_childRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415776b0_childRef {
    long long unk00;  // 00
    unsigned char _pad_8[0xEC];
    unsigned int unkF4;  // F4
    unsigned char _pad_F8[0x20];
    long long unk118;  // 118
    unsigned char _pad_120[0x2];
    short unk122;  // 122
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1415776b0_childRef) == 0x128, "Struct_1415776b0_childRef layout");
}
namespace {
// Struct_1415776b0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415776b0_node {
    unsigned char _pad_0[0x30];
    void* parent;  // 30  src: GUESS (low) (field of NiNode)
    unsigned char _pad_38[0xBC];
    unsigned int flags;  // F4  src: GUESS (low) (field of NiNode)
    unsigned char _pad_F8[0x20];
    long long children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1415776b0_node) == 0x128, "Struct_1415776b0_node layout");
}
extern "C" void BSLight_AddGeometry(BSLight* self, BSGeometry* o);  // 1415765d0
extern "C" char DAT_1433d4100[];
extern "C" int DAT_1433d3db0;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" char DAT_14331c458[];

// sub_141576db0  name: BSLight::ComputeLightContribution  // src: GUESS (confidence: medium) (computes radius falloff and dot-product shading, stores result in self->luminance and returns it)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_141576db0 -- falloff/attenuation factor from distance + direction dot (stores factor at +0x10 and returns it; was {0x80000000, factor})
float BSLight::ComputeLightContribution(float* point /* src: GUESS (low) */, float* target /* src: GUESS (low) */, NiLight* exclude /* src: GUESS (medium) */) {
    SKD_FN(141576db0);
    NiLight* light = this->light;
    if (light != exclude && (*(unsigned char*)&light->flags & 1) == 0) {
        float falloff = light->radius.x;  // src: GUESS (low)
        float shade = 1.0f;  // src: GUESS (low)
        float k = light->diffuse.blue;  // src: GUESS (low)
        float m = light->fade;  // src: GUESS (low)
        this->luminance = 1.0f;
        float az = point[2];  // src: GUESS (low)
        float warmTerm = m * light->diffuse.red;  // src: GUESS (low)
        k = m * k;
        float dz = az - light->world.translate.z;  // src: GUESS (low)
        float ay = point[1];  // src: GUESS (low)
        float dy = ay - light->world.translate.y;  // src: GUESS (low)
        m = m * light->diffuse.green;
        float ax = point[0];  // src: GUESS (low)
        float dx = ax - light->world.translate.x;  // src: GUESS (low)
        if (*(char*)&this->pointLight != 0) {
            falloff = sq(dx * dx + dy * dy + dz * dz) * (1.0f / falloff);
            if (falloff <= 0.0f) falloff = 0.0f;
            if (1.0f <= falloff) falloff = 1.0f;
            shade = 1.0f - falloff * falloff;
            this->luminance = shade;
            ax = point[0];
            ay = point[1];
            az = point[2];
        }
        float bx = target[0] - ax;  // src: GUESS (low)
        float by = target[1] - ay;  // src: GUESS (low)
        float bz = target[2] - az;  // src: GUESS (low)
        float l = sq(by * by + bx * bx + bz * bz);  // src: GUESS (low)
        if (l <= 1e-06f) {
            bx = 0.0f;
            by = 0.0f;
            bz = 0.0f;
        } else {
            l = 1.0f / l;
            bx = bx * l;
            by = by * l;
            bz = bz * l;
        }
        l = sq(dx * dx + dy * dy + dz * dz);
        if (l <= 1e-06f) {
            dx = 0.0f;
            dy = 0.0f;
            l = 0.0f;
        } else {
            l = 1.0f / l;
            dx = l * dx;
            dy = l * dy;
            l = l * dz;
        }
        if (m <= k) m = k;
        if (m <= warmTerm) m = warmTerm;
        float d = -(bx * dx + dy * by + l * bz);  // src: GUESS (low)
        if (1.0f <= d) d = 1.0f;
        if (d <= 0.0f) d = 0.0f;
        m = d * shade * m;
        this->luminance = m;
        return m;
    }
    return 0.0f;
}

// sub_1415776b0  name: BSLight::ParseObjectAddRadius  // src: LE_MAP (?ParseObjectAddRadius@BSLight@@IAEXPAVNiAVObject@@PAVBSCullingProcess@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1415776b0 -- walk object's children (two levels), visiting visible/loaded ones via sub_141577480
void BSLight::ParseObjectAddRadius(NiNode* pobj /* src: GUESS (medium) */, BSParabolicCullingProcess* cullProcess /* src: GUESS (low) */, char visitAll /* src: GUESS (medium) */) {
    SKD_FN(1415776b0);
    NiNode* resolved = 0;  // src: GUESS (medium)
    if (pobj != 0) resolved = ((NiObject*)pobj)->AsNode();
    Struct_1415776b0_node* node = (Struct_1415776b0_node*)resolved;  // src: GUESS (medium)
    if ((visitAll == 0 || ((node->flags >> 0x1a) & 1) != 0 || this->objectNode != nullptr ||
         ((node->flags >> 0xb) & 1) != 0) &&
        node != 0) {
        NiObject* child30 = (NiObject*)node->parent;  // src: GUESS (low)
        if (child30 == 0 || child30->GetRTTI() != (void*)ShadowSceneNode_ms_RTTI) {
            this->ParseObjectAddRadiusRec((NiAVObject*)node, cullProcess, visitAll);
            return;
        }
        NiLight* lightData = this->light;  // src: GUESS (low)
        float* scale;  // src: GUESS (low)
        if (g_BSShaderManager_SetRenderMode_int == 0x16 || g_BSShaderManager_SetRenderMode_int == 0x11)
            scale = (float*)&g_pMainShadowSceneNode->lightingOffset.x;
        else
            scale = (float*)NiPoint3_ZERO;  // src: GUESS (low)
        float posY = lightData->world.translate.y + scale[1];  // src: GUESS (medium)
        float posZ = lightData->world.translate.z + scale[2];  // src: GUESS (medium)
        float posX = lightData->world.translate.x + scale[0];  // src: GUESS (medium)
        unsigned flagBits = *(unsigned int*)&lightData->radius.x;  // src: GUESS (low)
        float vec4[4];  // src: GUESS (low)
        vec4[0] = posX;
        vec4[1] = posY;
        vec4[2] = posZ;
        *(unsigned*)&vec4[3] = flagBits;
        u64 childIndex = 0;  // src: GUESS (medium)
        unsigned nextIndex;  // src: GUESS (medium)
        if (node->childCount != 0) {
            do {
                void** child = ((void***)node->children)[childIndex];  // src: GUESS (medium)
                if (child != 0) {
                    NiNode* childRef = ((NiObject*)child)->AsNode();  // src: GUESS (medium)
                    if (childRef == 0) {
                        BSGeometry* fallback = (BSGeometry*)(((NiObject*)child)->AsGeometry());  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
                        if (fallback != 0) BSLight_AddGeometry(this, fallback);
                    } else {
                        Struct_1415776b0_childTarget* childTarget;  // src: GUESS (low)
                        void** portalNode;  // src: GUESS (low)
                        if (((((childRef->flags >> 0xb) & 1) != 0 ||
                              (childTarget = (Struct_1415776b0_childTarget*)childRef->AsMultiBoundNode()) == 0) ||
                             (visitAll != 0 && (((childTarget->flags >> 0x1a) & 1) == 0 && this->objectNode == nullptr &&
                                          ((childTarget->flags >> 0xb) & 1) == 0))) ||
                            ((portalNode = (void**)childTarget->multiBound->unk18,
                              ((int (*)(void*, void*))(*(const BSMultiBoundShape_vtbl**)portalNode)->CheckBound_28)(portalNode, vec4) != 0))) {  // class: GUESS (confidence: medium) (read, not recorded)
                            u64 edgeIndex = 0;  // src: GUESS (low)
                            if ((short)childRef->children.freeIdx != 0) {
                                unsigned nextEdge;  // src: GUESS (low)
                                do {
                                    NiAVObject* edge = (NiAVObject*)((char**)childRef->children.data)[edgeIndex];  // src: GUESS (low)
                                    if (edge != 0 && (visitAll == 0 || ((edge->flags >> 0x1a) & 1) != 0 ||
                                                      this->objectNode != nullptr || ((edge->flags >> 0xb) & 1) != 0)) {
                                        this->ParseObjectAddRadiusRec(edge, cullProcess, visitAll);
                                    }
                                    nextEdge = (unsigned)edgeIndex + 1;
                                    edgeIndex = nextEdge;
                                } while (nextEdge < (unsigned short)(short)childRef->children.freeIdx);
                            }
                        }
                    }
                }
                nextIndex = (unsigned)childIndex + 1;
                childIndex = nextIndex;
            } while (nextIndex < (unsigned short)node->childCount);
        }
    }
}
