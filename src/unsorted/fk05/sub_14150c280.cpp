// name: ShadowSceneNode::OnVisible  // src: COMMONLIB (vtable slot 0x34: void OnVisible(NiCullingProcess& a_process, std::int32_t a_alphaGroupIndex) override)
// sub_14150c280: scene/portal culling traversal with scrap-heap flag save/restore
#include "types/NiCamera.h"
#include "types/ScrapHeap.h"
#include "types/NiAVObject.h"
#include "types/Struct_141537460.h"
#include "types/BSPortalGraphEntry.h"
#include "types/BSCullingProcess.h"
#include "types/ShadowSceneNode.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14150c280_v29: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14150c280_v29 {
    unsigned char _pad_0[0x138];
    unsigned char portalList[0x8];  // 138  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14150c280_v29) == 0x140, "Struct_14150c280_v29 layout");
}

namespace {
// Struct_14150c280_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14150c280_item {
    unsigned char _pad_0[0x128];
    void* sharedNode;  // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_14150c280_item) == 0x130, "Struct_14150c280_item layout");
}

namespace {
// Struct_14150c280_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14150c280_node {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (medium)
};
static_assert(sizeof(Struct_14150c280_node) == 0xF8, "Struct_14150c280_node layout");
}

namespace {
// Struct_14150c280_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14150c280_arr {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14150c280_arr) == 0x14, "Struct_14150c280_arr layout");
}

namespace {
// Struct_14150c280_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14150c280_elem {
    unsigned char _pad_0[0x138];
    void* listNode;  // 138  src: GUESS (low)
    unsigned char _pad_140[0x8];
    unsigned int portalCount;  // 148  src: GUESS (low)
    unsigned char _pad_14C[0x4];
};
static_assert(sizeof(Struct_14150c280_elem) == 0x150, "Struct_14150c280_elem layout");
}

namespace {
// Struct_14150c280_root70: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14150c280_root70 {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (medium)
};
static_assert(sizeof(Struct_14150c280_root70) == 0xF8, "Struct_14150c280_root70 layout");
}

namespace {
// Struct_14150c280_root70_end: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14150c280_root70_end {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (medium)
};
static_assert(sizeof(Struct_14150c280_root70_end) == 0xF8, "Struct_14150c280_root70_end layout");
}

namespace {
// Struct_14150c280_v30: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14150c280_v30 {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14150c280_v30) == 0x14, "Struct_14150c280_v30 layout");
}

namespace {
// Struct_14150c280_v13: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14150c280_v13 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x104];
    unsigned char unk130;  // 130
    unsigned char _pad_131[0x7];
};
static_assert(sizeof(Struct_14150c280_v13) == 0x138, "Struct_14150c280_v13 layout");
}

namespace {
typedef unsigned long long u64;
struct MemoryManager;
struct Obj;
struct Pair19;
}

extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void MemoryManager_OneTimeInit(MemoryManager* self, volatile int* once);  // 140cde810
extern "C" void NiAVObject_Cull(NiAVObject* node, BSCullingProcess* visitor, unsigned int bucketIndex);  // 140ee0f30
extern "C" char* BSPortalGraph_GetAlwaysRenderAt(char* a, char* b);  // 140fda6c0
extern "C" unsigned int BSPortalGraph_GetAlwaysRenderArrayCount(char* a);  // 140fda6e0
extern "C" Obj* BSCompoundFrustum_ctor(Obj* self);  // 140ff70f0
extern "C" void BSCompoundFrustum_dtor(Pair19* p);  // 140ff72a0

