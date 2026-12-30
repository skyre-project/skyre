// name: TESWaterSystem::CreateWaterNode  // src: GUESS (confidence: medium) (creates a 0xA-child node, walks children matching "River", builds bounds and shaders, calls AddWater)
// sub_140522c10: builds water/river scene node children, collision bounds, and shaders
#include "types/TES.h"
#include "types/Struct_140ef51b0.h"
#include "types/NiNode.h"
#include "types/Struct_140522b00.h"
#include "types/NiAlphaProperty.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/TESWaterForm.h"
#include "types/TESWaterSystem.h"
#include "types/TESObjectCELL.h"
#include "types/NiAVObject.h"
#include "types/BSGeometry.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140522c10_objC8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140522c10_objC8 {
    unsigned char _pad_0[0xB8];
    long long waterType;  // B8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140522c10_objC8) == 0xC0, "Struct_140522c10_objC8 layout");
}

namespace {
// Struct_140522c10_boundsObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140522c10_boundsObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x24];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float extentX;                        // 2C  src: GUESS (medium)
    float extentY;                        // 30  src: GUESS (medium)
    float extentZ;                        // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_140522c10_boundsObj) == 0x38, "Struct_140522c10_boundsObj layout");
}

namespace {
// Struct_140522c10_holder20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140522c10_holder20 {
    unsigned char _pad_0[0x18];
    void* boundShape;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140522c10_holder20) == 0x20, "Struct_140522c10_holder20 layout");
}

namespace {
// Struct_140522c10_oldBounds: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140522c10_oldBounds {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140522c10_oldBounds) == 0x10, "Struct_140522c10_oldBounds layout");
}

namespace {
// Struct_140522c10_obj138: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140522c10_obj138 {
    unsigned char _pad_0[0x128];
    void* multiBound;  // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_140522c10_obj138) == 0x130, "Struct_140522c10_obj138 layout");
}
struct TES;

// Opaque_140522c10_updateArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140522c10_updateArg;

namespace {
// Struct_140522c10_waterNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140522c10_waterNode {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (low)
    unsigned char _pad_120[0x4];
    unsigned short childCount;  // 124  src: GUESS (medium)
    unsigned char _pad_126[0x2];
};
static_assert(sizeof(Struct_140522c10_waterNode) == 0x128, "Struct_140522c10_waterNode layout");
}

extern "C" void TESForm_SetTemporary(char* self);  // 1401e6260
extern "C" void* TESObjectACTI_ctor(char* self);  // 140279580
extern "C" unsigned long long TESWaterSystem_GetWaterRoot(char* a);  // 14052c540
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiAVObject_Update(NiAVObject* self, void* arg);  // 140ee0930
extern "C" void* BSMultiBound_ctor(char* self);  // 140fcd890
extern "C" void* BSMultiBoundAABB_ctor_cea20(char* self);  // 140fcea20
extern "C" void* BSMultiBoundNode_ctor_f2c90(long long* self);  // 140ff2c90
extern "C" int ReturnZero_f70e0();  // 140ff70e0
extern "C" void* BSEffectShaderProperty_ctor(char* self);  // 141529a00
extern "C" char* BSWaterShaderProperty_ctor(char* self);  // 14152c530

extern "C" char* DAT_1421a05e8;
extern "C" TES* DAT_1432303b8;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" float DAT_141b5bf14;
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_141b5be14;
extern "C" float DAT_1417ed6c0;

