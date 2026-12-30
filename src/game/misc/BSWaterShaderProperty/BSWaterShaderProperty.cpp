// BSWaterShaderProperty: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSWaterShaderProperty.h
#include "shader_flags.h"
#include "types/BSShaderProperty__ForEachVisitor.h"
#include "types/BSShaderLightData.h"
#include "types/MemoryManager.h"
#include "types/BSWaterShaderProperty.h"
#include <intrin.h>
#include <windows.h>
#include "types/ScrapHeap.h"
#include "types/BSShaderProperty.h"
#include "types/NiStream.h"
#include "types/BSShaderMaterial.h"
#include "types/NiBinaryStream.h"
#include "types/BSRenderPass.h"
#include "types/BSShaderAccumulator.h"
#include "types/BSGeometry.h"
#include <stdint.h>
#include "types/NiRefObject.h"
#include "types/NiCloningProcess.h"
#include <stddef.h>
#include "types/BSShader.h"

namespace {
// Struct_14152c600_self: the part of an object this function uses; src: SHAPE (a view, used as BSWaterShaderProperty by the code it comes from or goes to, field names from there)
struct Struct_14152c600_self {
    unsigned char _pad_0[0xD8];
    void* lightDataLightList;  // D8
    unsigned char _pad_E0[0x8];
    unsigned char lightListSize[0x8];  // E8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14152c600_self) == 0xF0, "Struct_14152c600_self layout");
}

namespace {
// Struct_14152ce50_material: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14152ce50_material {
    unsigned char _pad_0[0x40];
    void* unk40;                        // 40
    void* unk48;                        // 48
    void* unk50;                        // 50
};
static_assert(sizeof(Struct_14152ce50_material) == 0x58, "Struct_14152ce50_material layout");
}

namespace {
// Struct_14152c700_cachedState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14152c700_cachedState {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14152c700_cachedState) == 0x20, "Struct_14152c700_cachedState layout");
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" unsigned long long* ScrapHeap_Allocate(char* heap, unsigned long long size, unsigned long long align);  // 140cdf660
struct Mat;
extern "C" Mat* BSWaterShaderMaterial_ctor(Mat* self);  // 14155a3a0
extern "C" void BSShaderProperty_LoadBinary_e74e0(BSShaderProperty* self, NiStream* a, char* b);  // 1414e74e0
extern "C" void BSShaderProperty_LinkObject(char* a1, void* a2);  // 1414e7430
extern "C" char vtbl_141b40d28[];
extern "C" void NiPlane_ctor_f7430(void*);  // 140ef7430
extern "C" void BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSWaterShader;
struct BSShader;
extern "C" char DAT_141b40d28[];
extern "C" void BSShaderProperty_RenderPassArray_Clear(s64* listHead);  // 1414e77f0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" BSRenderPass* BSShaderProperty_RenderPassArray_Add(long long* chainHead, BSShader* renderArg2, BSShaderProperty* renderArg3, BSGeometry* renderArg4, int renderArg5, char renderArg6, s64 extraArg0, s64 extraArg1, s64 extraArg2, s64 extraArg3);  // 1414e78e0
extern "C" void BSRenderPass_SetLights(char* self, unsigned char count, char* src);  // 141555390
extern "C" void* BSShader_MakeRenderPass(void* self, BSShaderProperty* a2, void* a3, int a4, unsigned char dataCount, void* dataSrc);  // 141555820
extern "C" volatile unsigned long* BSGraphics_GetThreadRenderContext();  // 141555990
extern "C" int BSShaderProperty_GetRenderPassCount(void* self);  // 141569320
extern "C" unsigned int BSShaderLightData_CountShadowLights(char* a1, char* a2);  // 141569380
extern "C" unsigned int sub_141569550(char* a1, void** out, unsigned int maxCount, unsigned int* outHits, char** table, char* a6, char a7, char* a8, char a9, int a10);
extern "C" bool DAT_1420d68f4;
extern "C" bool DAT_1420d6d78;
extern "C" bool DAT_1433d4c10;
extern "C" BSWaterShader* DAT_143436458;
extern "C" bool DAT_143436468;
namespace {
struct SpinLockGuard {
    volatile long* lock;
    __forceinline SpinLockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor((void**)&lock, l);
    }
    __forceinline ~SpinLockGuard() {
        volatile long* p = lock;
        if (p) {
            _mm_lfence();
            if (*p == (long)GetCurrentThreadId()) {
                if (p[1] == 1) {
                    *p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(p + 1, 0, 1);
                } else {
                    _InterlockedDecrement(p + 1);
                }
            }
        }
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_14152c1d0_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14152c1d0_oldRef {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14152c1d0_oldRef) == 0xC, "Struct_14152c1d0_oldRef layout");
}
struct MemoryManager;
extern "C" unsigned DAT_14369a278;
namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s) : slot(s), old(*s) { *s = 0x3D; }
    ~TagScope() { *slot = old; }
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope_14152d3c0 {
    unsigned* slot;
    unsigned old;
    TagScope_14152d3c0(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_14152d3c0() { *slot = old; }
};
}
struct BSGeometry;
struct BSRenderPass;
struct BSShaderProperty;
// sub_14152cde0: returns this+0x50; if bit1 of [this+0x88] is clear and [this+0x50]==0, calls sub_1414e78e0 with zeroed args.
namespace {
// Struct_14152cde0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14152cde0_p {
    unsigned char _pad_0[0x50];
    void* renderPasses;  // 50  src: GUESS (medium)
    unsigned char _pad_58[0x30];
    unsigned char waterFlags;  // 88  src: GUESS (low) (field of BSWaterShaderProperty)
    unsigned char _pad_89[0x7];
};
static_assert(sizeof(Struct_14152cde0_p) == 0x90, "Struct_14152cde0_p layout");
}
extern "C" long long BSTHashMap_u32_u32_IncrementCount(void* self, unsigned int key);  // 1414e8390

