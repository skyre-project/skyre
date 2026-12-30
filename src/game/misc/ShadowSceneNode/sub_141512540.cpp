// name: `anonymous namespace'::UpdateQueuedLightHelper<&`anonymous namespace'::AddToAccumArray>  // src: FO4_PDB (??$UpdateQueuedLightHelper@$1?AddToAccumArray@?A0x1fd04dba@@YAXPEAV?$BSTArray@V?$NiPointer@VNiAVObject@@@@VBSTArrayHeapAllocator@@@@PEAVNiAVObject@@PEAVBSLight@@PEAVBSCullingProcess@@_N@Z@?A0x1fd04dba@@YAXPEAVShadowSceneNode@@PEAVBSLight@@PEAV?$BSTArray@V?$NiPointer@VNiAVObject@@@@VBSTArrayHeapAllocator@@@@_N@Z, best candidate within its source file (tools: small pool), confidence: low: score 20.7, 4.4 above the next one)
// sub_141512540(scene, geom, outLights, primary):
//   * geom vslot 3 false -> sub_141577100(geom) (paired with sub_141577170 at the end).
//   * geom+0x128 (light-list object, 0x30230 bytes, owning a 0x140-byte light set at +0x30190 and a
//     0x188-byte camera object at +0x18) is created on first use (alloc tag 0x20) or refreshed; the camera gets
//     geom->+0x48 world translate (+0xa0..+0xa8).
//   * geom+0x130 set: only that one entry is added (outLights or sub_141576390).
//   * scene+0x228 empty: outLights is cleared (released) and refilled from the scene's light slots (+0x118,
//     count +0x122; the primary scene DAT_1420d68b0 only slots 3 and 6) plus the scene light set entries that
//     have no +0x30.
//   * else: the light set is refreshed from the scene's lights (geom+0x47: picks the light containing the
//     bound centre via vslot 0x1f8, sub_1415100b0 for each hit; otherwise every light tested through vslot
//     0x208), then each light in the set is cross-linked with geom (geom+0xd8/+0xf0/+0x108 arrays,
//     light+0x180, the light's portal/room nodes at +0x138), and the shadow lights are added.
#include "types/_nested.h"
#include "types/BSMultiBoundNode.h"
#include "types/BSPortalGraphEntry.h"
#include "types/BSCullingProcess.h"
#include "types/NiCamera.h"
#include "types/BSParabolicCullingProcess.h"
#include "types/Struct_140222820.h"
#include "types/NiLight.h"
#include "types/BSPortalSharedNode.h"
#include "types/MemoryManager.h"
#include "types/BSMultiBoundRoom.h"
#include "types/NiRefObject.h"
#include "types/NiNode.h"
#include "types/BSPortalGraph.h"
#include "types/BSPortal.h"
#include "types/BSLight.h"
#include "types/ShadowSceneNode.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_Release_a0_3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Release_a0_3 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_141512540_w_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141512540_w_2 {
    unsigned char _pad_0[0x7C];
    unsigned char worldRotation[0x4];  // 7C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141512540_w_2) == 0x80, "Struct_141512540_w_2 layout");
}

namespace {
// Struct_141512540_w: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141512540_w {
    unsigned char _pad_0[0x9C];
    unsigned int rotationLast;                 // 9C  src: GUESS (medium)
    unsigned int positionX;                 // A0  src: GUESS (low)
    unsigned int positionY;                 // A4  src: GUESS (low)
    unsigned int positionZ;                 // A8  src: GUESS (low)
};
static_assert(sizeof(Struct_141512540_w) == 0xAC, "Struct_141512540_w layout");
}

namespace {
// Struct_141512540_set: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141512540_set {
    unsigned char _pad_0[0x10];
    char* shadows;                        // 10  src: GUESS (low)
    void* rooms;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned int roomCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    char* sharedGraph;  // 30  src: GUESS (low)
    unsigned char _pad_38[0xF8];
    unsigned char hasUnboundNodes;  // 130  src: GUESS (low)
    unsigned char _pad_131[0x7];
};
static_assert(sizeof(Struct_141512540_set) == 0x138, "Struct_141512540_set layout");
}