namespace {

__forceinline void* MMAlloc(size_t size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

struct Obj100 {
    char pad[0x100];
    static void* operator new(size_t s) { return MMAlloc(s); }
    static void operator delete(void*) noexcept {}
    __forceinline Obj100() { BSWaterShaderProperty_ctor((char*)this); }
};

struct ObjC8 {
    char pad[0xC8];
    static void* operator new(size_t s) { return MMAlloc(s); }
    static void operator delete(void*) noexcept {}
    __forceinline ObjC8() { TESObjectACTI_ctor((char*)this); }
};

struct Obj40 {
    char pad[0x40];
    static void* operator new(size_t s) { return MMAlloc(s); }
    static void operator delete(void*) noexcept {}
    __forceinline Obj40() { BSMultiBoundAABB_ctor_cea20((char*)this); }
};

struct Obj20 {
    char pad[0x20];
    static void* operator new(size_t s) { return MMAlloc(s); }
    static void operator delete(void*) noexcept {}
    __forceinline Obj20() { BSMultiBound_ctor((char*)this); }
};

struct Obj138 {
    char pad[0x138];
    static void* operator new(size_t s) { return MMAlloc(s); }
    static void operator delete(void*) noexcept {}
    __forceinline Obj138() { BSMultiBoundNode_ctor_f2c90((long long*)this); }
};

struct ObjA0 {
    char pad[0xA0];
    static void* operator new(size_t s) { return MMAlloc(s); }
    static void operator delete(void*) noexcept {}
    __forceinline ObjA0() { BSEffectShaderProperty_ctor((char*)this); }
};

// Intrusive refcount swap; refcount lives at +8 of the object.
__forceinline void AssignRef(void** slot, void* newObj) {
    void* oldObj = *slot;
    if (oldObj != newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)((char*)newObj + 8));
        *slot = newObj;
        if (oldObj && _InterlockedExchangeAdd((volatile long*)((char*)oldObj + 8), -1) == 1)
            ((NiRefObject*)oldObj)->DeleteThis();
    }
}

}  // namespace