// sub_14152c0b0  name: BSWaterShaderProperty::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
NiObject* BSWaterShaderProperty::CreateClone(NiCloningProcess* arCloneData /* name src: FO4_PDB */) {
    SKD_FN(14152c0b0);
    NiCloningProcess* cloning = arCloneData;
    BSWaterShaderProperty* clone;  // src: GUESS (medium) (new 0x100-byte copy)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSWaterShaderProperty* mem = (BSWaterShaderProperty*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x100ULL, 0u, false);  // src: GUESS (medium) (raw allocation)
    if (mem)
        clone = mem->Construct_14152c530();
    else
        clone = nullptr;
    this->CopyMembers((char*)clone, cloning);
    clone->waterFlags = this->waterFlags;
    clone->stencilMask = this->stencilMask;
    clone->cellX = this->cellX;
    clone->cellY = this->cellY;
    clone->flowX = this->flowX;
    clone->flowY = this->flowY;
    // Swap the refcounted pointer at +0xB0 (raw offset: header types it as uint64_t).
    NiRefObject* oldRef = (NiRefObject*)*(volatile long**)&clone->unkB0;  // src: GUESS (medium) (old ref at +0xB0)
    volatile long* newRef = (volatile long*)this->unkB0;  // src: GUESS (medium) (new ref from source)
    if ((volatile long*)oldRef != newRef) {
        if (newRef)
            _InterlockedIncrement(newRef + 2);
        *(volatile long**)&clone->unkB0 = newRef;
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
            oldRef->DeleteThis();
    }
    return (NiObject*)(clone);
}

// sub_14152c280  name: BSWaterShaderProperty::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_14152c280: init a 0x180-byte object from manager heap, then dispatch via a2->+0x298 vtable.
void BSWaterShaderProperty::LoadBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(14152c280);
    try {
        // splitlocal_fix: retail stack record rsp+0x50..0x60 {v8 +0x0, v9 +0x8} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v8[0x0 + 0x10];  // src: GUESS (low) retail stack record
        using slf_v8_t0 = unsigned long long;  // src: GUESS (low) layout alias
        slf_v8_t0& heapRef = *reinterpret_cast<slf_v8_t0*>(slf_v8 + 0x0 + 0x0);  // src: GUESS (medium) manager heap handle
        static_assert(sizeof(slf_v8_t0) <= 0x8, "splitlocal_fix: v8 overruns its retail slot");
        using slf_v8_t1 = unsigned long long*;  // src: GUESS (low) layout alias
        slf_v8_t1& block = *reinterpret_cast<slf_v8_t1*>(slf_v8 + 0x0 + 0x8);  // src: GUESS (medium) allocated 0x180 block
        static_assert(sizeof(slf_v8_t1) <= 0x8, "splitlocal_fix: v9 overruns its retail slot");
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        heapRef = (unsigned long long)MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
        block = ScrapHeap_Allocate((char*)heapRef, 0x180, 8);
        BSShaderMaterial* material;  // src: GUESS (medium) stored into this->material
        if (block)
            material = (BSShaderMaterial*)BSWaterShaderMaterial_ctor((Mat*)block);
        else
            material = 0;
        this->SetMaterial(0, false);
        this->material = material;
        BSShaderProperty_LoadBinary_e74e0(this, kStream, (char*)material);
        NiBinaryStream* binStream = kStream->iStr;  // src: GUESS (low)
        *(int*)&heapRef = 4;
        int result = (((int (*)(char*, char*, int, int*, int))binStream->_readFn))((char*)binStream, (char*)&this->waterFlags, 4, (int*)&heapRef, 1);  // src: GUESS (low) call result
        *(int*)&binStream->_absoluteCurrentPos += result;
        return;
    } catch (...) {
        throw;
    }
}

