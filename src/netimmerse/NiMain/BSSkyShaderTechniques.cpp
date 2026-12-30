// BSSkyShaderTechniques: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSkyShaderTechniques.h
#include "types/BSSkyShaderTechniques.h"
#include "types/NiNode.h"
#include "types/MemoryManager.h"
#include "types/Struct_14055a900.h"
#include "types/NiRefObject.h"
#include "types/BSMultiStreamInstanceTriShape.h"
#include "types/NiObject.h"
#include "types/ShadowSceneNode.h"
#include "types/BSShaderProperty.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
namespace {
// Struct_14055abc0_srcGeom: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055abc0_srcGeom {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14055abc0_srcGeom) == 0xC, "Struct_14055abc0_srcGeom layout");
}
namespace {
// Struct_14055abc0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14055abc0_p {
    unsigned char _pad_0[0x118];
    void* childArray;  // 118  src: GUESS (low)
};
static_assert(sizeof(Struct_14055abc0_p) == 0x120, "Struct_14055abc0_p layout");
}
namespace {
// Struct_14055abc0_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14055abc0_p_2 {
    unsigned char _pad_0[0x11C];
    unsigned int unk11C;  // 11C
};
static_assert(sizeof(Struct_14055abc0_p_2) == 0x120, "Struct_14055abc0_p_2 layout");
}
namespace {
// Struct_14055abc0_root2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055abc0_root2 {
    unsigned char _pad_0[0xF4];
    unsigned int nodeFlags;  // F4  src: GUESS (medium)
};
static_assert(sizeof(Struct_14055abc0_root2) == 0xF8, "Struct_14055abc0_root2 layout");
}
namespace {
// Struct_14055abc0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055abc0_src {
    unsigned char _pad_0[0x120];
    void* alphaProperty;                       // 120  src: GUESS (medium)
    void* prop;                       // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_14055abc0_src) == 0x130, "Struct_14055abc0_src layout");
}
namespace {
// Struct_14055abc0_g: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14055abc0_g {
    void* unk00;  // 00
    unsigned char _pad_8[0x60];
    unsigned int unk68;                 // 68
    float translateX;                        // 6C  src: GUESS (medium)
    float translateY;                        // 70  src: GUESS (medium)
    float translateZ;                        // 74  src: GUESS (medium)
    unsigned int scale;                 // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_14055abc0_g) == 0x80, "Struct_14055abc0_g layout");
}
extern "C" char* DAT_1420b3d78;
extern "C" float DAT_1420b3da8;
extern "C" float DAT_1420b3dc0;
extern "C" float DAT_1420b3dd8;
extern "C" float DAT_1420b3df0;
extern "C" char DAT_1420ced98[];
extern "C" char DAT_1420ceda8[];
extern "C" unsigned int DAT_1420cedb8;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_1433d3d48;
extern "C" float DAT_1433d3d4c;
extern "C" float DAT_1433d3d50;
extern "C" float DAT_1433d3d54;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);
extern "C" void BSFixedString_Release(char** self);
extern "C" void* NiNode_Ctor(void* self, unsigned short n);
extern "C" void NiObjectNET_SetName(void* a, char** name);
extern "C" int BSModelDB_Demand_c92c0(void* a, void** out, void* params);
extern "C" BSMultiStreamInstanceTriShape* BSMultiStreamInstanceTriShape_ctor_e2410(void* self, void* a2, unsigned int a3);
extern "C" unsigned long long BSShaderProperty_SetFlags(BSShaderProperty* self, unsigned int bit, bool on);
// 1414e7ef0
namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

template <typename T>
struct NiPtr {
    T* p;
    __forceinline NiPtr() : p(nullptr) {}
    __forceinline NiPtr(T* ptr) : p(ptr) {
        if (p) _InterlockedIncrement((volatile long*)((char*)p + 8));
    }
    __forceinline ~NiPtr() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    }
    __forceinline void reset(T* rhs) {
        T* old = p;
        if (old != rhs) {
            if (rhs) _InterlockedIncrement((volatile long*)((char*)rhs + 8));
            p = rhs;
            if (old) {
                if (_InterlockedExchangeAdd((volatile long*)((char*)old + 8), -1) == 1) {
                    ((NiRefObject*)old)->DeleteThis();
                }
            }
        }
    }
};

struct FixedStr {
    char* data;
    __forceinline FixedStr(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release(&data);
    }
};

struct Alloc1A0 {
    char pad[0x1A0];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline Alloc1A0(void* arg) {
        BSMultiStreamInstanceTriShape_ctor_e2410(this, arg, 0);
    }
};

struct Alloc128 {
    char pad[0x128];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline Alloc128() {
        NiNode_Ctor(this, 0);
    }
};

struct LoadParams {
    unsigned int a;
    unsigned int b;
    unsigned int c;
};

}