namespace {
// Struct_141512540_l: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141512540_l {
    unsigned char _pad_0[0x30];
    void* parent;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_141512540_l) == 0x38, "Struct_141512540_l layout");
}

namespace {
// Struct_141512540_cam: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141512540_cam {
    unsigned char _pad_0[0x7C];
    float unk7C;  // 7C
    unsigned char _pad_80[0x8];
    float unk88;  // 88
    unsigned char _pad_8C[0x8];
    float unk94;  // 94
    unsigned char _pad_98[0x4];
    unsigned int unk9C;                 // 9C
    float unkA0;                        // A0
    float unkA4;                        // A4
    float unkA8;                        // A8
    unsigned char _pad_AC[0xB4];
    float unk160;  // 160
    unsigned char _pad_164[0x4];
};
static_assert(sizeof(Struct_141512540_cam) == 0x168, "Struct_141512540_cam layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" ShadowSceneNode* DAT_1420d68b0;  // class: ShadowSceneNode (te: heap scan)
extern "C" char DAT_1436991b8[];  // compared with vslot 0 of the light-list object
extern "C" char DAT_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> vtable
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417e1408[];  // BSTArrayBase::IAllocatorFunctor vtable

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" BSParabolicCullingProcess* BSParabolicCullingProcess_ctor(void* p, void* a2);  // 1415868e0
extern "C" char* BSPortalGraphEntry_ctor(void* p);  // 140fd92c0
extern "C" NiCamera* NiCamera_ctor(void* p);  // 140eef9a0
extern "C" void sub_141586c90(BSParabolicCullingProcess* self, char* cam, float radius, char flag);
extern "C" void BSLight_AddAffectedGeometry(BSLight* geom);  // 141577100
extern "C" void BSLight_RemoveStaleGeometry(BSLight* geom);  // 141577170
extern "C" void BSTArray_NiPointer_NiAVObject_Add(void* arr, void* v);  // 140222820
extern "C" void BSLight_AddObject(BSLight* geom, void* light, BSParabolicCullingProcess* list, char primary);  // 141576390
extern "C" void BSLight_AddObjectCullVis(BSLight* geom, void* light, char* list, char primary);  // 141576490
extern "C" void BSTArray_PushBackAddRef_122e0(Struct_140222820* arr, NiNode* obj);  // 1415122e0
extern "C" void BSPortalGraphEntry_SetPortalGraph(BSPortalGraphEntry* set, BSPortalGraph* lights);  // 140fd9760
extern "C" bool BSPortalGraph_IsCompatibleEntry(char* lights, char* set);  // 140fdadb0
extern "C" void BSPortalGraphEntry_SetRoomRoot(BSPortalGraphEntry* set, void* light);  // 140fd9500
extern "C" unsigned BSPortalGraph_GetAlwaysRenderArrayCount(char* lights);  // 140fda6e0
extern "C" void* BSPortalGraph_GetAlwaysRenderAt(char* lights, unsigned index);  // 140fda6c0
extern "C" void BSTArray_Push_12410(char* arr, BSMultiBoundRoom* v);  // 141512410
extern "C" void BSTArray_NiPointer_PushBack_12470(void* arr, BSMultiBoundRoom* v);  // 141512470
extern "C" void BSTArray_void_push_back_124e0(char* arr, void* v);  // 1415124e0
extern "C" void BSTArray_NiPointer_PushBack_5fba0(Struct_140222820* arr, void* val);  // 14065fba0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* functor, unsigned cap, unsigned elemSize);  // 140ce0a20

namespace {
struct HeapFunctor {
    void* vtbl;
    void* array;
};

// BSTArray<T*> {data +0, capacity +8, size +0x10}
__forceinline unsigned PushSlot(char* arr) {
    HeapFunctor f;
    f.vtbl = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.array = arr;
    const unsigned idx = BSTArrayBase_AddUninitialized(&((clib::BSTArray<void*>*)arr)->size, &f, ((clib::BSTArray<void*>*)arr)->capacity, 8);
    f.vtbl = BSTArrayBase_IAllocatorFunctor_vftable;
    return idx;
}

__forceinline void PushUnique(char* arr, void* v) {
    unsigned found = 0xffffffffu;
    const unsigned size = (unsigned)((clib::BSTArray<void>*)arr)->size;
    for (unsigned i = 0; i < size && found == 0xffffffffu; ++i)
        found = (*(void***)arr)[i] == v ? i : 0xffffffffu;
    if (found == 0xffffffffu) {
        const unsigned idx = PushSlot(arr);
        if (idx != 0xffffffffu)
            (*(void***)arr)[idx] = v;
    }
}

__forceinline bool Contains(char* arr, void* v) {
    unsigned found = 0xffffffffu;
    const unsigned size = (unsigned)((clib::BSTArray<void>*)arr)->size;
    for (unsigned i = 0; i < size && found == 0xffffffffu; ++i)
        found = (*(void***)arr)[i] == v ? i : 0xffffffffu;
    return found != 0xffffffffu;
}

__forceinline void PushRef(char* arr, char* obj) {
    const unsigned idx = PushSlot(arr);
    if (idx != 0xffffffffu) {
        (*(char***)arr)[idx] = obj;
        _InterlockedIncrement((volatile long*)&((NiRefObject*)obj)->_refCount);
    }
}

__forceinline void Release(char* obj) {
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_Release_a0_3*)obj)->unk08[0], -1) == 1)
        ((NiRefObject*)obj)->DeleteThis();
}