// sub_14152c370  name: BSWaterShaderProperty::LinkObject  // src: COMMONLIB (vtable slot 0x19: void LinkObject(NiStream& a_stream) override)
// sub_14152c370: detach obj+0x78, call sub_1414e8000, release via vtbl[0], then free through the heap manager.
void BSWaterShaderProperty::LinkObject(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(14152c370);
    BSShaderProperty_LinkObject((char*)this, kStream);
    BSShaderMaterial* material = this->material;
    this->material = 0;
    this->SetMaterial(material, false);
    if (material) {
        material->~BSShaderMaterial();
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
        heap->Deallocate((unsigned long long)material);
    }
}

// sub_14152c410  name: BSWaterShaderProperty::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
void BSWaterShaderProperty::SaveBinary(NiStream* stream) {
    SKD_FN(14152c410);
    this->BSShaderProperty::SaveBinary(stream);
    // Write the water flags through the stream's output object's write function (_writeFn at +0x18).
    NiBinaryStream* oStream = stream->oStr;
    int bytesWritten = 4;  // src: GUESS (low)
    int written = ((int (*)(NiBinaryStream*, void*, int, int*, int))oStream->_writeFn)(oStream, &this->waterFlags, 4, &bytesWritten, 1);  // src: GUESS (medium)
    *(int*)&oStream->_absoluteCurrentPos += written;
    return;  // src: GUESS (low)
}

// sub_14152c530  name: BSWaterShaderProperty::BSWaterShaderProperty  // src: FO4_PDB (BSWaterShaderProperty::BSWaterShaderProperty, name bridge: our GUESS name, sim 0.61, call graph consistent)
// sub_14152c530 -- BSWaterShaderProperty-style ctor: base ctor, vtable, zero fields, member ctors, and
// an embedded sub-object at +0xd8 (two sub-ctors + fields) whose address is also cached at +0x70.
BSWaterShaderProperty* BSWaterShaderProperty::Construct_14152c530() {
    SKD_FN(14152c530);
    this->Construct();
    // install the BSWaterShaderProperty vtable after the base ctor has run
    (*(const BSWaterShaderProperty_vtbl**)this) = (const BSWaterShaderProperty_vtbl*)vtbl_141b40d28;
    // 8-byte zero stores cover waterFlags/unk8C and cellX/cellY-adjacent slots as raw words
    *(s64*)&this->waterFlags = 0;  // src: GUESS (confidence: medium) (read off the code: member s64 (8-byte store through BSWaterShaderProperty members))
    *(s64*)&this->cellX = 0;
    *(s64*)&this->flowX = 0;
    NiPlane_ctor_f7430(&this->plane);
    this->unkB0 = 0;
    this->unkB8 = 0;
    this->renderPass = 0;
    this->simpleRenderPassList.unk00 = 0;
    this->simpleRenderPassList.unk08 = 0;
    // embedded sub-object at +0xd8 (raw storage, no matching header type)
    BSShaderLightData* sub = (BSShaderLightData*)&this->lightDataLightList;  // src: GUESS (low)
    BSTArrayHeapAllocator_ctor(sub);
    BSTArrayBase_ctor(&sub->flags);
    sub->unk18 = -1;
    sub->renderPassFlags = 0;
    sub->lightState = 0;
    // cache the sub-object address at +0x70 (lightData slot, stored as raw pointer)
    *(char**)&this->lightData = (char*)sub;
    return this;
}

