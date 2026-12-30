// name: ShadowSceneNode::UpdateLightPortalVisibility  // src: GUESS (confidence: medium) (takes scene and BSLight, walks portalGraph rooms, sets up culling process and portal visibility list)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141513290: updates scene/portal visibility and cell attachments for an object
#include "types/NiRefObject.h"
#include "ref_release.h"
#include "types/BSPortalSharedNode.h"
#include "types/BSMultiBoundNode.h"
#include "types/Struct_140ff7c60.h"
#include "types/BSParabolicCullingProcess.h"
#include "types/NiLight.h"
#include "types/MemoryManager.h"
#include "types/BSPortalGraphEntry.h"
#include "types/BSMultiBoundRoom.h"
#include "types/NiCamera.h"
#include "types/BSPortal.h"
#include "types/NiAVObject.h"
#include "types/BSLight.h"
#include "types/BSPortalGraph.h"
#include "types/ShadowSceneNode.h"
#include <stdint.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_141513290_vtable: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_141513290_vtable {
    unsigned char _pad_0[0x10];
    void* portal;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_141513290_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141513290_data {
    unsigned char _pad_0[0x18];
    char* sceneRootNode;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x10];
    char* portalRootNode;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_141513290_data) == 0x38, "Struct_141513290_data layout");
}

// Opaque_141513290_v105: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141513290_v105;

// Opaque_141513290_v111: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141513290_v111;

// Opaque_141513290_v113: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141513290_v113;

// Opaque_141513290_v97: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141513290_v97;

namespace {
// Struct_141513290_v17: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141513290_v17 {
    unsigned char _pad_0[0x7C];
    float rotationXX;  // 7C  src: GUESS (medium)
    unsigned char _pad_80[0x8];
    float rotationYX;                        // 88  src: GUESS (medium)
    float rotationYY;                        // 8C  src: GUESS (medium)
    unsigned char _pad_90[0x4];
    float rotationZX;  // 94  src: GUESS (medium)
    unsigned char _pad_98[0x4];
    unsigned int rotationZZ;                 // 9C  src: GUESS (medium)
    float positionX;                        // A0  src: GUESS (medium)
    float positionY;                        // A4  src: GUESS (medium)
    float positionZ;                        // A8  src: GUESS (medium)
    unsigned char _pad_AC[0xB4];
    float scale;  // 160  src: GUESS (low)
    unsigned char _pad_164[0x4];
};
static_assert(sizeof(Struct_141513290_v17) == 0x168, "Struct_141513290_v17 layout");
}

struct IAllocatorFunctor;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" char DAT_1436991b8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void BSTArray_NiPointer_NiAVObject_Add(long long* self, long long p);  // 140222820
extern "C" void BSTArray_NiPointer_PushBack_5fba0(long long* arr, long long val);  // 14065fba0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" NiCamera* NiCamera_ctor(char* self);  // 140eef9a0
extern "C" void** BSPortalGraphEntry_ctor(void** self);  // 140fd92c0
extern "C" void BSPortalGraphEntry_SetRoomRoot(BSPortalGraphEntry* self, void* p);  // 140fd9500
extern "C" void BSPortalGraphEntry_SetPortalGraph(BSPortalGraphEntry* self, BSPortalGraph* p);  // 140fd9760
extern "C" char* BSPortalGraph_GetAlwaysRenderAt(char* a, char* b);  // 140fda6c0
extern "C" unsigned int BSPortalGraph_GetAlwaysRenderArrayCount(char* a);  // 140fda6e0
extern "C" unsigned char BSPortalGraph_IsCompatibleEntry(char* a, char* b);  // 140fdadb0
extern "C" void BSTArray_Push_12410(char* self, BSMultiBoundRoom* v);  // 141512410
extern "C" void BSTArray_NiPointer_PushBack_12470(char* self, BSMultiBoundRoom* v);  // 141512470
extern "C" void BSTArray_void_push_back_124e0(char* self, void* v);  // 1415124e0
extern "C" void BSLight_AddObject(long long* self, long long* a, BSParabolicCullingProcess* b, char c);  // 141576390
extern "C" void BSLight_AddObjectCullVis(BSLight* self, long long* a, long long* b, char c);  // 141576490
extern "C" void BSLight_AddAffectedGeometry(BSLight* self);  // 141577100
extern "C" void BSLight_RemoveStaleGeometry(BSLight* self);  // 141577170
extern "C" void* BSParabolicCullingProcess_ctor(char* self, void*);  // 1415868e0
extern "C" void sub_141586c90(BSParabolicCullingProcess* self, char* a, float radius, char flag);

