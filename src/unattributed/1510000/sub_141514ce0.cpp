// name: HighActorCuller::CullActorList  // src: GUESS (confidence: medium) (walks global high-actor list, per-actor visibility/state checks against cull process, called from Hi)
// sub_141514ce0: walk global actor list at [DAT_1420d68b0+0x228+0x10], update per-entry state, return whether all passed.
#include "types/BSPortalGraph.h"
#include "types/BSOcclusionPlane.h"
#include "types/Struct_1401a9f10.h"
#include "types/BSOcclusionShape.h"
#include "types/NiCamera.h"
#include "types/NiCullingProcess.h"
#include "types/BSMultiBound.h"
#include <windows.h>
#include "types/ShadowSceneNode.h"
#include "types/BSMultiBoundShape.h"
#include "global_names.h"  // global names
struct BSOcclusionPlane;
struct NiCamera;
struct NiPoint3;

namespace {
// Struct_141514ce0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141514ce0_entry {
    char* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char shape[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141514ce0_entry) == 0x18, "Struct_141514ce0_entry layout");
}

namespace {
// Struct_141514ce0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141514ce0_obj {
    unsigned char _pad_0[0x54];
    unsigned char frustumPlanes[0x70];          // 54  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unkC4[0x4];           // C4  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141514ce0_obj) == 0xC8, "Struct_141514ce0_obj layout");
}

struct Pt {
    float x, y, z;
};

extern "C" ShadowSceneNode* DAT_1420d68b0;  // class: ShadowSceneNode (te: heap scan)

extern "C" bool BSOcclusionBox_UpdateFrustumPlanes(void* self, NiCamera* obj);  // 140fe66d0
extern "C" bool BSOcclusionBox_WithinFrustum(void* self, NiCamera* obj, void* fr);  // 140fe6d90
extern "C" void BSOcclusionPlane_UpdateFrustumPlanes(BSOcclusionPlane* self, void* eye);  // 140fe8a60
extern "C" bool sub_140fe8fe0_r(char* self, const Pt& p);
#pragma comment(linker, "/alternatename:sub_140fe8fe0_r=sub_140fe8fe0")
extern "C" bool BSOcclusionPlane_ViewerOnCorrectSide(BSOcclusionPlane* self, const NiPoint3* eye);  // 140fe99a0

namespace {
__forceinline bool vcall150(char* o, char* arg) {
    return ((BSMultiBoundShape*)o)->CompletelyWithinFrustum((void*)arg) != 0;  // class: GUESS (confidence: medium) (read, not recorded)
}
}

extern "C" unsigned char sub_141514ce0(float* eye /* src: GUESS (medium) */, NiCullingProcess* cullProc /* src: GUESS (medium) */, BSMultiBound* bound /* src: GUESS (medium) */) {
    BSMultiBoundShape* boundData = bound->data;  // src: GUESS (medium)
    unsigned char allPassed = 1;  // src: GUESS (medium)
    BSPortalGraph* listHead = g_pMainShadowSceneNode->portalGraph;  // src: GUESS (medium)
    Struct_141514ce0_entry* entry = (Struct_141514ce0_entry*)listHead->occlusionShapes.head;  // src: GUESS (medium)
    if (!entry)
        return 1;
    do {
        if (!allPassed)
            break;
        char** objSlot = (char**)&entry->shape;  // src: GUESS (medium)
        entry = (Struct_141514ce0_entry*)entry->next;
        BSOcclusionShape* obj = (BSOcclusionShape*)*objSlot;  // src: GUESS (medium)
        if (obj) {
            if (obj->IsOcclusionPlane()) {
                int state = *(int*)&obj->cullResult;  // src: GUESS (medium)
                unsigned char passA = (state != 2);  // src: GUESS (medium)
                if (!state) {
                    const Pt& eyeRef = *(const Pt*)&cullProc->camera->world.translate.x;  // src: GUESS (medium)
                    unsigned char passB = sub_140fe8fe0_r((char*)obj, eyeRef);  // src: GUESS (medium)
                    passA = BSOcclusionPlane_ViewerOnCorrectSide((BSOcclusionPlane*)obj, (const NiPoint3*)eye) & passB;
                    *(int*)&obj->cullResult = (passA ^ 1) + 1;
                }
                if (passA) {
                    BSOcclusionPlane_UpdateFrustumPlanes((BSOcclusionPlane*)obj, eye);
                    if (vcall150((char*)boundData, (char*)&((BSOcclusionPlane*)obj)->cachedPlanes))  // src: GUESS (confidence: medium) (read off the code: member BSOcclusionPlane)
                        allPassed = 0;
                }
            } else {
                int state = *(int*)&obj->cullResult;  // src: GUESS (medium)
                unsigned char pass = (state != 2);  // src: GUESS (medium)
                if (!state) {
                    pass = BSOcclusionBox_WithinFrustum(obj, cullProc->camera, &cullProc->planes);
                    if (pass)
                        pass = BSOcclusionBox_UpdateFrustumPlanes(obj, cullProc->camera);
                    *(int*)&obj->cullResult = (pass ^ 1) + 1;
                }
                if (pass && vcall150((char*)boundData, (char*)((Struct_141514ce0_obj*)obj)->frustumPlanes) && vcall150((char*)boundData, (char*)((Struct_141514ce0_obj*)obj)->unkC4))
                    allPassed = 0;
            }
        }
    } while (entry);
    return allPassed;  // src: GUESS (low)
}

#pragma comment(linker, "/include:sub_140fe8fe0")