// sub_14152c600  name: BSWaterShaderProperty::~BSWaterShaderProperty  // src: EXE (RTTI BSWaterShaderProperty; destructor stores vtbl_141b40d28)
void** BSWaterShaderProperty::Destruct() {
    SKD_FN(14152c600);
    BSWaterShaderProperty* self = this;
    *(char**)self = BSWaterShaderProperty_vftable;
    BSShaderProperty_RenderPassArray_Clear((s64*)&this->simpleRenderPassList);
    // unkC0 render pass, released if present
    BSRenderPass* renderPass = this->renderPass;  // src: GUESS (medium)
    if (renderPass) {
        renderPass->ClearRenderPass();
        this->renderPass = 0;
    }
    this->BSShaderProperty::DoClearRenderPasses();
    if (this->lightDataLightList.data) {
        BSTArrayHeapAllocator_Deallocate(&self->lightDataLightList.data);
        this->lightDataLightList.size = 0;
    }
    ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(((Struct_14152c600_self*)self)->lightListSize);
    ((void (*)(void*))BSTArrayHeapAllocator_dtor)(&self->lightDataLightList.data);
    BSShaderProperty_RenderPassArray_Clear((s64*)&this->simpleRenderPassList);
    // ref-counted holder at +0xB0; drop one reference and release when it hits zero
    NiRefObject* refHolder = (NiRefObject*)this->unkB0;  // src: GUESS (medium)
    if (refHolder && _InterlockedExchangeAdd((volatile long*)&refHolder->_refCount, -1) == 1)
        refHolder->DeleteThis();
    return (void**)((BSShaderProperty*)self)->DestroyMembers();
}