extern "C" void sub_140522c10(Struct_140522b00* ctx /* src: GUESS (low) */) {
    if (ctx->waterNode) {
        unsigned long long mgr = TESWaterSystem_GetWaterRoot(TESWaterSystem_pInstance);  // src: GUESS (medium)
        (*(void (**)(unsigned long long, void*))(*(unsigned long long*)mgr + 0x1C0))(mgr, ctx->waterNode);
        ctx->waterNode = nullptr;
    }

    Opaque_140522c10_updateArg* updateArg = nullptr;  // src: GUESS (medium)
    typedef void* (*CreateNodeFn)(void*, unsigned int, float, void*, bool);
    Struct_140522c10_waterNode* waterNode = (Struct_140522c10_waterNode*)((CreateNodeFn)&ReturnZero_f70e0)(ctx->waterGeometry, 0xA, kFloat_100, nullptr, true);  // src: GUESS (medium)
    ctx->waterNode = waterNode;
    if (!waterNode)
        return;

    unsigned int childIdx = 0;  // src: GUESS (high)
    if (waterNode->childCount != 0) {
        __m128 absMask = _mm_load_ss(&kMask_AllA);  // src: GUESS (medium)
        float halfScale = kFloat_0p5_copy3;  // src: GUESS (medium)
        float one = kFloat_Max;  // src: GUESS (medium)
        do {
            void** children = (void**)waterNode->children;  // src: GUESS (medium)
            BSGeometry* child = (BSGeometry*)(children[childIdx]);  // src: GUESS (medium)
            const Struct_140ef51b0* name = (Struct_140ef51b0*)*(const char**)&child->name.data;  // src: GUESS (medium)
            if (name && _stricmp((const char*)name, "River") == 0) {
                Obj100* newObj100 = new Obj100();  // src: GUESS (low)
                AssignRef((void**)((char*)child + 0x118), newObj100);

                ObjC8* objC8 = new ObjC8();  // src: GUESS (low)
                TESForm_SetTemporary((char*)objC8);
                TESObjectCELL* pathRes = g_tes->GetCurrentCell();  // src: GUESS (low)
                ((Struct_140522c10_objC8*)objC8)->waterType = (long long)pathRes->GetWaterType();

                Obj40* boundsObj = new Obj40();  // src: GUESS (medium)

                float minX = 0.0f;  // src: GUESS (high)
                float minY = 0.0f;  // src: GUESS (high)
                float minZ = 0.0f;  // src: GUESS (high)
                float maxX = 0.0f;  // src: GUESS (high)
                float maxY = 0.0f;  // src: GUESS (high)
                float maxZ = 0.0f;  // src: GUESS (high)

                NiAlphaProperty* geomData = child->alphaProperty;  // src: GUESS (medium)
                float* verts = *(float**)&geomData->extraDataSize;  // src: GUESS (medium)
                s64 vertIdx = 0;  // src: GUESS (medium)
                uint16_t vCount = *(uint16_t*)&geomData->name.data;  // src: GUESS (medium)
                if (vCount != 0) {
                    float* vtx = verts + 2;  // src: GUESS (low)
                    size_t remaining = vCount;  // src: GUESS (low)
                    do {
                        float x = vtx[-2];  // src: GUESS (low)
                        float y = vtx[-1];  // src: GUESS (low)
                        float z = vtx[0];  // src: GUESS (low)
                        if (vertIdx <= 0) {
                            minX = x;
                            minY = y;
                            minZ = z;
                        } else {
                            minX = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(x), _mm_set_ss(minX)));
                            minY = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(y), _mm_set_ss(minY)));
                            minZ = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(z), _mm_set_ss(minZ)));
                            x = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(x), _mm_set_ss(maxX)));
                            y = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(y), _mm_set_ss(maxY)));
                            z = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(z), _mm_set_ss(maxZ)));
                        }
                        maxZ = z;
                        maxY = y;
                        maxX = x;
                        ++vertIdx;
                        vtx += 3;
                        --remaining;
                    } while (remaining != 0);
                }

                float extZ = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss((maxZ - minZ) * halfScale), absMask));  // src: GUESS (medium)
                float extY = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss((maxY - minY) * halfScale), absMask));  // src: GUESS (medium)
                float extX = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss((maxX - minX) * halfScale), absMask));  // src: GUESS (medium)

                float center[3];  // src: GUESS (high)
                center[0] = maxX - extX;
                center[1] = maxY - extY;
                center[2] = maxZ - extZ;

                // vfunc 0x168 sets the bounds center; extents are stored at +0x2C..+0x34
                (*(void (**)(void*, float*))(*(char**)boundsObj + 0x168))(boundsObj, center);
                ((Struct_140522c10_boundsObj*)boundsObj)->extentX = extX;
                ((Struct_140522c10_boundsObj*)boundsObj)->extentY = extY;
                ((Struct_140522c10_boundsObj*)boundsObj)->extentZ = extZ;

                Obj20* holder20 = new Obj20();  // src: GUESS (low)
                void* oldBounds = ((Struct_140522c10_holder20*)holder20)->boundShape;  // src: GUESS (low)
                if (oldBounds != boundsObj) {
                    _InterlockedIncrement((volatile long*)((Struct_140522c10_boundsObj*)boundsObj)->refCount);
                    ((Struct_140522c10_holder20*)holder20)->boundShape = boundsObj;
                    if (oldBounds && _InterlockedExchangeAdd((volatile long*)((Struct_140522c10_oldBounds*)oldBounds)->refCount, -1) == 1)
                        ((NiRefObject*)oldBounds)->DeleteThis();
                }

                Obj138* obj138 = new Obj138();  // src: GUESS (low)
                AssignRef(&((Struct_140522c10_obj138*)obj138)->multiBound, holder20);

                ((NiNode*)obj138)->AttachChild(child, true);
                (*(void (**)(void*, void*, bool))(*(char**)ctx->waterNode + 0x1A8))(ctx->waterNode, obj138, true);

                TESWaterSystem* waterSys = (TESWaterSystem*)TESWaterSystem_pInstance;  // src: GUESS (medium)
                TESWaterForm* shaderData = (TESWaterForm*)((*(void* (**)(void*))(*(char**)objC8 + 0x1E8))(objC8));  // src: GUESS (low)
                waterSys->AddWater(child, shaderData, one, nullptr, false, false);
            } else {
                ObjA0* placeholder = new ObjA0();  // src: GUESS (low)
                AssignRef((void**)((char*)child + 0x118), placeholder);
            }

            NiAVObject_Update(child, &updateArg);
            ++childIdx;
            waterNode = (Struct_140522c10_waterNode*)ctx->waterNode;
        } while (childIdx < waterNode->childCount);
    }

    unsigned long long mgr = TESWaterSystem_GetWaterRoot(TESWaterSystem_pInstance);  // src: GUESS (medium)
    (*(void (**)(unsigned long long, void*, bool))(*(unsigned long long*)mgr + 0x1A8))(mgr, ctx->waterNode, true);
    NiAVObject_Update((NiAVObject*)ctx->waterNode, &updateArg);
}
