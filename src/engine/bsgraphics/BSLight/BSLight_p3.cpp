// BSLight: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLight.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSLight.cpp.
#include "types/NiRefObject.h"
#include "types/BSShaderProperty.h"
#include "skd_ints.h"
#include "types/BSGeometry.h"
#include "mem_ref_release_array_helpers.h"
#include "types/NiAVObject.h"
#include "types/BSCullingProcess.h"
#include "types/NiNode.h"
#include "types/NiLight.h"
#include "types/BSLight.h"
#include <math.h>
#include <intrin.h>
#include "types/ShadowSceneNode.h"
#include "global_names.h"  // global names
struct BSCompoundFrustum;
struct BSGeometry;
struct BSLight;
struct BSPortalGraphEntry;
struct BSShaderProperty;
struct NiNode;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void _Init_thread_header(int*);
extern "C" void _Init_thread_footer(int*);
extern "C" int atexit(void (*)());
extern "C" int DAT_143698c00;
extern "C" char* DAT_143698bf8;
extern "C" void sub_1417c6a60();
extern "C" bool BSShaderProperty_QCanBeAffectedByLight(BSShaderProperty*, BSLight*);  // 1414e8350
extern "C" void BSShaderPropertyLightData_AddLight(void*, BSLight*, void*);  // 1415690f0
namespace {
struct RefObj {
    void** vptr;
    volatile long rc;
};
struct Node {
    Node* next;
    Node* prev;
    RefObj* obj;
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void operator delete(void* p) { MMFree(p); }
    __forceinline Node() : next(0), prev(0), obj(0) {}
};
struct Owner {
    char pad[0x18];
    Node* head;
    Node* tail;
    unsigned count;
    char pad2[0x3c];
    Node* cursor;
};
}
extern "C" char DAT_14331d838[];
extern "C" char DAT_14331c458[];
extern "C" char DAT_143327818[];
extern "C" char DAT_14332e278[];
extern "C" int DAT_1433d3db0;
extern "C" ShadowSceneNode* DAT_1420d68b0;  // class: ShadowSceneNode (te: heap scan)
extern "C" BSCompoundFrustum* BSPortalGraphEntry_GetVisibilityFromMap(BSPortalGraphEntry*, NiNode*);  // 140fd9900
extern "C" void BSLight_AddGeometry(BSLight*, BSGeometry*);  // 1415765d0

// sub_1415765d0  name: BSLight::AddGeometry  // src: LE_MAP (?AddGeometry@BSLight@@QAEXPAVNiGeometry@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.1, gap 6.2)
// sub_1415765d0 -- under alloc-tag scope 0x1f: register geometry `geom` with a render-pass
// list owner.  Needs the geometry's shader property (+0x128) with a shader (+0x70) accepting
// the owner (sub_1414e8350).  If the geometry is already in the owner's doubly linked list
// (head +0x18, tail +0x20, count +0x28; nodes {next, prev, NiPointer obj}) it is moved in front
// of the current cursor (+0x68); otherwise a new MemoryManager node is pushed at the head with
// a counted reference (published through the function-static scratch DAT_143698bf8).  In both
// cases the shader then sets up the pass (sub_1415690f0(shader, owner, geom+0xe4)).
void BSLight::AddGeometry(BSGeometry* geom /* src: GUESS (high) */) {
    SKD_FN(1415765d0);
    BSLight* self = this;
    AutoMemContext tag(MC_RENDER_PRIMITIVE);  // src: GUESS (medium)
    if (BSLight_AddGeometry_guard > _Init_thread_epoch) {
        _Init_thread_header(&BSLight_AddGeometry_guard);
        if (BSLight_AddGeometry_guard == -1) {
            atexit(sub_1417c6a60);
            _Init_thread_footer(&BSLight_AddGeometry_guard);
        }
    }
    BSShaderProperty* prop = geom->shaderProperty;  // src: GUESS (medium)
    if (!prop || !prop->lightData || !BSShaderProperty_QCanBeAffectedByLight(prop, self)) return;
    Node* cur = (Node*)self->geomListFence;  // src: GUESS (medium)
    Node* n = cur ? cur : *(Node**)&self->geomList.unk00;  // src: GUESS (medium)
    Node* next;  // src: GUESS (medium)
    for (; n; n = next) {
        next = n->next;
        if ((char*)n->obj == (char*)geom) {
            if (cur && n != cur) {
                Node* h = (Node*)self->geomList.unk00;  // src: GUESS (low)
                if (h == n) {
                    self->geomList.unk00 = next;
                    h = next;
                }
                if (h == cur) self->geomList.unk00 = n;
                if ((Node*)self->geomList.unk08 == n) self->geomList.unk08 = n->prev;
                if (n->next) n->next->prev = n->prev;
                if (n->prev) n->prev->next = n->next;
                Node* p = cur->prev;  // src: GUESS (low)
                n->prev = p;
                n->next = cur;
                if (p) p->next = n;
                cur->prev = n;
            }
            BSShaderPropertyLightData_AddLight(prop->lightData, self, &geom->worldBound);
            return;
        }
    }
    g_pBSTriShape = (char*)geom;
    BSShaderPropertyLightData_AddLight(prop->lightData, self, &geom->worldBound);
    Node* nn = new Node();  // src: GUESS (medium)
    RefObj* old = nn->obj;  // src: GUESS (low)
    RefObj* o = (RefObj*)g_pBSTriShape;  // src: GUESS (low)
    if (old != o) {
        if (o) _InterlockedIncrement(&o->rc);
        nn->obj = o;
        if (old && _InterlockedExchangeAdd(&old->rc, -1) == 1) ((NiRefObject*)old)->DeleteThis();
    }
    nn->prev = 0;
    nn->next = (Node*)self->geomList.unk00;
    if (self->geomList.unk00)
        ((Node*)self->geomList.unk00)->prev = nn;
    else
        self->geomList.unk08 = nn;
    self->geomList.unk00 = nn;
    ++self->geomList.unk10;
    g_pBSTriShape = 0;
}