extern "C" float DAT_1420d6818;
extern "C" unsigned char DAT_1420d6970;
extern "C" void* DAT_1433d3d28;
extern "C" float DAT_1433d4c38;
extern "C" float DAT_1433d4c3c;
extern "C" float DAT_1433d4c40;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct ScopedObj {
    char pad[0xD0];
    __forceinline ScopedObj() { BSCompoundFrustum_ctor((Obj*)this); }
    __forceinline ~ScopedObj() { BSCompoundFrustum_dtor((Pair19*)this); }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_14150c280(ShadowSceneNode* shadowNode /* src: GUESS (low) */, BSCullingProcess* cullProcess /* src: GUESS (low) */, unsigned int cullFlags /* src: GUESS (low) */) {
    cullProcess->ClearSharedMap();
    NiCamera* activeCamera = cullProcess->camera;
    g_TESWaterSystem_UpdateWaterSystem_flag = shadowNode->sceneGraphIndex;
    g_pNiCamera = activeCamera;
    g_ShadowSceneNode_float = (g_ShadowSceneNode_float_3 - g_ShadowSceneNode_float_2) * g_Sky_Update_float + g_ShadowSceneNode_float_2;

    if (shadowNode->portalGraph) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
        unsigned int idx = 0;
        unsigned char* savedFlags = nullptr;

        if (BSPortalGraph_GetAlwaysRenderArrayCount((char*)shadowNode->portalGraph)) {
            unsigned int count = BSPortalGraph_GetAlwaysRenderArrayCount((char*)shadowNode->portalGraph);
            savedFlags = (unsigned char*)heap->Allocate(count, 8);
            unsigned int count2 = BSPortalGraph_GetAlwaysRenderArrayCount((char*)shadowNode->portalGraph);
            memset(savedFlags, 0, count2);
            for (unsigned int i = 0; i < BSPortalGraph_GetAlwaysRenderArrayCount((char*)shadowNode->portalGraph); ++i) {
                NiAVObject* node = (NiAVObject*)BSPortalGraph_GetAlwaysRenderAt((char*)shadowNode->portalGraph, (char*)(uintptr_t)i);  // src: GUESS (confidence: low) (read off the code: node -> NiAVObject)
                if (node) {
                    savedFlags[i] = *(unsigned char*)&node->flags & 1;
                    node->flags |= 1u;
                }
            }
        }

        Struct_14150c280_root70* root70 = (Struct_14150c280_root70*)*(char**)((char*)shadowNode->portalGraph + 0x70);
        if (root70)
            root70->flags |= 1u;

        BSPortalGraphEntry* portalEntry = cullProcess->portalGraphEntry;
        if ((!portalEntry || !portalEntry->visibleUnboundSpace) && ((((*(unsigned int*)&cullProcess->cullMode) - 1) & 0xFFFFFFFD) != 0)) {
            char** iter = portalEntry->multiBoundRoomAccumList.size ? (char**)portalEntry->multiBoundRoomAccumList.data : nullptr;
            for (;;) {
                BSPortalGraphEntry* cur190 = cullProcess->portalGraphEntry;
                unsigned int cnt = cur190->multiBoundRoomAccumList.size;
                char** end = cnt ? ((char**)cur190->multiBoundRoomAccumList.data + cnt) : nullptr;
                if (iter == end)
                    break;
                Struct_14150c280_elem* elem = (Struct_14150c280_elem*)*iter++;
                if (elem) {
                    (*(void (**)(void*, void*, unsigned int))(*(uintptr_t*)elem + 0x1A0))(elem, cullProcess, 0xFFFFFFFFu);
                    if (elem->portalCount) {
                        void** listNode = (void**)elem->listNode;
                        while (listNode) {
                            Struct_14150c280_item* item = (Struct_14150c280_item*)listNode[2];
                            listNode = (void**)*listNode;
                            if (item && cullProcess->AddShared((BSPortalSharedNode*)*(unsigned long long*)&item->sharedNode)) {
                                char* res = shadowNode->BuildSharedCompoundFrustum(cullProcess, (BSPortal*)item);
                                if (res)
                                    cullProcess->portalGraphEntry->AddVisibilityToMap((BSMultiBoundRoom*)item->sharedNode, res);
                                void* obj128 = item->sharedNode;
                                (*(void (**)(void*, void*, unsigned int))(*(uintptr_t*)obj128 + 0x1A0))(obj128, cullProcess, 0xFFFFFFFFu);
                            }
                        }
                    }
                    cullProcess->compoundFrustum = nullptr;
                }
            }
            for (unsigned int j = 4; j < shadowNode->children.freeIdx; ++j) {
                NiAVObject* child = (NiAVObject*)*(void**)((char*)shadowNode->children.data + 8ULL * j);
                if (child)
                    NiAVObject_Cull(child, cullProcess, 0xFFFFFFFFu);
            }
        } else {
            shadowNode->NiNode::OnVisible((NiCullingProcess*)cullProcess, cullFlags);
            Struct_14150c280_arr* arr = (Struct_14150c280_arr*)&cullProcess->portalGraphEntry->multiBoundRoomAccumList;
            if ((((*(unsigned int*)&cullProcess->cullMode) - 1) & 0xFFFFFFFD) == 0)
                arr = (Struct_14150c280_arr*)((char*)shadowNode->portalGraph + 0x40);
            char** iter = arr->count ? *(char***)arr : nullptr;
            {
                ScopedObj scoped;
                for (;;) {
                    unsigned int cnt = arr->count;
                    char** end = cnt ? (*(char***)arr + cnt) : nullptr;
                    if (iter == end)
                        break;
                    Struct_14150c280_v29* roomEntry = (Struct_14150c280_v29*)*iter++;
                    Struct_14150c280_v30* roomList = (Struct_14150c280_v30*)(roomEntry ? (char*)&roomEntry->portalList : ((char*)shadowNode->portalGraph + 0x28));
                    if (roomList->count) {
                        void** listNode = *(void***)roomList;
                        while (listNode) {
                            Struct_14150c280_item* item = (Struct_14150c280_item*)listNode[2];
                            listNode = (void**)*listNode;
                            if (item && cullProcess->AddShared((BSPortalSharedNode*)*(unsigned long long*)&item->sharedNode)) {
                                void* obj128 = item->sharedNode;
                                (*(void (**)(void*, void*, unsigned int))(*(uintptr_t*)obj128 + 0x1A0))(obj128, cullProcess, 0xFFFFFFFFu);
                            }
                        }
                    }
                    cullProcess->compoundFrustum = nullptr;
                }
            }
        }

        if (BSPortalGraph_GetAlwaysRenderArrayCount((char*)shadowNode->portalGraph)) {
            do {
                Struct_14150c280_node* node = (Struct_14150c280_node*)BSPortalGraph_GetAlwaysRenderAt((char*)shadowNode->portalGraph, (char*)(uintptr_t)idx);
                if (node && !savedFlags[idx]) {
                    node->flags &= ~1u;
                    NiAVObject_Cull((NiAVObject*)node, cullProcess, 0xFFFFFFFFu);
                }
                ++idx;
            } while (idx < BSPortalGraph_GetAlwaysRenderArrayCount((char*)shadowNode->portalGraph));
        }

        Struct_14150c280_root70_end* root70_end = (Struct_14150c280_root70_end*)*(char**)((char*)shadowNode->portalGraph + 0x70);
        if (root70_end)
            root70_end->flags &= ~1u;
        heap->Deallocate((u64)savedFlags);
    } else {
        shadowNode->NiNode::OnVisible((NiCullingProcess*)cullProcess, cullFlags);
    }
}
