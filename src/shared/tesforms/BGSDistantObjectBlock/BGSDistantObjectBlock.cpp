// BGSDistantObjectBlock: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSDistantObjectBlock.h
#include "ref_release.h"
#include "types/BGSMaterialObject.h"
#include "types/BSMultiBoundNode.h"
#include "types/BSShaderProperty.h"
#include "types/NiObject.h"
#include "types/BSSubIndexTriShape.h"
#include "types/BGSTerrainNode.h"
#include "types/MemoryManager.h"
#include "types/NiNode.h"
#include "types/BGSDistantObjectBlock.h"
#include "types/TESForm.h"
#include "types/NiStream.h"
#include <intrin.h>
#include <stdint.h>
#include "types/NiObjectNET.h"
#include <math.h>
#include <new>
#include <stddef.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names
#include "types/BGSTerrainManager.h"

namespace {
// Struct_140505220_newNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140505220_newNode {
    unsigned char _pad_0[0x8];
    int _refCount;  // 08  src: GUESS (low) (field of NiNode)
};
static_assert(sizeof(Struct_140505220_newNode) == 0xC, "Struct_140505220_newNode layout");
}

// Opaque_140505220_terrainNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140505220_terrainNode;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" void BSFixedString_Release_On_8e0b0();  // 14178e0b0
extern "C" void BSFixedString_Release_On_8e0c0();  // 14178e0c0
extern "C" void BSFixedString_Release_On_8e0d0();  // 14178e0d0
extern "C" void BSFixedString_Release_On_8e0e0();  // 14178e0e0
extern "C" void* DAT_143203540;
extern "C" void* DAT_1431eea88;
extern "C" void* DAT_1431eea90;
extern "C" void* DAT_1431eea98;
extern "C" void* DAT_1431eeaa0;
extern "C" int DAT_1431eeac8;
extern "C" int DAT_1431eead8;
extern "C" int DAT_1431eeae8;
extern "C" int DAT_1431eeaf8;
extern "C" char DAT_1431eeac0[];
extern "C" char DAT_1431eead0[];
extern "C" char DAT_1431eeae0[];
extern "C" char DAT_1431eeaf0[];
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) noexcept : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() noexcept {
        core1_tlsAllocTag = old;
    }
};
}
struct NiAVObject;
struct NiUpdateData;
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* data);  // 140ee0930
namespace {
struct TagScope_140505710 {
    unsigned old;
    TagScope_140505710(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_140505710() { core1_tlsAllocTag = old; }
};
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" NiObjectNET* NiObjectNET_ctor(void** self);  // 140eeb940
extern "C" int sub_141516ee0(void* self, long long a2, long long a3, long long a4);
extern "C" void BSFixedString_Release_On_8dfd0();  // 14178dfd0
extern "C" void BSFixedString_Release_On_8dfe0();  // 14178dfe0
extern "C" void BSFixedString_Release_On_8dff0();  // 14178dff0
extern "C" void BSFixedString_Release_On_8e000();  // 14178e000
extern "C" void BSFixedString_Release_On_8e0f0();  // 14178e0f0
extern "C" void BSFixedString_Release_On_8e100();  // 14178e100
extern "C" void BSFixedString_Release_On_8e110();  // 14178e110
extern "C" void BSFixedString_Release_On_8e120();  // 14178e120
extern "C" void* vtbl_1417ff478[];
extern "C" float DAT_1418121c8;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420b3300;
extern "C" float DAT_1420b3318;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* DAT_1431eeb00;
extern "C" int DAT_1431eeb08;
extern "C" char* DAT_1431eeb10;
extern "C" int DAT_1431eeb18;
extern "C" char* DAT_1431eeb20;
extern "C" int DAT_1431eeb28;
extern "C" char* DAT_1431eeb30;
extern "C" int DAT_1431eeb38;
extern "C" char* DAT_1431eeb40;
extern "C" int DAT_1431eeb48;
extern "C" char* DAT_1431eeb50;
extern "C" int DAT_1431eeb58;
extern "C" char* DAT_1431eeb60;
extern "C" int DAT_1431eeb68;
extern "C" char* DAT_1431eeb70;
extern "C" int DAT_1431eeb78;
namespace {

struct TagScope_140505970 {
    unsigned old;
    __forceinline TagScope_140505970(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_140505970() {
        core1_tlsAllocTag = old;
    }
};

struct AlphaProp {
    void* vftbl;
    char pad[0x28];
    uint16_t flags;
    uint8_t threshold;
    uint8_t pad2[5];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline AlphaProp() {
        NiObjectNET_ctor(&vftbl);
        vftbl = vtbl_1417ff478;
        flags = 0xEC;
        threshold = 0;
    }
};

__forceinline void InitStaticStr(int* guard, char** strOut, const char* lit, void (*dtor)(void)) {
    if (*guard > boot_tls2a08) {
        crt_Init_thread_header(guard);
        if (*guard == -1) {
            BSFixedString_ctor_b0f90(strOut, lit);
            crt_atexit(dtor);
            crt_Init_thread_footer(guard);
        }
    }
}

}

// sub_140505220  name: BGSDistantObjectBlock::Ctor  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140505220: BGSDistantObjectBlock constructor-style init(this, a2, a3): stores a2 at +0, clears +8/+0x10/+0x12; takes a
// reference to the node found through a3+0x260 (releasing any previous one), asks it (vfunc 0x30) and notifies the
// singleton DAT_143203540 (vfunc 0x1c0) under alloc tag 0x58. Also lazily creates the four shared LOD materials
// (SnowLODMaterial 0x140, SnowLODMaterialHD 0x141, AshLODMaterial 0x142, AshLODMaterialHD 0x143) via sub_140154440 (each
// with a thread-safe static name string).
BGSDistantObjectBlock* BGSDistantObjectBlock::Ctor(Opaque_140505220_terrainNode* terrainNode /* src: GUESS (high) */, NiStream* arLoadedStream /* name src: FO4_PDB */) {
    SKD_FN(140505220);
    *(void**)&this->terrainNode = terrainNode;
    this->node = nullptr;
    *(unsigned short*)&this->doneLoading = 0;
    *(unsigned char*)&this->prepared = 0;
    unsigned prevTag = core1_tlsAllocTag;  // src: GUESS (medium) (saved and restored around the ctor)
    core1_tlsAllocTag = 0x58;
    NiObject* topObj = (NiObject*)*(char**)arLoadedStream->topObjects.data;  // src: GUESS (medium) (first top object of the stream)
    if (topObj->AsNode()) {
        Struct_140505220_newNode* newNode = (Struct_140505220_newNode*)*(char**)arLoadedStream->topObjects.data;  // src: GUESS (medium) (node being referenced)
        NiNode* oldNode = this->node;  // src: GUESS (medium) (previously held node)
        if (((char*)oldNode) != (char*)newNode) {
            if (newNode)
                _InterlockedIncrement((volatile long*)&newNode->_refCount);
            *(char**)&this->node = (char*)newNode;
            if (oldNode && _InterlockedExchangeAdd((volatile long*)&oldNode->_refCount, -1) == 1)
                oldNode->DeleteThis();
        }
        NiNode* node = this->node;  // src: GUESS (medium) (node the ctor queries)
        if (node->AsMultiBoundNode()) {
            if (this->node) {
                unsigned innerPrevTag = core1_tlsAllocTag;  // src: GUESS (low) (tag saved for notify)
                core1_tlsAllocTag = 0x58;
                if (BGSTerrainManager_spLODObjectRoot)
                    ((NiNode*)BGSTerrainManager_spLODObjectRoot)->DetachChild2(this->node);
                core1_tlsAllocTag = innerPrevTag;
            }
            *(unsigned char*)&this->attached = 0;
        }
    }
    if (!g_BGSDistantObjectBlock_ptr) {
        if (BGSDistantObjectBlock_Ctor_guard > boot_tls2a08) {
            crt_Init_thread_header(&BGSDistantObjectBlock_Ctor_guard);
            if (BGSDistantObjectBlock_Ctor_guard == -1) {
                BSFixedString_ctor_b0f90((char**)g_strSnowLODMaterial, "SnowLODMaterial");
                crt_atexit(BSFixedString_Release_On_8e0c0);
                crt_Init_thread_footer(&BGSDistantObjectBlock_Ctor_guard);
            }
        }
        TESForm* lodMat = BGSDefaultObjectManager_GetDefaultObject(0x140);  // src: GUESS (medium) (SnowLODMaterial lookup result) [retyped lodMat -> TESForm: GUESS (confidence: medium), read off the code]
        void* cur = g_BGSDistantObjectBlock_ptr;  // src: GUESS (medium) (current cached material)
        if (lodMat)
            cur = lodMat;
        g_BGSDistantObjectBlock_ptr = cur;
    }
    if (!g_BGSDistantObjectBlock_ptr_2) {
        if (BGSDistantObjectBlock_Ctor_guard_2 > boot_tls2a08) {
            crt_Init_thread_header(&BGSDistantObjectBlock_Ctor_guard_2);
            if (BGSDistantObjectBlock_Ctor_guard_2 == -1) {
                BSFixedString_ctor_b0f90((char**)g_strSnowLODMaterialHD, "SnowLODMaterialHD");
                crt_atexit(BSFixedString_Release_On_8e0d0);
                crt_Init_thread_footer(&BGSDistantObjectBlock_Ctor_guard_2);
            }
        }
        TESForm* lodMat = BGSDefaultObjectManager_GetDefaultObject(0x141);  // src: GUESS (medium) (SnowLODMaterialHD lookup result)
        void* cur = g_BGSDistantObjectBlock_ptr_2;  // src: GUESS (medium) (current cached material)
        if (lodMat)
            cur = lodMat;
        g_BGSDistantObjectBlock_ptr_2 = cur;
    }
    void* ashMat = g_BGSDistantObjectBlock_ptr_3;  // src: GUESS (medium) (AshLODMaterial)
    if (!g_BGSDistantObjectBlock_ptr_3) {
        if (BGSDistantObjectBlock_Ctor_guard_3 > boot_tls2a08) {
            crt_Init_thread_header(&BGSDistantObjectBlock_Ctor_guard_3);
            if (BGSDistantObjectBlock_Ctor_guard_3 == -1) {
                BSFixedString_ctor_b0f90((char**)g_strAshLODMaterial, "AshLODMaterial");
                crt_atexit(BSFixedString_Release_On_8e0b0);
                crt_Init_thread_footer(&BGSDistantObjectBlock_Ctor_guard_3);
            }
        }
        TESForm* lodMat = BGSDefaultObjectManager_GetDefaultObject(0x142);  // src: GUESS (medium) (AshLODMaterial lookup result)
        ashMat = g_BGSDistantObjectBlock_ptr_3;
        if (lodMat)
            ashMat = lodMat;
        g_BGSDistantObjectBlock_ptr_3 = ashMat;
    }
    void* ashMatHD = g_BGSDistantObjectBlock_ptr_4;  // src: GUESS (medium) (AshLODMaterialHD)
    if (!g_BGSDistantObjectBlock_ptr_4) {
        if (BGSDistantObjectBlock_Ctor_guard_4 > boot_tls2a08) {
            crt_Init_thread_header(&BGSDistantObjectBlock_Ctor_guard_4);
            if (BGSDistantObjectBlock_Ctor_guard_4 == -1) {
                BSFixedString_ctor_b0f90((char**)g_strAshLODMaterialHD, "AshLODMaterialHD");
                crt_atexit(BSFixedString_Release_On_8e0e0);
                crt_Init_thread_footer(&BGSDistantObjectBlock_Ctor_guard_4);
            }
        }
        TESForm* lodMat = BGSDefaultObjectManager_GetDefaultObject(0x143);  // src: GUESS (medium) (AshLODMaterialHD lookup result)
        ashMatHD = g_BGSDistantObjectBlock_ptr_4;
        if (lodMat)
            ashMatHD = lodMat;
        g_BGSDistantObjectBlock_ptr_4 = ashMatHD;
        ashMat = g_BGSDistantObjectBlock_ptr_3;
    }
    if (!ashMat || !ashMatHD) {
        g_BGSDistantObjectBlock_ptr_3 = g_BGSDistantObjectBlock_ptr;
        g_BGSDistantObjectBlock_ptr_4 = g_BGSDistantObjectBlock_ptr_2;
    }
    core1_tlsAllocTag = prevTag;
    return this;
}

namespace {
// restores the TLS allocation tag of the scope when the call in it has returned or thrown
struct TagScope_1405055f0 {
    unsigned old;
    explicit TagScope_1405055f0(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    ~TagScope_1405055f0() { core1_tlsAllocTag = old; }
};
}

// sub_1405055f0  name: BGSDistantObjectBlock::Detach  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1405055f0: release resource at +0x8 under TLS tag 0x58 and clear byte +0x11
// body: MUDCRAB (unmapped/support/Owner5055f0_5055f0.cpp)
void BGSDistantObjectBlock::Detach() {
    SKD_FN(1405055f0);
    if (this->node) {
        TagScope_1405055f0 scope(0x58);  // src: GUESS (medium) RAII restore of the TLS tag
        NiNode* mgr = (NiNode*)BGSTerrainManager_spLODObjectRoot;  // src: GUESS (low) resource manager global
        // release the node through the manager's vtable slot 0x1C0
        if (mgr) mgr->DetachChild2(this->node);
    }
    this->attached = false;
}

// sub_140505710  name: BGSDistantObjectBlock::Attach  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140505710: under alloc tag 0x58, if this->flag(+0x11) is clear run the lazy init sequence and set it.
void BGSDistantObjectBlock::Attach() {
    SKD_FN(140505710);
    TagScope_140505710 tg(0x58);  // src: GUESS (low) -- RAII tag guard for the init sequence
    if (!this->attached) {
        ((NiNode*)BGSTerrainManager_spLODObjectRoot)->AttachChild(this->node, true);
        this->Prepare();
        BGSTerrainNode* obj = this->terrainNode;  // src: GUESS (medium) -- first field, object whose flags are checked
        if (((obj->nodeState >> 0x15) & 0x3fc) == ((BGSTerrainManager*)(*(char**)obj))->segmentedBlockLevel)
            obj->UpdateBlockVisibility();
        struct {
            float f;
            unsigned i;
        } t;  // src: GUESS (low) -- zeroed float/int pair passed to update
        t.f = 0.0f;
        t.i = 0;
        NiAVObject_Update((NiAVObject*)BGSTerrainManager_spLODObjectRoot, (NiUpdateData*)&t);
        this->attached = true;
    }
}

namespace {

__forceinline void NameStatics() {
    InitStaticStr(&BGSDistantObjectBlock_Prepare_guard, &g_strobjsnow, "objsnow", BSFixedString_Release_On_8e110);
    InitStaticStr(&BGSDistantObjectBlock_Prepare_guard_2, &g_strobjsnowHD, "objsnowHD", BSFixedString_Release_On_8e0f0);
    InitStaticStr(&BGSDistantObjectBlock_Prepare_guard_3, &g_strobjash, "objash", BSFixedString_Release_On_8dff0);
    InitStaticStr(&BGSDistantObjectBlock_Prepare_guard_4, &g_strobjashHD, "objashHD", BSFixedString_Release_On_8dfd0);
    InitStaticStr(&BGSDistantObjectBlock_Prepare_guard_5, &g_strObjsnowLargeRef, "objsnow-LargeRef", BSFixedString_Release_On_8e120);
    InitStaticStr(&BGSDistantObjectBlock_Prepare_guard_6, &g_strObjsnowHDLargeRef, "objsnowHD-LargeRef", BSFixedString_Release_On_8e100);
    InitStaticStr(&BGSDistantObjectBlock_Prepare_guard_7, &g_strObjashLargeRef, "objash-LargeRef", BSFixedString_Release_On_8e000);
    InitStaticStr(&BGSDistantObjectBlock_Prepare_guard_8, &g_strObjashHDLargeRef, "objashHD-LargeRef", BSFixedString_Release_On_8dfe0);
}

// The snow or ash that lies on a shape with this name; null for none. The last one that fits counts.
__forceinline const BGSMaterialObject* CoverOf(const char* name, bool* isHd) {
    const struct {
        const void* material;
        const char *shape, *largeReferenceShape;
        bool isHd;
    } covers[] = {{g_BGSDistantObjectBlock_ptr, g_strobjsnow, g_strObjsnowLargeRef, false}, {g_BGSDistantObjectBlock_ptr_2, g_strobjsnowHD, g_strObjsnowHDLargeRef, true}, {g_BGSDistantObjectBlock_ptr_3, g_strobjash, g_strObjashLargeRef, false}, {g_BGSDistantObjectBlock_ptr_4, g_strobjashHD, g_strObjashHDLargeRef, true}};
    const BGSMaterialObject* found = nullptr;
    for (const auto& cover : covers) {
        if (!cover.material || (name != cover.shape && name != cover.largeReferenceShape)) continue;
        found = (const BGSMaterialObject*)cover.material;
        *isHd = *isHd || cover.isHd;
    }
    return found;
}

// Lays it on what faces up.
void ProjectCover(BSSubIndexTriShape* shape, const clib::BSMaterialObject__DIRECTIONAL_DATA& cover, bool isHd) {
    const float kRadiansPerDegree = 0.01745329238474369f;
    const float angle = isHd ? fHDLODSnowThresholdAngle_Terrain : fLODSnowThresholdAngle_Terrain;
    const float parameters[4] = {cover.falloffScale, cover.falloffBias, 1.0f / cover.noiseUVScale, cosf(angle * kRadiansPerDegree)};
    const float colour[4] = {cover.singlePassColor.red, cover.singlePassColor.green, cover.singlePassColor.blue, 1.0f};
    const bool isSnow = cover.flags != 0;  // src: GUESS (low)
    sub_141516ee0(shape, (long long)parameters, (long long)colour, (long long)&isSnow);
}

// Holes in the texture are cut out, half transparent is either or.
__forceinline void AttachAlphaTest(BSSubIndexTriShape* shape) {
    const unsigned kBlend = 1 << 0, kTest = 1 << 9, kTestMode = 7 << 10, kTestGreater = 4 << 10;  // src: COMMONLIB (NiAlphaProperty)
    AlphaProp* const alpha = new AlphaProp();
    alpha->flags = (uint16_t)(((alpha->flags | kTest) & ~kBlend & ~kTestMode) | kTestGreater);
    alpha->threshold = 128;
    shape->AttachProperty((NiAlphaProperty*)alpha);
}

void PrepareShape(BSSubIndexTriShape* shape) {
    shape->ResetSegmentTable();
    AttachAlphaTest(shape);
    BSShaderProperty* property = shape->shaderProperty;
    bool isHd = false;
    if (const BGSMaterialObject* const cover = CoverOf(shape->name.data, &isHd)) ProjectCover(shape, cover->directionalData, isHd);

    typedef BSShaderProperty* (*ClarifyShader)(BSShaderProperty*, BSGeometry*, uint64_t, bool);
    if (BSShaderProperty* const simpler = ((ClarifyShader)(*(BSShaderProperty_vtbl**)property)->ClarifyShader)(property, shape, 0, true)) {
        property = simpler;
        simpler->SetupGeometry(shape);
        refs::Assign(*(NiRefObject**)&shape->shaderProperty, (NiRefObject*)simpler);
    }
    property->SetupGeometry(shape);
    uint64_t now = 0;  // NiUpdateData
    NiAVObject_Update(shape, (NiUpdateData*)&now);
}

}  // namespace

// sub_140505970  name: BGSDistantObjectBlock::Prepare  // src: COMMONLIB (CommonLibSSE-po3)
// The distant objects of a block have been loaded: hides them for now, and gives each shape its shader, with snow or ash on it if its name says so.
// locals: src: GUESS (confidence: high) (named from their use)
void BGSDistantObjectBlock::Prepare() {
    SKD_FN(140505970);
    TagScope_140505970 tagScope(0x58);
    NameStatics();
    if (this->prepared || !this->node) return;
    for (unsigned i = 0; i < ((NiNode*)this->node)->children.size; ++i) {
        NiAVObject** const parts = ((NiNode*)this->node)->children.data;
        const unsigned kAlwaysCull = 1;  // src: COMMONLIB (BSMultiBoundNode)
        ((NiObject*)parts[i])->AsMultiBoundNode()->cullingMode = kAlwaysCull;
        NiNode* const part = ((NiObject*)((NiNode*)this->node)->children.data[i])->AsNode();
        BSSubIndexTriShape* const shape = (BSSubIndexTriShape*)((NiObject*)part->children.data[0])->AsSubIndexTriShape();
        if (!shape) return;
        PrepareShape(shape);
    }
    this->prepared = true;
}

// sub_140505580  name: BGSDistantObjectBlock::ReleaseNode  // src: GUESS (confidence: low) (clears node slot at +8, then decrements its refcount and calls vtable destroy on zero)
// Releases the refcounted object at [p+8] twice (clearing the slot first); vtable slot +8 is destroy.
void BGSDistantObjectBlock::ReleaseNode() {
    SKD_FN(140505580);
    try {
        NiNode* v = this->node;  // src: GUESS (medium) refcounted node at +8
        if (v) {
            this->node = 0;
            if (_InterlockedExchangeAdd((volatile long*)v + 2, -1) == 1)
                v->DeleteThis();
        }
        NiNode* w = this->node;  // src: GUESS (medium) re-read of the same slot
        if (w) {
            if (_InterlockedExchangeAdd((volatile long*)w + 2, -1) == 1)
                w->DeleteThis();
        }
    } catch (...) {
        throw;
    }
}