namespace water_passes {

// BSWaterShaderProperty::waterFlags; src: COMMONLIB (kUnderwater, kReflections, kCubemap, kFlowmap, kBlendNormals), the others GUESS (high): from the technique they select
enum : unsigned int {
    kWading = 1 << 0,
    kLod = 1 << 1,
    kDepth = 1 << 2,
    kUnderwater = 1 << 5,
    kReflections = 1 << 6,
    kRefractions = 1 << 7,
    kVertexColor = 1 << 8,
    kVertexAlphaDepth = 1 << 9,
    kCubemap = 1 << 14,
    kFlowmap = 1 << 15,
    kBlendNormals = 1 << 16
};

// The rest of the flags of watertech; src: COMMUNITY (Community Shaders, GPL-3.0: WaterShaderFlags)
namespace feature {
enum : unsigned int {
    kNormalTexCoord = 1 << 1,
    kReflections = 1 << 2,
    kRefractions = 1 << 3,
    kInterior = 1 << 5,
    kWading = 1 << 6,
    kCubemap = 1 << 8,
    kFlowmap = 1 << 9,
    kBlendNormals = 1 << 10
};
}

__forceinline unsigned int Technique(unsigned int kind, unsigned int features) { return (kind << watertech::kKindShift | features) + watertech::kFirst; }

// The places of these in a vertex, null without them
__forceinline bool HasVertexColors(const BSGeometry* geometry) { return (*(const unsigned long long*)&geometry->vertexDesc >> 22 & 0x3C) != 0; }
__forceinline bool HasTexturePlaces(const BSGeometry* geometry) { return (*(const unsigned long long*)&geometry->vertexDesc & 0xF00) != 0; }

__forceinline unsigned int LodFeatures(unsigned int water) {
    if (!(water & kReflections))
        return 0;
    return feature::kReflections | (water & kCubemap ? feature::kCubemap : 0);
}

__forceinline unsigned int FlowFeatures(unsigned int water) {
    if (!(water & kFlowmap))
        return 0;
    return feature::kFlowmap | (water & kBlendNormals ? feature::kBlendNormals : 0);
}

__forceinline unsigned int ColorFeatures(unsigned int water) { return water & (kVertexColor | kVertexAlphaDepth) ? watertech::kVertexColor : 0; }

__forceinline unsigned int TechniqueOf(unsigned int water, bool hasTexturePlaces, bool isUnderwater) {
    if (water & kLod)
        return Technique(watertech::kLod, LodFeatures(water));
    const unsigned int wading = water & kWading ? feature::kWading : 0;
    if (isUnderwater)
        return Technique(watertech::kUnderwater, feature::kNormalTexCoord | feature::kRefractions | LodFeatures(water) | wading | FlowFeatures(water));
    unsigned int features = ColorFeatures(water) | wading | FlowFeatures(water);
    if (water & kWading || hasTexturePlaces)
        features |= feature::kNormalTexCoord;
    if (water & kReflections)
        features |= feature::kReflections;
    if (water & kRefractions)
        features |= feature::kRefractions;
    if (water & kDepth)
        features |= watertech::kDepth;
    if (g_BSShaderManager_SetInterior_flag)
        features |= feature::kInterior;
    if (water & kVertexAlphaDepth)
        features |= watertech::kVertexAlphaDepth;
    if (water & kCubemap)
        features |= feature::kCubemap;
    return Technique(0, features);
}

__forceinline BSRenderPass* AddPass(BSWaterShaderProperty* property, BSGeometry* geometry, unsigned int technique) {
    return BSShaderProperty_RenderPassArray_Add((long long*)&property->renderPassList, (BSShader*)BSWaterShader_pInstance, property, geometry, technique, 0, 0, 0, 0, 0);
}

// The water seen from far away, for the map
__forceinline void* SimplePass(BSWaterShaderProperty* property, BSGeometry* geometry) {
    unsigned int features = feature::kNormalTexCoord | (HasVertexColors(geometry) ? watertech::kVertexColor : 0);
    if (property->waterFlags & kReflections)
        features |= feature::kReflections;
    if (property->waterFlags & kCubemap)
        features |= feature::kCubemap;
    const unsigned int technique = Technique(watertech::kLod, features);
    BSRenderPass*& current = (BSRenderPass*&)property->simpleRenderPassList.unk00;
    if (current && current->passEnum != technique)
        BSShaderProperty_RenderPassArray_Clear((__int64*)&property->simpleRenderPassList);
    if (!current)
        BSShaderProperty_RenderPassArray_Add((long long*)&property->simpleRenderPassList, (BSShader*)BSWaterShader_pInstance, property, geometry, technique, 0, 0,
                                             0, 0, 0);
    return &property->simpleRenderPassList;
}

// Its outline
__forceinline void MakeStencilPass(BSWaterShaderProperty* property, BSGeometry* geometry, bool isWading) {
    enum { kStencil = 0x5C00006D,
           kStencilWithColors,
           kStencilWading,
           kStencilWadingWithColors };
    const bool hasColors = HasVertexColors(geometry);
    const SpinLockGuard lock(BSGraphics_GetThreadRenderContext());
    const int technique = isWading ? (hasColors ? kStencilWadingWithColors : kStencilWading) : (hasColors ? kStencilWithColors : kStencil);
    property->renderPass = (BSRenderPass*)BSShader_MakeRenderPass(BSWaterShader_pInstance, property, geometry, technique, 0, nullptr);
}

__forceinline void AddLightPass(BSWaterShaderProperty* property, BSGeometry* geometry, BSShaderAccumulator* accumulator, unsigned int water) {
    const unsigned int kMaxLights = 7;
    void* lights[kMaxLights];
    unsigned int numUnk;
    char unk = 1;
    // The first one is the sun.
    const unsigned int numLights =
        sub_141569550((char*)property->lightData, lights, kMaxLights, &numUnk, *(char***)&accumulator->activeShadowSceneNode, (char*)property, 1, &unk, 0, 0);
    if (numLights > 1) {
        const unsigned int numOthers = numLights - 1 > kMaxLights ? kMaxLights : numLights - 1;
        const unsigned int features = ColorFeatures(water) | feature::kNormalTexCoord | (water & kWading ? feature::kWading : 0);
        BSRenderPass* const pass = AddPass(property, geometry, Technique(numOthers, features));
        BSRenderPass_SetLights((char*)pass, (unsigned char)numLights, (char*)lights);
    }
    ((BSShaderLightData*)property->lightData)->lightState = 0;
}

}  // namespace water_passes

