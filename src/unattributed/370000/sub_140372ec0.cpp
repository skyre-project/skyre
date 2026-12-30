// name: AddOcclusionPlane_Execute  // src: EXE (script command table entry 142090740 "AddOcclusionPlane": its execute function)
// sub_140372ec0: script command creating or clearing refcounted transform entries
#include "types/NiRefObject.h"
#include "types/Struct_1401a9f10.h"
#include "types/MemoryManager.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/BSSceneGraph.h"
#include "types/ShadowSceneNode.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "types/SceneGraph.h"
#include "global_names.h"  // global names
struct BSOcclusionPlane;
struct BSOcclusionShape;
struct BSPortalGraph;
struct MemoryManager;

namespace {
// Struct_140372ec0_product: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140372ec0_product {
    unsigned char _pad_0[0x20];
    int rotationEnd;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140372ec0_product) == 0x24, "Struct_140372ec0_product layout");
}

namespace {
// Struct_140372ec0_cameraObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140372ec0_cameraObj {
    unsigned char _pad_0[0x7C];
    unsigned char world[0x10];          // 7C  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiCamera)
    unsigned char rotationMid[0x10];          // 8C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int rotationEnd;                          // 9C  src: GUESS (low)
};
static_assert(sizeof(Struct_140372ec0_cameraObj) == 0xA0, "Struct_140372ec0_cameraObj layout");
}

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, char* ctx, ...);  // 140344ca0
extern "C" float* NiMatrix3_times(const void* A, void* out, const void* B);  // 1401d6580
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" BSOcclusionPlane* BSOcclusionPlane_ctor_e8640(BSOcclusionPlane* self, void* a2, void* a3, void* a4);  // 140fe8640
extern "C" void BSPortalGraph_AddOccluder(BSPortalGraph* self, BSOcclusionShape* data);  // 140fd9eb0
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c

extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" SceneGraph* DAT_143230740;
extern "C" __m128 DAT_141844d70;
extern "C" __m128 DAT_141844d50;
extern "C" float DAT_141b5be28;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct Mat3x3 {
    __m128 r0;
    __m128 r1;
    int r2;
};

struct RefObj {
    void** vtbl;
    volatile long refCount;
    char pad[0x108];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p, size_t) noexcept {
        operator_delete_sized((__int64)p);
    }

    __forceinline RefObj(unsigned int* pos, double* params, void* mat) {
        BSOcclusionPlane_ctor_e8640((BSOcclusionPlane*)this, pos, params, mat);
    }
};

struct RefPtr {
    RefObj* p;
    __forceinline RefPtr(RefObj* o) : p(o) {
        if (p)
            _InterlockedIncrement(&p->refCount);
    }
    __forceinline ~RefPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1)
                ((NiRefObject*)p)->DeleteThis();
        }
    }
};

struct ListNode {
    ListNode* next;
    void* unk8;
    void* data;
    static void operator delete(void* p, size_t) noexcept {
        operator_delete_sized((__int64)p);
    }
};

}  // namespace

extern "C" bool sub_140372ec0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (medium) */, Script* scriptObj /* src: GUESS (medium) */, ScriptLocals* locals /* src: GUESS (medium) */, double* a7, unsigned* offset /* src: GUESS (medium) */) {
    float sizeB = -1.0f;  // src: GUESS (low)
    float sizeA = -1.0f;  // src: GUESS (low)
    if (!Script_ParseParameters((char*)self, (char*)data, offset, reference, (long long)secondRef, scriptObj, (char*)locals, &sizeA, &sizeB))
        return false;

    if (sizeB != 0.0f && sizeA != 0.0f) {
        if (sizeB <= 0.0f)
            sizeB = 50.0f;
        if (sizeA <= 0.0f)
            sizeA = 50.0f;

        ShadowSceneNode* sceneNode = g_pMainShadowSceneNode;  // src: GUESS (medium)
        unsigned int pos[3];  // src: GUESS (medium)
        *(float*)&pos[0] = sceneNode->cameraPos.x;
        *(float*)&pos[1] = sceneNode->cameraPos.y;
        *(float*)&pos[2] = sceneNode->cameraPos.z;

        Struct_140372ec0_cameraObj* cameraObj = (Struct_140372ec0_cameraObj*)*(char**)&Main_spWorldRoot->camera;  // src: GUESS (medium)
        Mat3x3 mA;
        mA.r0 = _mm_loadu_ps((const float*)&cameraObj->world);
        mA.r1 = _mm_loadu_ps((const float*)&cameraObj->rotationMid);
        mA.r2 = cameraObj->rotationEnd;

        Mat3x3 mB;
        mB.r0 = kVec4_7p54979em8_1_0_Neg1;
        mB.r1 = kVec4_7p54979em8_0_0_0;
        *(float*)&mB.r2 = kFloat_1_copy10;

        float tmpOut[10];
        Struct_140372ec0_product* product = (Struct_140372ec0_product*)NiMatrix3_times(&mA, tmpOut, &mB);  // src: GUESS (low)
        mA.r0 = _mm_loadu_ps((float*)product);
        mA.r1 = _mm_loadu_ps((float*)product + 4);
        mA.r2 = product->rotationEnd;

        // Transform entry is refcounted; the portal graph keeps its own reference.
        RefPtr entry(new RefObj(pos, (double*)&sizeB, &mA));  // src: GUESS (medium)
        BSPortalGraph_AddOccluder(g_pMainShadowSceneNode->portalGraph, (BSOcclusionShape*)entry.p);
    } else {
        // Zero sizes clear the portal graph's entry list.
        Struct_1401a9f10* portalGraph = (Struct_1401a9f10*)*(char**)&g_pMainShadowSceneNode->portalGraph;
        ListNode* cur = (ListNode*)portalGraph->roomsHead;
        while (cur) {
            ListNode* victim = cur;
            cur = cur->next;
            victim->data = nullptr;
            delete victim;
        }
        portalGraph->unk20 = 0;
        portalGraph->roomsHead = nullptr;
        portalGraph->unk18 = nullptr;
    }
    return true;
}