// sub_14055abc0  name: BSSkyShaderTechniques::GetString  // src: LE_MAP (?GetString@BSSkyShaderTechniques@@YAPBDI@Z, matched by unique string "Clouds")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14055abc0: initializes clouds geometry/node from Nif resource
// static
void BSSkyShaderTechniques::GetString(Struct_14055a900* auiIndex /* name src: FO4_PDB */) {
    SKD_FN(14055abc0);
    LoadParams params;  // src: GUESS (low)
    params.a = 0;
    params.b = 3;
    params.c = 0x1010000;

    NiPtr<char> spStream;  // src: GUESS (medium)
    NiPtr<char> spGeomSrc;  // src: GUESS (medium)

    if (BSModelDB_Demand_c92c0(sCloudInstanceMesh_Clouds, (void**)&spStream.p, &params) == 0) {
        void* resInner = *(void**)((Struct_14055abc0_p*)spStream.p)->childArray;  // src: GUESS (low)
        Struct_14055abc0_srcGeom* srcGeom = (Struct_14055abc0_srcGeom*)(*(char* (**)(void*))(*(char**)resInner + 0x48))(resInner);  // src: GUESS (medium)
        if (srcGeom) {
            _InterlockedIncrement((volatile long*)&srcGeom->refCount);
            spGeomSrc.p = (char*)srcGeom;
        }

        Alloc1A0* cloudGeom = new Alloc1A0(spGeomSrc.p);  // src: GUESS (medium)
        ((NiPtr<Alloc1A0>*)&auiIndex->cloudShape)->reset(cloudGeom);

        Struct_14055abc0_g* g = (Struct_14055abc0_g*)*(char**)&auiIndex->cloudShape;  // src: GUESS (low)
        g->translateX = NiPoint3_ZERO;
        g->translateY = g_HighProcessData_ctor_float;
        g->translateZ = g_HighProcessData_ctor_float_2;

        BSMultiStreamInstanceTriShape* cloudTriA = auiIndex->cloudShape;  // src: GUESS (low)
        _mm_storeu_ps((float*)&cloudTriA->local, _mm_loadu_ps((const float*)NiMatrix3_IDENTITY));
        _mm_storeu_ps(&cloudTriA->local.rotate.entry[1][1], _mm_loadu_ps((const float*)g_Sun_Update_float));
        *(unsigned int*)&cloudTriA->local.rotate.entry[2][2] = g_Sun_Update_float_2;

        BSMultiStreamInstanceTriShape* cloudTriB = auiIndex->cloudShape;  // src: GUESS (low)
        cloudTriB->local.scale = 1.0f;

        Struct_14055abc0_src* src = (Struct_14055abc0_src*)spGeomSrc.p;  // src: GUESS (medium)
        BSMultiStreamInstanceTriShape* cloudTriC = auiIndex->cloudShape;  // src: GUESS (low)
        cloudTriC->AttachProperty((NiAlphaProperty*)(src->alphaProperty));

        BSShaderProperty* prop = (BSShaderProperty*)src->prop;  // src: GUESS (medium)
        BSMultiStreamInstanceTriShape* cloudTriD = auiIndex->cloudShape;  // src: GUESS (low)
        if (prop) {
            prop->SetupGeometry(cloudTriD);
        }
        ((NiPtr<char>*)&cloudTriD->shaderProperty)->reset((char*)prop);

        prop->fadeNode = nullptr;
        BSShaderProperty_SetFlags(prop, 0x20, false);
        BSShaderProperty_SetFlags(prop, 0x34, true);

        auiIndex->unk74 = ((Struct_14055abc0_p_2*)spGeomSrc.p)->unk11C;

        NiObject* cloned = auiIndex->cloudShape->Clone();  // src: GUESS (medium)
        ((NiPtr<void>*)&auiIndex->cloudShapeClone)->reset(cloned);

        NiPtr<Alloc128> spNode(new Alloc128());  // src: GUESS (medium)
        NiNode* cloudsNode = (NiNode*)spNode.p;  // src: GUESS (medium)

        {
            FixedStr cloudsStr("Clouds");  // src: GUESS (high)
            NiObjectNET_SetName(cloudsNode, &cloudsStr.data);
        }

        cloudsNode->flags |= 0x800u;
        cloudsNode->worldBound.radius = 1.0f;

        cloudsNode->AttachChild(auiIndex->cloudShape, true);
        cloudsNode->AttachChild((NiAVObject*)auiIndex->cloudShapeClone, true);

        void* mgr1 = *(void**)((char*)g_pMainShadowSceneNode->children.data + 0x10);  // src: GUESS (low)
        NiNode* root1 = (NiNode*)(*(char* (**)(void*))(*(char**)mgr1 + 0x18))(mgr1);  // src: GUESS (low)
        root1->AttachChild(cloudsNode, true);

        void* mgr2 = *(void**)((char*)g_pMainShadowSceneNode->children.data + 0x10);  // src: GUESS (low)
        Struct_14055abc0_root2* root2 = (Struct_14055abc0_root2*)(*(char* (**)(void*))(*(char**)mgr2 + 0x18))(mgr2);  // src: GUESS (low)
        root2->nodeFlags &= ~1u;
    }

    g_BSSkyShaderTechniques_GetString_float = fCloudNearFadeDistance_Clouds;
    g_BSSkyShaderTechniques_GetString_float_2 = fCloudLevel0Distance_Clouds;
    g_BSSkyShaderTechniques_GetString_float_3 = fCloudLevel1Distance_Clouds;
    g_BSSkyShaderTechniques_GetString_float_4 = fCloudLevel2Distance_Clouds;
}