// sub_14152c700  name: BSWaterShaderProperty::GetRenderPasses  // src: COMMONLIB (vtable slot 0x2a: RenderPassArray* GetRenderPasses(BSGeometry* a_geometry, std::uint32_t a_arg2, BSShaderAccumulator* a_accumulator) override)
// How to draw a piece of water: once with all that it shows (with what it mirrors, how deep it is), once more for its outline, and once more for the lights
// that glitter on it. The list is kept until the lights or the water change. Null: water is not drawn now.
// locals: src: GUESS (confidence: high) (named from their use)
void* BSWaterShaderProperty::GetRenderPasses(BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator) {
    SKD_FN(14152c700);
    using namespace water_passes;
    const bool isUnk12To17 = renderMode >= 12 && renderMode <= 17;  // modes in which water is left out
    if (!BSWaterShaderProperty_bEnabled || isUnk12To17) return nullptr;
    if (BSShaderAccumulator_bSimpleWaterMode) return SimplePass(this, geometry);

    const unsigned int water = this->waterFlags;
    bool isUnderwater = (water & kUnderwater) != 0;
    if (isUnderwater != BSWaterShader_bUnderWater) {
        this->DoClearRenderPasses();
        isUnderwater = BSWaterShader_bUnderWater;
        if (isUnderwater)
            this->waterFlags |= kUnderwater;
        else
            this->waterFlags &= ~kUnderwater;
    }
    BSShaderLightData* const lights = (BSShaderLightData*)this->lightData;
    const int state = (lights ? lights->renderPassFlags : 0) | (renderMode << 8);
    if (this->renderPassList.head && !lights->lightState && !lights->renderPassFlags && this->lastRenderPassState == state) return &this->renderPassList;
    this->lastRenderPassState = state;
    this->DoClearRenderPasses();

    BSRenderPass* const pass = AddPass(this, geometry, TechniqueOf(water, HasTexturePlaces(geometry), isUnderwater));
    const int kUnk13 = 13;
    if (water & kWading) pass->accumulationHint = kUnk13;
    if (!this->renderPass) MakeStencilPass(this, geometry, (water & kWading) != 0);
    AddPass(this, this->renderPass->geometry, this->renderPass->passEnum);
    const int numLights = BSShaderLightData_CountShadowLights((char*)this->lightData, (char*)this) + BSShaderProperty_GetRenderPassCount(this->lightData);
    if (numLights && !isUnderwater) AddLightPass(this, geometry, accumulator, water);
    return &this->renderPassList;
}

// sub_14152cd00  name: BSWaterShaderProperty::GetRenderPasses_LocalMap  // src: COMMONLIB (vtable slot 0x2c: RenderPassArray* GetRenderPasses_LocalMap(BSGeometry* a_geometry, std::uint32_t a_renderMode, BSShaderAccumulator* a_accumulator) override)
// sub_14152cd00: gated lazy get/refresh of the object slot at a1+0xC8 (returns &slot or 0 when flag clear)
void* BSWaterShaderProperty::GetRenderPasses_LocalMap(BSGeometry* geometry /* src: GUESS (medium) */, uint32_t renderMode, BSShaderAccumulator* accumulator) {
    SKD_FN(14152cd00);
    if (!(*(char*)&BSWaterShaderProperty_bEnabled))
        return nullptr;
    // slot at +0xC8 is cached; it is rebuilt when its key no longer matches the geometry's flag bits
    Struct_14152c700_cachedState* cached = (Struct_14152c700_cachedState*)this->simpleRenderPassList.unk00;  // src: GUESS (medium)
    Struct_14152c700_cachedState* ready = cached;  // src: GUESS (medium)
    int expectedKey = ((((*(unsigned int*)&geometry->vertexDesc.desc) >> 0x16) & 0x3C) != 0) + 0x5C004873;  // src: GUESS (medium)
    if (cached && cached->unk18 != expectedKey) {
        BSShaderProperty_RenderPassArray_Clear((s64*)&this->simpleRenderPassList);
        ready = (Struct_14152c700_cachedState*)this->simpleRenderPassList.unk00;
    }
    if (!ready)
        BSShaderProperty_RenderPassArray_Add((long long*)&this->simpleRenderPassList, (BSShader*)(BSWaterShader_pInstance), this, geometry, expectedKey, false, 0, 0, 0, 0);
    return &this->simpleRenderPassList;
}

// sub_14152ce50  name: BSWaterShaderProperty::ForEachTexture  // src: COMMONLIB (vtable slot 0x33: std::int32_t ForEachTexture(ForEachVisitor& a_visitor) override)
int BSWaterShaderProperty::ForEachTexture(void* arVisitor /* name src: FO4_PDB */) {
    SKD_FN(14152ce50);
    int visitResult = 1;  // src: GUESS (high) // visitor returns >0 to keep iterating
    if (this->material) {  // material has three texture slots at +0x40/+0x48/+0x50
        visitResult = ((BSShaderProperty__ForEachVisitor*)arVisitor)->Accept((NiSourceTexture*)((Struct_14152ce50_material*)this->material)->unk40);
        if (visitResult > 0) {
            visitResult = ((BSShaderProperty__ForEachVisitor*)arVisitor)->Accept((NiSourceTexture*)((Struct_14152ce50_material*)this->material)->unk48);
            if (visitResult > 0) {
                visitResult = ((BSShaderProperty__ForEachVisitor*)arVisitor)->Accept((NiSourceTexture*)((Struct_14152ce50_material*)this->material)->unk50);
            }
        }
    }
    return visitResult;  // src: GUESS (low)
}

