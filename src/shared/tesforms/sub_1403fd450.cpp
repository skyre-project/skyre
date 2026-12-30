// name: `anonymous namespace'::HandleActiveDynamicEntity  // src: LE_MAP (?HandleActiveDynamicEntity@?A0x85c1a344@@YAXAAVhkpEntity@@_N@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_1403fd450: looks up a ref, updates its cell/3D state, and returns status
#include "types/NiRefObject.h"
#include "types/Struct_1403fcdc0.h"
#include "types/hkpRigidBody.h"
#include "types/BSPortalGraph.h"
#include "types/_enums.h"
#include "types/NiNode.h"
#include "types/TESObjectREFR.h"
#include "types/NiAVObject.h"
#include "types/ShadowSceneNode.h"
#include <intrin.h>
#include <stdint.h>
#include "types/hkpWorldObject.h"
#include "skd_ints.h"
#include "types/TESObjectCELL.h"
#include "global_names.h"  // global names
#include "types/Struct_1403fcdc0_unk00.h"

namespace {
// Struct_1403fd450_children_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403fd450_children_data {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20
};
static_assert(sizeof(Struct_1403fd450_children_data) == 0x28, "Struct_1403fd450_children_data layout");
}

struct Actor;
struct BSPortalGraph;
struct NiAVObject;
struct TESObjectREFR;

typedef char* P;

extern "C" P TESObjectREFR_FindReferenceFor3D(P node);  // 1402eece0
extern "C" NiNode* TESObjectCELL_Get3D(TESObjectCELL* cell);  // 1402be360
extern "C" unsigned char sub_1402e3c40(TESObjectREFR* a);
extern "C" void TESObjectREFR_SetMultiBoundRef(TESObjectREFR* ref, TESObjectREFR* other);  // 140301db0
extern "C" char Actor_ShouldBeRagdolled(Actor* self);  // 140687c20
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void BSPortalGraph_DetachAlwaysRenderChild(BSPortalGraph* self, NiAVObject* p);  // 140fda4e0
extern "C" unsigned long long* hkpWorldObject_GetProperty_47d80(void* out, hkpWorldObject* self, int key);  // 141047d80

extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" unsigned int DAT_1433d3d9c;

namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* sub = p + 0x20;  // src: GUESS (low)
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};
}

extern "C" unsigned int sub_1403fd450(hkpRigidBody* self /* src: GUESS (low) */, bool forceChange /* src: GUESS (low) */) {
    u64 out;  // src: GUESS (low)
    Struct_1403fcdc0* res = (Struct_1403fcdc0*)hkpWorldObject_GetProperty_47d80(&out, self, 2);  // src: GUESS (low)
    TESObjectREFR* node = (TESObjectREFR*)(res->propertyValue ? ((Struct_1403fcdc0_unk00*)res->propertyValue)->unk10 : nullptr);  // src: GUESS (medium)

    RefGuard guard;  // src: GUESS (high)
    if (node) {
        TESObjectREFR* ref = (TESObjectREFR*)TESObjectREFR_FindReferenceFor3D((char*)node);  // src: GUESS (medium)
        if (ref) {
            _InterlockedIncrement((volatile long*)&ref->_refCount);
            guard.p = (char*)ref;

            TESObjectREFR* actor = (ref->formType == FormType::kActorCharacter) ? ref : nullptr;  // src: GUESS (medium)
            if (forceChange && (!actor || Actor_ShouldBeRagdolled((Actor*)actor))) {
                ref->AddChange(4);
            }

            TESObjectCELL* cell = ref->parentCell;
            TESObjectREFR* actor2 = (ref->formType == FormType::kActorCharacter) ? ref : nullptr;  // src: GUESS (low)
            if (cell) {
                NiNode* cellNode = TESObjectCELL_Get3D(cell);  // src: GUESS (medium)
                char** childPtr = nullptr;  // src: GUESS (medium)
                if (actor2) {
                    if (cellNode && cellNode->children.size > 0) {
                        childPtr = (char**)cellNode->children.data;
                    }
                } else {
                    if (cellNode && cellNode->children.size > 4) {
                        childPtr = (char**)((Struct_1403fd450_children_data*)cellNode->children.data)->unk20;
                    }
                }
                if (childPtr) {
                    NiNode* child = (NiNode*)(*childPtr);  // src: GUESS (medium)
                    if (child) {
                        if (TaskQueueInterface_ShouldUseTaskQueue()) {
                            TESObjectCELL::QueueAttachChild(ref, child);
                        } else {
                            if (!actor2 && g_pMainShadowSceneNode->portalGraph) {
                                NiAVObject* obj3d = ref->Get3D2();  // src: GUESS (medium)
                                if (!obj3d->parent) {
                                    BSPortalGraph* mgr = (BSPortalGraph*)(*(char**)&g_pMainShadowSceneNode->portalGraph);  // src: GUESS (medium)
                                    NiAVObject* obj3d2 = ref->Get3D2();  // src: GUESS (medium)
                                    BSPortalGraph_DetachAlwaysRenderChild(mgr, obj3d2);
                                }
                            }
                            NiAVObject* obj3d3 = ref->Get3D2();  // src: GUESS (medium)
                            if ((char*)obj3d3->parent != (char*)child) {
                                unsigned long long vtbl = *(unsigned long long*)child;  // src: GUESS (medium)
                                NiAVObject* obj3d4 = ref->Get3D2();  // src: GUESS (medium)
                                ((void (*)(char*, char*, bool))((const NiNode_vtbl*)vtbl)->AttachChild)((char*)child, (char*)obj3d4, true);
                            }
                        }
                        TESObjectREFR_SetMultiBoundRef(ref, 0);
                    }
                }
            }

            if (sub_1402e3c40(ref)) {
                ++g_FOIslandActivationListener_islandDeactivatedCallback_count;
            }
        }
    }
    return 0;
}