__forceinline bool VIsAttached(char* geom) {
    return ((bool (*)(char*))(*(const NiObject_vtbl**)geom)->AsNode)(geom);  // class: GUESS (confidence: medium) (read, not recorded)
}

__forceinline char* VSlot18(char* obj) {
    return (char*)((NiObject*)obj)->AsNode();  // class: GUESS (confidence: medium) (read, not recorded)
}

__forceinline bool VContains(char* light, const float* p) {
    return ((BSMultiBoundNode*)light)->QPointWithin((void*)p);  // class: GUESS (confidence: medium) (read, not recorded)
}

// array view used by the scene light container: data +0x40, count +0x50
__forceinline char** LBegin(BSPortalGraph* c) { return c->rooms.size ? (char**)c->rooms.data : nullptr; }
__forceinline char** LEnd(BSPortalGraph* c) {
    const unsigned n = c->rooms.size;
    return n ? (char**)c->rooms.data + n : nullptr;
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141512540(char* scene, BSLight* geom, Struct_140222820* outLights, unsigned char primary) {
    ShadowSceneNode* const self_ = (ShadowSceneNode*)scene;
    const unsigned char sorted = *(unsigned char*)&geom->portalStrict;
    if (!VIsAttached((char*)geom))
        BSLight_AddAffectedGeometry(geom);

    BSParabolicCullingProcess* list = (BSParabolicCullingProcess*)*(char**)&geom->cullingProcess;
    NiCamera* cam;
    if (!list) {
        // first use: create the light-list object and its light set and camera
        const unsigned savedTag = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x20;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void* p = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30230, 0, false);
        list = p ? BSParabolicCullingProcess_ctor(p, nullptr) : nullptr;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        p = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x140, 0, false);
        char* set = p ? BSPortalGraphEntry_ctor(p) : nullptr;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        p = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x188, 0, false);
        cam = p ? NiCamera_ctor(p) : nullptr;
        Struct_141512540_w* w = (Struct_141512540_w*)*(char**)&geom->light;
        *(unsigned int*)&cam->world.translate.x = w->positionX;
        *(unsigned int*)&cam->world.translate.y = w->positionY;
        *(unsigned int*)&cam->world.translate.z = w->positionZ;
        sub_141586c90(list, (char*)cam, ((NiLight*)geom->light)->radius.x, 1);
        *(char**)&list->portalGraphEntry = set;
        geom->cullingProcess = list;
        core1_tlsAllocTag = savedTag;
    } else {
        cam = list->camera;
        Struct_141512540_w* w = (Struct_141512540_w*)*(char**)&geom->light;
        *(unsigned int*)&cam->world.translate.x = w->positionX;
        *(unsigned int*)&cam->world.translate.y = w->positionY;
        *(unsigned int*)&cam->world.translate.z = w->positionZ;
        if (((void* (*)(void*))(*(const BSCullingProcess_vtbl**)((char*)list))->GetRTTI)((char*)list) == (void*)BSParabolicCullingProcess_ms_RTTI)
            sub_141586c90(list, (char*)cam, ((NiLight*)geom->light)->radius.x, 0);
        else
            list->camera = cam;
    }

    if (void* single = geom->objectNode) {
        // geometry already has a single explicit light: add only that one
        if (outLights)
            BSTArray_NiPointer_NiAVObject_Add(outLights, single);
        else
            BSLight_AddObject(geom, single, list, primary);
    } else if (self_->portalGraph && self_->portalGraph->rooms.size) {
        Struct_141512540_w* w = (Struct_141512540_w*)*(char**)&geom->light;
        *(unsigned int*)&cam->world.translate.x = w->positionX;
        *(unsigned int*)&cam->world.translate.y = w->positionY;
        *(unsigned int*)&cam->world.translate.z = w->positionZ;
        w = (Struct_141512540_w*)*(char**)&geom->light;
        for (int i = 0; i < 0x20; i += 4)
            *(unsigned*)((char*)&cam->world.rotate.entry[0][0] + i) = *(unsigned*)((char*)((Struct_141512540_w_2*)w)->worldRotation + i);
        *(unsigned int*)&cam->world.rotate.entry[2][2] = w->rotationLast;
        list->portalGraphEntry->ResetRoomAccumList();
        list->portalGraphEntry->ClearVisibility();

        if (sorted) {
            Struct_141512540_set* set = (Struct_141512540_set*)list->portalGraphEntry;
            char* cur = set->sharedGraph;
            char* keep = cur;
            if (cur) {
                _InterlockedIncrement((volatile long*)&((NiRefObject*)cur)->_refCount);
                set = (Struct_141512540_set*)list->portalGraphEntry;
            }
            if (!BSPortalGraph_IsCompatibleEntry(((char*)g_pMainShadowSceneNode->portalGraph), (char*)set)) {
                if (cur) {
                    keep = nullptr;
                    Release(cur);
                }
                BSPortalGraphEntry_SetPortalGraph(list->portalGraphEntry, (BSPortalGraph*)((*(char**)&g_pMainShadowSceneNode->portalGraph)));
                list->portalGraphEntry->cellId =
                    g_pMainShadowSceneNode->portalGraph->cellID;
            }
            float centre[3];
            const float r = cam->viewFrustum.fNear;
            centre[2] = r * cam->world.rotate.entry[2][0] + cam->world.translate.z;
            centre[1] = r * cam->world.rotate.entry[1][0] + cam->world.translate.y;
            centre[0] = r * cam->world.rotate.entry[0][0] + cam->world.translate.x;
            if (keep) {
                if (VContains(keep, centre)) {
                    self_->UpdateRoomAndPortalVisibility((BSMultiBoundRoom*)keep, list, (Struct_140fe6d90*)&list->planes, true, !VIsAttached((char*)geom));
                } else {
                    BSMultiBoundRoom* old = (BSMultiBoundRoom*)keep;
                    keep = nullptr;
                    Release((char*)old);
                }
            }
            BSPortalGraph* lights = self_->portalGraph;
            if (lights->rooms.size) {
                for (char** it = ((char**)lights->rooms.data); it != LEnd(lights);) {
                    char* l = *it++;
                    if (!l || l == keep)
                        continue;
                    if (!VContains(l, centre))
                        continue;
                    self_->UpdateRoomAndPortalVisibility((BSMultiBoundRoom*)l, list, (Struct_140fe6d90*)&list->planes, true, !VIsAttached((char*)geom));
                    if (!keep) {
                        _InterlockedIncrement((volatile long*)&((BSMultiBoundNode*)l)->_refCount);
                        keep = l;
                    }
                }
            }
            if (!keep)
                self_->UpdateRoomAndPortalVisibility(nullptr, list, (Struct_140fe6d90*)&list->planes, true, !VIsAttached((char*)geom));
            BSPortalGraphEntry_SetRoomRoot(list->portalGraphEntry, keep);
            for (char** it = LBegin(lights); it != LEnd(lights);) {
                char* l = *it++;
                if (l && !list->portalGraphEntry->GetVisibilityFromMap((NiNode*)l))
                    geom->RemoveLightFromRoomAndPortals(list->portalGraphEntry, (BSMultiBoundRoom*)l);
            }
            if (keep)
                Release(keep);
        } else {
            (*(unsigned char*)&list->portalGraphEntry->visibleUnboundSpace) = 1;
            BSPortalGraphEntry_SetPortalGraph(list->portalGraphEntry, self_->portalGraph);
            NiLight* gw = geom->light;
            float sphere[4];
            const float radius = gw->radius.x;
            sphere[0] = gw->world.translate.x;
            sphere[1] = gw->world.translate.y;
            sphere[2] = gw->world.translate.z;
            sphere[3] = radius;
            char* lights = (char*)self_->portalGraph;
            for (char** it = LBegin((BSPortalGraph*)lights); it != LEnd((BSPortalGraph*)lights);) {
                char* l = *it++;
                if (!l)
                    continue;
                const int hit = ((int (*)(char*, float*))(*(const BSMultiBoundNode_vtbl**)l)->CheckBound2)(l, sphere);
                if (hit)
                    geom->AddLightToRoomAndPortals(list->portalGraphEntry, (BSMultiBoundRoom*)l, true);
                else
                    geom->RemoveLightFromRoomAndPortals(list->portalGraphEntry, (BSMultiBoundRoom*)l);
            }
        }

        if (geom->portalSharedNodes.data)
            geom->portalSharedNodes.size = 0;

        Struct_141512540_set* set = (Struct_141512540_set*)list->portalGraphEntry;
        char** it = set->roomCount ? (char**)set->rooms : nullptr;
        for (;;) {
            set = (Struct_141512540_set*)list->portalGraphEntry;
            const unsigned n = set->roomCount;
            char** end = n ? (char**)set->rooms + n : nullptr;
            if (it == end)
                break;
            BSMultiBoundRoom* light = (BSMultiBoundRoom*)(*it++);
            if (!light)
                continue;
            if (!sorted) {
                if (!outLights)
                    BSLight_AddObject(geom, light, list, primary);
            } else {
                if (!((BSPortalGraphEntry*)set)->GetVisibilityFromMap(light))
                    continue;
                if (!outLights)
                    BSLight_AddObjectCullVis(geom, light, (char*)list, primary);
            }
            if (!Contains((char*)&geom->rooms, light))
                BSTArray_Push_12410((char*)&geom->rooms, light);
            PushUnique((char*)&light->lights, geom);
            if (outLights)
                BSTArray_NiPointer_PushBack_12470(outLights, light);
            for (char** node = (char**)light->portalList.head; node;) {
                char** cur = node;
                node = *(char***)node;
                BSPortal* room = (BSPortal*)(cur[2]);
                if (!room)
                    continue;
                PushUnique((char*)&((BSPortalSharedNode*)room->sharedGeometry)->lights, geom);
                PushUnique((char*)&geom->portals, room);
                if (outLights) {
                    void* r = g_pMainShadowSceneNode->BuildSharedCompoundFrustum(list, room);
                    if (r)
                        list->portalGraphEntry->AddVisibilityToMap((BSMultiBoundRoom*)*(void**)&room->sharedGeometry, r);
                    BSTArray_NiPointer_PushBack_5fba0(outLights, room->sharedGeometry);
                } else {
                    BSPortalSharedNode* rl = room->sharedGeometry;
                    if (!Contains((char*)&geom->portalSharedNodes, rl)) {
                        if (sorted)
                            BSLight_AddObjectCullVis(geom, rl, (char*)list, primary);
                        else
                            BSLight_AddObject(geom, rl, list, primary);
                        BSTArray_void_push_back_124e0((char*)&geom->portalSharedNodes, room->sharedGeometry);
                    }
                }
            }
        }

        set = (Struct_141512540_set*)list->portalGraphEntry;
        if (set->hasUnboundNodes) {
            BSPortalGraph* shadows = (BSPortalGraph*)set->shadows;
            if (shadows && shadows->unboundNodes.size) {
                long long off = 0;
                for (unsigned long long n = shadows->unboundNodes.size; n; --n, off += 8)
                    BSTArray_PushBackAddRef_122e0(outLights, (NiNode*)(*(void**)(off + (char*)shadows->unboundNodes.data)));
            }
            if (self_->children.freeIdx > 6) {
                char* c = ((char*)self_->children.data[6]);
                if (c) {
                    NiNode* v = (NiNode*)VSlot18(c);
                    if (v)
                        BSTArray_PushBackAddRef_122e0(outLights, v);
                }
            }
        }
        if (BSPortalGraph_GetAlwaysRenderArrayCount((char*)self_->portalGraph)) {
            unsigned i = 0;
            do {
                void* l = BSPortalGraph_GetAlwaysRenderAt((char*)self_->portalGraph, i);
                if (l) {
                    if (outLights)
                        BSTArray_NiPointer_NiAVObject_Add(outLights, l);
                    else
                        BSLight_AddObject(geom, l, list, primary);
                }
                ++i;
            } while (i < BSPortalGraph_GetAlwaysRenderArrayCount((char*)self_->portalGraph));
        }
    } else {
        // scene has no light list: rebuild outLights from the scene's light slots
        if (outLights && outLights->items) {
            const unsigned n = outLights->count;
            if (n) {
                char** p = (char**)outLights->items;
                for (u64 k = n; k; --k, ++p) {
                    if (*p)
                        Release(*p);
                }
            }
            outLights->count = 0;
        }
        if (scene == (char*)g_pMainShadowSceneNode) {
            char* v = nullptr;
            if (self_->children.freeIdx > 3) {
                char* c = ((char*)self_->children.data[3]);
                if (c)
                    v = VSlot18(c);
            }
            BSTArray_PushBackAddRef_122e0(outLights, (NiNode*)v);
            if (self_->children.freeIdx > 6) {
                char* c = ((char*)self_->children.data[6]);
                if (c) {
                    NiNode* childLightNode = (NiNode*)VSlot18(c);
                    if (childLightNode)
                        BSTArray_PushBackAddRef_122e0(outLights, childLightNode);
                }
            }
        } else if (self_->children.freeIdx != 0) {
            unsigned i = 0;
            do {
                char* c = ((char*)self_->children.data[i]);
                if (c) {
                    char* v = VSlot18(c);
                    if (v)
                        PushRef((char*)outLights, v);
                }
                ++i;
            } while (i < self_->children.freeIdx);
        }
        char* lights = (char*)self_->portalGraph;
        if (lights && BSPortalGraph_GetAlwaysRenderArrayCount(lights)) {
            unsigned i = 0;
            do {
                Struct_141512540_l* l = (Struct_141512540_l*)BSPortalGraph_GetAlwaysRenderAt((char*)self_->portalGraph, i);
                if (l && !l->parent)
                    PushRef((char*)outLights, (char*)l);
                ++i;
            } while (i < BSPortalGraph_GetAlwaysRenderArrayCount((char*)self_->portalGraph));
        }
    }

    if (!VIsAttached((char*)geom))
        BSLight_RemoveStaleGeometry(geom);
}