// sub_14152d190  name: BSWaterShaderProperty::DoClearRenderPasses  // src: COMMONLIB (vtable slot 0x34: void DoClearRenderPasses() override)
// sub_14152d190: release member at +0xc8 and +0xc0, then tail-call base cleanup sub_1414e7fb0.
void BSWaterShaderProperty::DoClearRenderPasses() {
    SKD_FN(14152d190);
    BSShaderProperty_RenderPassArray_Clear((s64*)&this->simpleRenderPassList);
    BSRenderPass* renderPass = this->renderPass;  // src: GUESS (medium)
    if (renderPass) {
        renderPass->ClearRenderPass();
        this->renderPass = nullptr;
    }
    this->BSShaderProperty::DoClearRenderPasses();
}

// sub_14152d450  name: BSWaterShaderProperty::~BSWaterShaderProperty  // src: COMMONLIB (vtable slot 0x0: ~BSWaterShaderProperty() override)
BSWaterShaderProperty* BSWaterShaderProperty::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14152d450);
    (*(const BSWaterShaderProperty_vtbl**)this) = (const BSWaterShaderProperty_vtbl*)BSWaterShaderProperty_vftable;  // reset vtable to BSWaterShaderProperty during teardown
    BSShaderProperty_RenderPassArray_Clear((s64*)&this->simpleRenderPassList);
    BSRenderPass* renderPass = this->renderPass;  // src: GUESS (medium)
    if (renderPass) {
        renderPass->ClearRenderPass();
        this->renderPass = 0;
    }
    this->BSShaderProperty::DoClearRenderPasses();
    if (this->lightDataLightList.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->lightDataLightList);
        this->lightDataLightList.size = 0;
    }
    BSTArrayBase_dtor_e0ca0();
    BSTArrayHeapAllocator_dtor();
    BSShaderProperty_RenderPassArray_Clear((s64*)&this->simpleRenderPassList);
    NiRefObject* refBlock = (NiRefObject*)this->unkB0;  // src: GUESS (low)
    if (refBlock && _InterlockedExchangeAdd((volatile long*)&refBlock->_refCount, -1) == 1) {
        refBlock->DeleteThis();
    }
    this->DestroyMembers();
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x100);
    return this;
}

// sub_14152c1d0  name: BSWaterShaderProperty::CopyMembers  // src: FO4_PDB (BSWaterShaderProperty::CopyMembers, grow rv6 G3)
// Copies state block 0x88..0x9c and swaps the refcounted pointer at +0xb0 from a1 into a2.
__int64 BSWaterShaderProperty::CopyMembers_14152c1d0(BSWaterShaderProperty* dst /* src: GUESS (medium) copy target */, NiCloningProcess* cloneProcess /* src: GUESS (low) forwarded to base copy */) {
    SKD_FN(14152c1d0);
    // Base class copy (BSShaderProperty::CopyMembers) runs before the water-specific fields.
    this->CopyMembers((char*)dst, cloneProcess);
    dst->waterFlags = (int)this->waterFlags;
    dst->stencilMask = (int)this->stencilMask;
    dst->cellX = this->cellX;
    dst->cellY = this->cellY;
    dst->flowX = this->flowX;
    dst->flowY = this->flowY;
    // Swap the refcounted pointer: take a ref on the new one, release the old one.
    volatile Struct_14152c1d0_oldRef* oldRef /* src: GUESS (medium) previous pointer in dst */ = (Struct_14152c1d0_oldRef*)dst->unkB0;
    __int64 value /* src: GUESS (medium) new pointer from this */ = (__int64)this->unkB0;
    if (&oldRef->unk00 != (volatile long*)value) {
        if (value)
            _InterlockedIncrement((volatile long*)(value + 8));
        *(long long*)&dst->unkB0 = value;
        if (oldRef) {
            value = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldRef->refCount, -1);
            if ((int)value == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)&oldRef->unk00)->DeleteThis)(&oldRef->unk00);
        }
    }
    return value;  // src: GUESS (low)
}