// sub_141577480  name: BSLight::ParseObjectAddRadiusRec  // src: LE_MAP (?ParseObjectAddRadiusRec@BSLight@@IAEXPAVNiAVObject@@PAVBSCullingProcess@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141577480 -- recursive range visit of a scene node tree for a light: a node flagged 0x800 (+0xf4 bit 11) and a
// light whose NiLight (a1->+0x48) is of type 14331d838 are visited without a range test; otherwise the distance
// (corrected by the camera offset) minus the node radius must be below the light radius. Recurses into children, or
// hands non-node objects to sub_1415765d0.
void BSLight::ParseObjectAddRadiusRec(NiAVObject* sceneObject /* src: GUESS (medium) */, BSCullingProcess* cullProcess /* src: GUESS (medium) */, unsigned char visitAll /* src: GUESS (medium) */) {
    SKD_FN(141577480);
    // retail +0x30 / +0x4c: a node flagged 0x800 and a light of type DAT_14331d838 skip the range test and are
    // visited (`jnz` / `jz` to the visit at +0xeb); only the others must be in range
    if (!((sceneObject->flags >> 11) & 1)) {
        NiLight* light = this->light;
        if (light->GetRTTI() != NiDirectionalLight_ms_RTTI) {
            float dx = light->world.translate.x - sceneObject->worldBound.center.x;
            float dy = light->world.translate.y - sceneObject->worldBound.center.y;
            float dz = light->world.translate.z - sceneObject->worldBound.center.z;
            float* p = (g_BSShaderManager_SetRenderMode_int == 0x16 || g_BSShaderManager_SetRenderMode_int == 0x11) ? (float*)&g_pMainShadowSceneNode->lightingOffset
                                                                                                                    : (float*)NiPoint3_ZERO;
            float ex = dy + p[1], ey = dx + p[0], ez = dz + p[2];
            float d = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(ex * ex + ey * ey + ez * ez))) - sceneObject->worldBound.radius;
            if (d >= light->radius.x) return;
        }
    }
    NiNode* ninode = (NiNode*)((char*)sceneObject->AsNode());  // src: GUESS (medium) AsNode result
    if (!ninode) {
        BSGeometry* geom = (BSGeometry*)((char*)sceneObject->AsGeometry());  // src: GUESS (medium) AsGeometry result
        if (geom) BSLight_AddGeometry(this, geom);
        return;
    }
    if (cullProcess && *(char*)&this->portalStrict) {
        if ((char*)ninode->GetRTTI() == BSMultiBoundRoom_ms_RTTI) {
            if (!BSPortalGraphEntry_GetVisibilityFromMap(cullProcess->portalGraphEntry, ninode)) return;
        } else if ((char*)ninode->GetRTTI() == BSPortalSharedNode_ms_RTTI) {
            if (!BSPortalGraphEntry_GetVisibilityFromMap(cullProcess->portalGraphEntry, ninode)) return;
        }
    }
    u64 i = 0;
    if (ninode->children.freeIdx) {
        do {
            NiAVObject* c = (NiAVObject*)((char**)ninode->children.data)[i];
            if (c) {
                unsigned f = c->flags;
                if ((((f >> 11) & 1) || c->worldBound.radius != 0.0f) && !(f & 1) &&
                    (!visitAll || ((f >> 26) & 1) || this->objectNode || ((c->flags >> 11) & 1)))
                    this->ParseObjectAddRadiusRec(c, cullProcess, visitAll);
            }
            i = (unsigned)(i + 1);
        } while ((unsigned)i < ninode->children.freeIdx);
    }
}