namespace {

__forceinline void* MMAlloc(unsigned long long size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct RefObj {
    void** vtbl;
    volatile long rc;
};

struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr(RefObj* init) : p(init) {
        if (init)
            _InterlockedIncrement(&init->rc);
    }
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1)
            ((void (*)(void*))(*(const NiRefObject_vtbl**)p)->DeleteThis)(p);  // class: GUESS (confidence: high) (read, not recorded)
    }
    __forceinline void Reset() {
        RefObj* old = p;
        p = nullptr;
        if (old) refs::Release((NiRefObject*)old);
    }
    __forceinline void AssignNonNull(RefObj* rhs) {
        _InterlockedIncrement(&rhs->rc);
        p = rhs;
    }
};

struct Arr {
    void** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};

struct Functor {
    void* vtbl;
    void* alloc;
    __forceinline Functor(void* a) : vtbl(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~Functor() { vtbl = vtbl_1417e1408; }
};

__forceinline unsigned ArrFind(Arr* a, void* val) {
    unsigned idx = 0xFFFFFFFF;
    unsigned n = a->size;
    unsigned i = 0;
    if (n) {
        do {
            if (idx != 0xFFFFFFFF)
                break;
            idx = i;
            if (a->data[i] != val)
                idx = 0xFFFFFFFF;
            ++i;
        } while (i < n);
    }
    return idx;
}

__forceinline void ArrPush(Arr* a, void* val) {
    if (ArrFind(a, val) == 0xFFFFFFFF) {
        Functor f(a);
        unsigned idx = BSTArrayBase_AddUninitialized(&a->size, reinterpret_cast<IAllocatorFunctor*>(&f), a->cap, 8u);
        if (idx != 0xFFFFFFFF)
            a->data[idx] = val;
    }
}

struct Alloc2 {
    char pad[0x140];
    static void* operator new(size_t sz) { return MMAlloc(sz); }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline Alloc2() { BSPortalGraphEntry_ctor(reinterpret_cast<void**>(this)); }
};

struct Alloc3 {
    char pad[0x188];
    static void* operator new(size_t sz) { return MMAlloc(sz); }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline Alloc3() { NiCamera_ctor(reinterpret_cast<char*>(this)); }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned char sub_141513290(char* scene /* src: GUESS (high) */, BSLight* bsLight /* src: GUESS (high) */, clib::BSTArray<void>* outArray /* src: GUESS (medium) */, unsigned char updateFlag /* src: GUESS (low) */) {
    ShadowSceneNode* const self_ = (ShadowSceneNode*)scene;  // src: GUESS (medium)
    char isFlag = bsLight->portalStrict;  // src: GUESS (medium) portalStrict byte
    if (!bsLight->IsShadowLight())
        BSLight_AddAffectedGeometry(bsLight);

    BSParabolicCullingProcess* parabolicCullingProcess = (BSParabolicCullingProcess*)*(char**)&bsLight->cullingProcess;
    Struct_141513290_v17* camera;
    if (!parabolicCullingProcess) {
        TagScope tag(0x20);
        void* raw1 = MMAlloc(0x30230);
        parabolicCullingProcess = (BSParabolicCullingProcess*)(raw1 ? static_cast<char*>(BSParabolicCullingProcess_ctor(static_cast<char*>(raw1), 0)) : nullptr);
        void* lightVisibility = new Alloc2();
        camera = (Struct_141513290_v17*)(new Alloc3());
        uint32_t* positionLight = (uint32_t*)bsLight->light;
        *(uint32_t*)&camera->positionX = *(uint32_t*)&((NiLight*)positionLight)->world.translate.x;
        *(uint32_t*)&camera->positionY = *(uint32_t*)&((NiLight*)positionLight)->world.translate.y;
        *(uint32_t*)&camera->positionZ = *(uint32_t*)&((NiLight*)positionLight)->world.translate.z;
        float f = ((NiLight*)bsLight->light)->radius.x;
        sub_141586c90(parabolicCullingProcess, (char*)camera, f, 1);
        *(void**)&parabolicCullingProcess->portalGraphEntry = lightVisibility;
        bsLight->cullingProcess = parabolicCullingProcess;
    } else {
        camera = (Struct_141513290_v17*)parabolicCullingProcess->camera;
        uint32_t* cullLight = (uint32_t*)bsLight->light;
        *(uint32_t*)&camera->positionX = *(uint32_t*)&((NiLight*)cullLight)->world.translate.x;
        *(uint32_t*)&camera->positionY = *(uint32_t*)&((NiLight*)cullLight)->world.translate.y;
        *(uint32_t*)&camera->positionZ = *(uint32_t*)&((NiLight*)cullLight)->world.translate.z;
        if (((char* (*)(char*))(*(BSParabolicCullingProcess_vtbl**)parabolicCullingProcess)->GetRTTI)((char*)parabolicCullingProcess) == BSParabolicCullingProcess_ms_RTTI) {
            float f = ((NiLight*)bsLight->light)->radius.x;
            sub_141586c90(parabolicCullingProcess, (char*)camera, f, 0);
        } else {
            *(char**)&parabolicCullingProcess->camera = (char*)camera;
        }
    }

    NiAVObject* objectNode = bsLight->objectNode;
    if (objectNode) {
        if (outArray)
            BSTArray_NiPointer_NiAVObject_Add(reinterpret_cast<long long*>((char*)outArray), reinterpret_cast<long long>(objectNode));
        else
            BSLight_AddObject(reinterpret_cast<long long*>((char*)bsLight), reinterpret_cast<long long*>(objectNode), parabolicCullingProcess, updateFlag);
    } else {
        BSPortalGraph* portalGraph = self_->portalGraph;
        if (portalGraph && portalGraph->rooms.size > 0) {
            uint32_t* portalLight = (uint32_t*)bsLight->light;
            *(uint32_t*)&camera->positionX = *(uint32_t*)&((NiLight*)portalLight)->world.translate.x;
            *(uint32_t*)&camera->positionY = *(uint32_t*)&((NiLight*)portalLight)->world.translate.y;
            *(uint32_t*)&camera->positionZ = *(uint32_t*)&((NiLight*)portalLight)->world.translate.z;
            NiLight* light = bsLight->light;
            _mm_storeu_ps(&camera->rotationXX, _mm_loadu_ps((const float*)&light->world));
            _mm_storeu_ps(&camera->rotationYY, _mm_loadu_ps(&light->world.rotate.entry[1][1]));
            camera->rotationZZ = *(uint32_t*)&light->world.rotate.entry[2][2];
            parabolicCullingProcess->portalGraphEntry->ResetRoomAccumList();
            parabolicCullingProcess->portalGraphEntry->ClearVisibility();
            if (isFlag) {
                BSPortalGraphEntry* portalGraphEntry = parabolicCullingProcess->portalGraphEntry;
                SmartPtr sp((RefObj*)portalGraphEntry->multiBoundRoomRoot);
                if (!BSPortalGraph_IsCompatibleEntry((char*)g_pMainShadowSceneNode->portalGraph, (char*)parabolicCullingProcess->portalGraphEntry)) {
                    sp.Reset();
                    BSPortalGraphEntry_SetPortalGraph(parabolicCullingProcess->portalGraphEntry, (BSPortalGraph*)(*(void**)&g_pMainShadowSceneNode->portalGraph));
                    parabolicCullingProcess->portalGraphEntry->cellId = ((BSPortalGraph*)g_pMainShadowSceneNode->portalGraph)->cellID;
                }
                float scale = camera->scale;
                float pos[3];
                pos[0] = scale * camera->rotationXX + camera->positionX;
                pos[1] = scale * camera->rotationYX + camera->positionY;
                pos[2] = scale * camera->rotationZX + camera->positionZ;
                if (sp.p) {
                    if (((BSMultiBoundNode*)sp.p)->QPointWithin(pos)) {
                        bool b = (unsigned char)bsLight->IsShadowLight() == 0;
                        self_->UpdateRoomAndPortalVisibility((BSMultiBoundRoom*)sp.p, parabolicCullingProcess, (Struct_140fe6d90*)&parabolicCullingProcess->planes, true, b);
                    } else {
                        sp.Reset();
                    }
                }
                BSPortalGraph* reloadedPortalGraph = self_->portalGraph;
                if (reloadedPortalGraph->rooms.size > 0) {
                    for (RefObj** i = (RefObj**)reloadedPortalGraph->rooms.data;; ++i) {
                        uint32_t cnt = reloadedPortalGraph->rooms.size;
                        RefObj** end = cnt ? (RefObj**)reloadedPortalGraph->rooms.data + cnt : nullptr;
                        if (i == end)
                            break;
                        BSMultiBoundNode* item = (BSMultiBoundNode*)*i;
                        if (item && (RefObj*)item != sp.p) {
                            if (item->QPointWithin(pos)) {
                                bool b = (unsigned char)bsLight->IsShadowLight() == 0;
                                self_->UpdateRoomAndPortalVisibility((BSMultiBoundRoom*)item, parabolicCullingProcess, (Struct_140fe6d90*)&parabolicCullingProcess->planes, true, b);
                                if (!sp.p)
                                    sp.AssignNonNull((RefObj*)item);
                            }
                        }
                    }
                }
                if (!sp.p) {
                    bool b = (unsigned char)bsLight->IsShadowLight() == 0;
                    self_->UpdateRoomAndPortalVisibility(nullptr, parabolicCullingProcess, (Struct_140fe6d90*)&parabolicCullingProcess->planes, true, b);
                }
                BSPortalGraphEntry_SetRoomRoot(parabolicCullingProcess->portalGraphEntry, sp.p);
                char** cursor = reloadedPortalGraph->rooms.size ? (char**)reloadedPortalGraph->rooms.data : nullptr;
                for (;;) {
                    uint32_t cnt = reloadedPortalGraph->rooms.size;
                    char** end = cnt ? (char**)reloadedPortalGraph->rooms.data + cnt : nullptr;
                    if (cursor == end)
                        break;
                    BSMultiBoundRoom* multiBoundRoom = (BSMultiBoundRoom*)(*cursor++);
                    if (multiBoundRoom && !parabolicCullingProcess->portalGraphEntry->GetVisibilityFromMap(multiBoundRoom))
                        bsLight->RemoveLightFromRoomAndPortals(parabolicCullingProcess->portalGraphEntry, multiBoundRoom);
                }
            } else {
                *((char*)&parabolicCullingProcess->portalGraphEntry->visibleUnboundSpace) = 1;
                BSPortalGraphEntry_SetPortalGraph(parabolicCullingProcess->portalGraphEntry, self_->portalGraph);
                float* sphereLight = (float*)bsLight->light;
                float sphere[4];
                sphere[0] = ((NiLight*)sphereLight)->world.translate.x;
                sphere[1] = ((NiLight*)sphereLight)->world.translate.y;
                sphere[2] = ((NiLight*)sphereLight)->world.translate.z;
                sphere[3] = ((NiLight*)sphereLight)->radius.x;
                BSPortalGraph* reloadedPortalGraph = self_->portalGraph;
                char** cursor = reloadedPortalGraph->rooms.size ? (char**)reloadedPortalGraph->rooms.data : nullptr;
                for (;;) {
                    uint32_t cnt = reloadedPortalGraph->rooms.size;
                    char** end = cnt ? (char**)reloadedPortalGraph->rooms.data + cnt : nullptr;
                    if (cursor == end)
                        break;
                    BSMultiBoundRoom* multiBoundRoom = (BSMultiBoundRoom*)(*cursor++);
                    if (multiBoundRoom) {
                        int boundHit = ((int (*)(char*, float*))(*(BSMultiBoundRoom_vtbl**)(multiBoundRoom))->CheckBound2)((char*)multiBoundRoom, sphere);
                        BSPortalGraphEntry* portalGraphEntry = parabolicCullingProcess->portalGraphEntry;
                        if (boundHit)
                            bsLight->AddLightToRoomAndPortals(portalGraphEntry, multiBoundRoom, true);
                        else
                            bsLight->RemoveLightFromRoomAndPortals(portalGraphEntry, multiBoundRoom);
                    }
                }
            }

            if (bsLight->portalSharedNodes.data)
                bsLight->portalSharedNodes.size = 0;

            BSPortalGraphEntry* reloadedPortalGraphEntry = parabolicCullingProcess->portalGraphEntry;
            char** srcCursor = reloadedPortalGraphEntry->multiBoundRoomAccumList.size ? (char**)reloadedPortalGraphEntry->multiBoundRoomAccumList.data : nullptr;
            BSPortalGraphEntry* object;
            for (;;) {
                object = parabolicCullingProcess->portalGraphEntry;
                uint32_t cnt = object->multiBoundRoomAccumList.size;
                char** end = cnt ? (char**)object->multiBoundRoomAccumList.data + cnt : nullptr;
                if (srcCursor == end)
                    break;
                BSMultiBoundRoom* multiBoundRoom = (BSMultiBoundRoom*)(*srcCursor++);
                if (multiBoundRoom) {
                    bool doProcess = false;
                    if (!isFlag) {
                        if (!outArray)
                            BSLight_AddObject(reinterpret_cast<long long*>((char*)bsLight), reinterpret_cast<long long*>((char*)multiBoundRoom), parabolicCullingProcess, updateFlag);
                        doProcess = true;
                    } else if (object->GetVisibilityFromMap(multiBoundRoom)) {
                        if (!outArray)
                            BSLight_AddObjectCullVis(bsLight, reinterpret_cast<long long*>((char*)multiBoundRoom), reinterpret_cast<long long*>(parabolicCullingProcess), updateFlag);
                        doProcess = true;
                    }
                    if (doProcess) {
                        if (ArrFind(reinterpret_cast<Arr*>((char*)&bsLight->rooms), multiBoundRoom) == 0xFFFFFFFF)
                            BSTArray_Push_12410((char*)&bsLight->rooms, multiBoundRoom);
                        ArrPush(reinterpret_cast<Arr*>((char*)&multiBoundRoom->lights), bsLight);
                        if (outArray)
                            BSTArray_NiPointer_PushBack_12470((char*)outArray, multiBoundRoom);
                        for (void** vtable = (void**)multiBoundRoom->portalList.head; vtable;) {
                            BSPortal* portal = (BSPortal*)((Struct_141513290_vtable*)vtable)->portal;
                            vtable = static_cast<void**>(*vtable);
                            if (portal) {
                                ArrPush(reinterpret_cast<Arr*>(&((BSPortalSharedNode*)portal->sharedGeometry)->lights), bsLight);
                                ArrPush(reinterpret_cast<Arr*>((char*)&bsLight->portals), portal);
                                if (outArray) {
                                    Struct_140ff7c60* sharedFrustum = (Struct_140ff7c60*)g_pMainShadowSceneNode->BuildSharedCompoundFrustum(parabolicCullingProcess, portal);
                                    if (sharedFrustum)
                                        parabolicCullingProcess->portalGraphEntry->AddVisibilityToMap((BSMultiBoundRoom*)*(void**)&portal->sharedGeometry, sharedFrustum);
                                    BSTArray_NiPointer_PushBack_5fba0(reinterpret_cast<long long*>((char*)outArray), (long long)portal->sharedGeometry);
                                } else {
                                    void* target = portal->sharedGeometry;
                                    if (ArrFind(reinterpret_cast<Arr*>((char*)&bsLight->portalSharedNodes), target) == 0xFFFFFFFF) {
                                        if (isFlag)
                                            BSLight_AddObjectCullVis(bsLight, static_cast<long long*>(target), reinterpret_cast<long long*>(parabolicCullingProcess), updateFlag);
                                        else
                                            BSLight_AddObject(reinterpret_cast<long long*>((char*)bsLight), static_cast<long long*>(target), parabolicCullingProcess, updateFlag);
                                        BSTArray_void_push_back_124e0((char*)&bsLight->portalSharedNodes, portal->sharedGeometry);
                                    }
                                }
                            }
                        }
                    }
                }
            }

            if (object->visibleUnboundSpace) {
                BSPortalGraph* reloadedPortalGraph = object->portalGraph;
                if (reloadedPortalGraph) {
                    uint32_t size = reloadedPortalGraph->unboundNodes.size;
                    for (uint32_t i = 0; i < size; ++i)
                        BSLight_AddObject(reinterpret_cast<long long*>((char*)bsLight), reloadedPortalGraph->unboundNodes.data ? ((long long**)reloadedPortalGraph->unboundNodes.data)[i] : nullptr, parabolicCullingProcess, updateFlag);
                }
                if (self_->children.freeIdx > 6u) {
                    char* unk30 = ((Struct_141513290_data*)self_->children.data)->portalRootNode;
                    if (unk30) {
                        Opaque_141513290_v97* sceneRoot = (Opaque_141513290_v97*)(long long*)((NiObject*)unk30)->AsNode();
                        if (sceneRoot)
                            BSLight_AddObject(reinterpret_cast<long long*>((char*)bsLight), (long long*)sceneRoot, parabolicCullingProcess, updateFlag);
                    }
                }
            }
            if (BSPortalGraph_GetAlwaysRenderArrayCount((char*)self_->portalGraph)) {
                unsigned index = 0;
                do {
                    NiAVObject* avObject = (NiAVObject*)BSPortalGraph_GetAlwaysRenderAt((char*)self_->portalGraph, reinterpret_cast<char*>(static_cast<uintptr_t>(index)));
                    if (avObject) {
                        if (outArray)
                            BSTArray_NiPointer_NiAVObject_Add(reinterpret_cast<long long*>((char*)outArray), reinterpret_cast<long long>(avObject));
                        else
                            BSLight_AddObject(reinterpret_cast<long long*>((char*)bsLight), reinterpret_cast<long long*>(avObject), parabolicCullingProcess, updateFlag);
                    }
                    ++index;
                } while (index < BSPortalGraph_GetAlwaysRenderArrayCount((char*)self_->portalGraph));
            }
        } else {
            if (outArray) {
                RefObj** refObj = (RefObj**)outArray->data;
                if (refObj) {
                    uint32_t size = outArray->size;
                    for (uint32_t i = 0; i < size; ++i) {
                        RefObj* released = refObj[i];
                        if (released && _InterlockedExchangeAdd(&released->rc, -1) == 1)
                            ((NiRefObject*)released)->DeleteThis();
                    }
                    outArray->size = 0;
                }
            }
            if (scene == (char*)g_pMainShadowSceneNode) {
                char* unk18;
                Opaque_141513290_v111* rootNode;
                if (self_->children.freeIdx > 3u && (unk18 = ((Struct_141513290_data*)self_->children.data)->sceneRootNode) != nullptr)
                    rootNode = (Opaque_141513290_v111*)(long long*)((NiObject*)unk18)->AsNode();
                else
                    rootNode = nullptr;
                BSLight_AddObject(reinterpret_cast<long long*>((char*)bsLight), (long long*)rootNode, nullptr, updateFlag);
                if (self_->children.freeIdx > 6u) {
                    char* unk30 = ((Struct_141513290_data*)self_->children.data)->portalRootNode;
                    if (unk30) {
                        Opaque_141513290_v113* portalRoot = (Opaque_141513290_v113*)(long long*)((NiObject*)unk30)->AsNode();
                        if (portalRoot)
                            BSLight_AddObject(reinterpret_cast<long long*>((char*)bsLight), (long long*)portalRoot, nullptr, updateFlag);
                    }
                }
            } else {
                for (unsigned index = 0; index < self_->children.freeIdx; ++index) {
                    char* childEntry = ((char**)self_->children.data)[index];
                    if (childEntry) {
                        Opaque_141513290_v105* childNode = (Opaque_141513290_v105*)(long long*)((NiObject*)childEntry)->AsNode();
                        if (childNode)
                            BSLight_AddObject(reinterpret_cast<long long*>((char*)bsLight), (long long*)childNode, nullptr, updateFlag);
                    }
                }
            }
            BSPortalGraph* reloadedPortalGraph = self_->portalGraph;
            if (reloadedPortalGraph && BSPortalGraph_GetAlwaysRenderArrayCount((char*)reloadedPortalGraph)) {
                unsigned index = 0;
                do {
                    NiAVObject* avObject = (NiAVObject*)BSPortalGraph_GetAlwaysRenderAt((char*)self_->portalGraph, reinterpret_cast<char*>(static_cast<uintptr_t>(index)));
                    if (avObject && !avObject->parent)
                        BSLight_AddObject(reinterpret_cast<long long*>((char*)bsLight), reinterpret_cast<long long*>((char*)avObject), nullptr, updateFlag);
                    ++index;
                } while (index < BSPortalGraph_GetAlwaysRenderArrayCount((char*)self_->portalGraph));
            }
        }
    }

    unsigned char res = bsLight->IsShadowLight();
    if (!res)
        BSLight_RemoveStaleGeometry(bsLight);
    return res;
}