// sub_14152c480  name: BSWaterShaderProperty::CreateObject  // src: FO4_PDB (order: between 14152c410 and 14152c530; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 135, here 142)
// sub_14152c480: set TLS tag 0x3D around a lazily-initialised MM allocation, then call sub_14152c530 on the result.
// static
BSWaterShaderProperty* BSWaterShaderProperty::CreateObject() {
    SKD_FN(14152c480);
    char* tlsBlock = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    int* tagSlot = (int*)(*(char**)(tlsBlock + (size_t)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
    TagScope tagGuard(tagSlot);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSWaterShaderProperty* allocated = (BSWaterShaderProperty*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x100, 0, false);  // src: GUESS (high)
    if (allocated)
        allocated = allocated->Construct_14152c530();  // src: GUESS (low)
    return allocated;  // src: GUESS (low)
}

// sub_14152d3c0  name: BSWaterShaderProperty::Create  // src: GUESS (confidence: medium) (0x100 size matches BSWaterShaderProperty, ctor call)
// sub_14152d3c0: allocate a 0x100 byte object from the MemoryManager (alloc tag 0x3d) and run its ctor sub_14152c530.
// static
BSWaterShaderProperty* BSWaterShaderProperty::Create() {
    SKD_FN(14152d3c0);
    TagScope_14152d3c0 g(&core1_tlsAllocTag, 0x3d);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    BSWaterShaderProperty* r = (BSWaterShaderProperty*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x100, 0, 0);  // src: GUESS (medium)
    if (r)
        r = r->Construct_14152c530();
    return r;
}

// sub_14152cde0  name: BSWaterShaderProperty::GetEmbeddedData  // src: GUESS (confidence: low) (returns this+0x50 after lazily initializing it via sub_1414e78e0 when a flag bit is clear and the po)
char* BSWaterShaderProperty::GetEmbeddedData() {
    SKD_FN(14152cde0);
    Struct_14152cde0_p* p = (Struct_14152cde0_p*)this;
    if (p->waterFlags & 2)
        return (char*)&p->renderPasses;
    if (!p->renderPasses)
        ((BSRenderPass * (*)(void* a, BSShader* b, BSShaderProperty* c, BSGeometry* d, int e, char f, void* g, void* h, void* i, void* j)) BSShaderProperty_RenderPassArray_Add)(&p->renderPasses, 0, 0, 0, 0, false, 0, 0, 0, 0);
    return (char*)&p->renderPasses;
}

// sub_14152d1e0  name: BSWaterShaderProperty::PrecacheVariantKeys  // src: GUESS (confidence: low) (loops over 0x800 keys and a bit-packed key grid, calling IncrementCount on each; self only passed th)
long long BSWaterShaderProperty::PrecacheVariantKeys() {
    SKD_FN(14152d1e0);
    unsigned int i;  // src: GUESS (medium)
    unsigned int j;  // src: GUESS (medium)
    unsigned int k;  // src: GUESS (medium)
    unsigned int key;  // src: GUESS (medium)
    unsigned int m;  // src: GUESS (medium)
    long long lastResult = 0;  // src: GUESS (low)
    for (i = 0; i < 0x800; ++i)
        BSTHashMap_u32_u32_IncrementCount(this, i);
    for (j = 1; j < 0xC; ++j) {
        for (k = 0; k < 4; ++k) {
            key = k | (j << 0xB);
            // j == 8 and j == 9 need extra keys (bit patterns from the original table)
            if (j == 8) {
                BSTHashMap_u32_u32_IncrementCount(this, key);
                BSTHashMap_u32_u32_IncrementCount(this, key | 8);
                BSTHashMap_u32_u32_IncrementCount(this, key | 0x208);
                BSTHashMap_u32_u32_IncrementCount(this, key | 0xC);
                BSTHashMap_u32_u32_IncrementCount(this, key | 0x20C);
                BSTHashMap_u32_u32_IncrementCount(this, key | 0x30C);
                BSTHashMap_u32_u32_IncrementCount(this, key | 0x608);
                BSTHashMap_u32_u32_IncrementCount(this, key | 0x60C);
                BSTHashMap_u32_u32_IncrementCount(this, key | 0x70C);
                BSTHashMap_u32_u32_IncrementCount(this, key | 0x14C);
                BSTHashMap_u32_u32_IncrementCount(this, key | 0x34C);
                BSTHashMap_u32_u32_IncrementCount(this, key | 0x74C);
                key |= 0x10Cu;
            } else if (j == 9) {
                BSTHashMap_u32_u32_IncrementCount(this, key);
                BSTHashMap_u32_u32_IncrementCount(this, key | 4);
                key |= 0x104u;
            }
            BSTHashMap_u32_u32_IncrementCount(this, key);
            for (m = 0; m < 7; ++m) {
                BSTHashMap_u32_u32_IncrementCount(this, k | (m << 0xB));
                lastResult = BSTHashMap_u32_u32_IncrementCount(this, k | (m << 0xB) | 0x40);  // src: GUESS (low)
            }
        }
    }
    return lastResult;  // src: GUESS (low)
}
