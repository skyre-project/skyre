// ImageSpaceEffectWaterDisplacement: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ImageSpaceEffectWaterDisplacement.h
#include "types/BSImagespaceShader.h"
#include "ref_release.h"
#include "polymorphic_object.h"
#include "types/BSTriShape.h"
#include "skd_ints.h"
#include "types/NiRefObject.h"
#include "types/ImageSpaceEffect.h"
#include "types/ImageSpaceEffectWaterDisplacement.h"
#include <xmmintrin.h>
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "mem_tag_ref_rwlock_guards.h"
#include "types/ImageSpaceShaderParam.h"
#include "global_names.h"  // global names

namespace {
// Struct_14155b0f0_slots: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 20 accesses, class not known)
struct Struct_14155b0f0_slots {
    unsigned char _pad_0[0x8];
    long long secondParams;                    // 08  src: GUESS (medium)
    long long thirdParams;                    // 10  src: GUESS (medium)
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
    long long unk30;                    // 30
    long long unk38;                    // 38
    long long unk40;                    // 40
};
}

namespace {
// Struct_14155b0f0_unk28: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_14155b0f0_unk28 {
    unsigned char _pad_0[0x2B0];
    char* firstShader;                       // 2B0  src: GUESS (low)
    char* secondShader;                       // 2B8  src: GUESS (low)
    char* thirdShader;                       // 2C0  src: GUESS (low)
    char* unk2C8;                       // 2C8
    char* unk2D0;                       // 2D0
    char* unk2D8;                       // 2D8
    char* unk2E0;                       // 2E0
    char* unk2E8;                       // 2E8
    char* unk2F0;                       // 2F0
};
static_assert(sizeof(Struct_14155b0f0_unk28) == 0x2F8, "Struct_14155b0f0_unk28 layout");
}

namespace {
// Struct_14155b0f0_ctx: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_14155b0f0_ctx {
    unsigned char _pad_0[0x28];
    char* shaders;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_14155b0f0_ctx) == 0x30, "Struct_14155b0f0_ctx layout");
}

struct PtrArr16;
extern "C" char DAT_141b49408[];
extern "C" __m128 DAT_141b49490;
extern "C" __m128 DAT_141b494a0;
extern "C" void* DAT_143486918;
extern "C" float DAT_1434868f8;
extern "C" char DAT_143486978[];
extern "C" char DAT_143486988[];
extern "C" void ImageSpaceEffect_ctor_53950(ImageSpaceEffect* self);  // 141553950
extern "C" void NiTArray_SetSize(void* arr, unsigned newCap);  // 14150b8f0
extern "C" void ImageSpaceEffect_dtor_53a30(ImageSpaceEffect* self);  // 141553a30
extern "C" void ImageSpaceEffect_SetEffectCount(char* self, unsigned n);  // 141553df0
extern "C" void ImageSpaceShaderParam_AllocateConstantGroups(void* self, int a, int b);  // 14150b630
extern "C" void ImageSpaceEffect_SetEffect(char* self, unsigned idx, void* a, void* b, unsigned flags);  // 141554150
extern "C" void* ImageSpaceShaderParam_ctor(void* self);  // 14152ae10
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct Shared {
    char d[0x80];
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void operator delete(void* p) { operator_delete_sized(p, 0x80); }
    Shared() { ImageSpaceShaderParam_ctor(this); }
};
}
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void NiObjectNET_SetName(void* a, void* b);  // 140eeac80
extern "C" unsigned BSGraphics_State_FlushDeferredState(char keepOnly400);  // 141010de0
extern "C" void BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(void* a1, unsigned int a2, unsigned int a3, unsigned int a4, char a5);  // 141015670
extern "C" void* BSTriShape_Create(int triangleCount, const void* indices, unsigned vertexCount, long long positions, long long firstTexCoords, long long secondTexCoords, long long normals, long long tangents, long long bitangents, long long colors, long long boneWeights, int* boneIndices, long long extra0, long long extra1, long long extra2);  // 141017bb0
extern "C" void ImageSpaceShaderParam_SetVertexConstant(void* self, unsigned int index, float a3, float a4, float a5, float a6);  // 14152b0e0
extern "C" void ImageSpaceShaderParam_SetPixelConstant_2b170(ImageSpaceShaderParam* self, unsigned int index, float a3, float a4, float a5, float a6);  // 14152b170
extern "C" void ImageSpaceEffect_SetEffectTexture(ImageSpaceEffect* self, unsigned int index, void* entry, unsigned int a4);  // 141554640
extern "C" __int64 ReleaseRefCountedSlot_54ed0(volatile long** refSlot);  // 141554ed0
extern "C" void ImageSpaceTexture_SetTextureRenderTarget(void* self, int a2);  // 141554f40
extern "C" unsigned int sub_1415550b0(char* a);
extern "C" void* ImageSpaceTextureRef_assign(void* self, void* src);  // 1415552e0
extern "C" __m128 DAT_1417eab80;
extern "C" __m128 DAT_14181fe60;
extern "C" __m128 DAT_141865ba0;
extern "C" __m128i DAT_141b3d490;
extern "C" __m128 DAT_141b49470;
extern "C" __m128 DAT_141b49480;
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be28;
extern "C" unsigned int DAT_1420cfc00;
extern "C" unsigned int DAT_1420cfc90;
extern "C" unsigned int DAT_1420cfc94;
extern "C" float DAT_1420d68d4;
extern "C" char DAT_143335600[];
extern "C" unsigned char DAT_143486900;
extern "C" unsigned char DAT_143486902;
extern "C" unsigned int DAT_143486908;
extern "C" int DAT_14348690c;
extern "C" int DAT_143486910;
extern "C" float DAT_143486920;
extern "C" float DAT_143486924;
extern "C" float* DAT_143486928;
extern "C" int DAT_143486938;
extern "C" float* DAT_143486940;
extern "C" int DAT_143486950;
extern "C" float DAT_143486958;
extern "C" float DAT_14348695c;
extern "C" float DAT_143486960;
extern "C" float DAT_143486964;
extern "C" float DAT_143486968;
extern "C" float DAT_14348696c;
extern "C" float DAT_143486970;
extern "C" float DAT_143486974;
extern "C" float DAT_14348697c;
extern "C" float DAT_143486980;
extern "C" float DAT_143486984;
extern "C" float DAT_14348698c;
extern "C" float DAT_143486990;
extern "C" float DAT_143486994;

// sub_14155af40  name: ImageSpaceEffectWaterDisplacement::ImageSpaceEffectWaterDisplacement  // src: LE_MAP (??0ImageSpaceEffectWaterDisplacement@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
ImageSpaceEffectWaterDisplacement* ImageSpaceEffectWaterDisplacement::Construct() {
    SKD_FN(14155af40);
    ImageSpaceEffectWaterDisplacement* self = this;  // src: GUESS (high)
    ImageSpaceEffect_ctor_53950(self);
    (*(void**)(self)) = ImageSpaceEffectWaterDisplacement_vftable;
    self->partialScreenTriShape = 0;
    NiTArray_SetSize(&self->effectTextures, 2u);
    g_ImageSpaceEffectWaterDisplacement_ctor_ptr = self;
    // 0x98 is a float slot, but the original stores a zeroed 8-byte value; keep the raw store.
    *(void**)&self->time = 0;
    self->timeBetweenRipples = 0x3DCCCCCDu;
    self->timeFromLastRipple = 0x3DCCCCCDu;
    self->timeBetweenSimulations = 0x3F800000ULL;
    g_ImageSpaceEffectWaterDisplacement_float = 0.0f;
    _mm_storeu_ps((float*)g_ImageSpaceEffectWaterDisplacement_float_2, kVec4_0p1_0p6_0p985_0p01);
    _mm_storeu_ps((float*)g_ImageSpaceEffectWaterDisplacement_float_3, kVec4_0p4_0p6_0p985_0p05);
    BSTriShape* oldObj = self->partialScreenTriShape;  // src: GUESS (medium)
    if (oldObj) {
        self->partialScreenTriShape = 0;
        if (_InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, 0xFFFFFFFF) == 1)
            ((NiRefObject*)oldObj)->DeleteThis();
    }
    return self;
}

// sub_14155b020  name: ImageSpaceEffectWaterDisplacement::~ImageSpaceEffectWaterDisplacement  // src: FO4_PDB (??1ImageSpaceEffectWaterDisplacement@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 6.0)
void ImageSpaceEffectWaterDisplacement::Destruct() {
    SKD_FN(14155b020);
    *(void**)this = ImageSpaceEffectWaterDisplacement_vftable;
    unsigned int slot = 0;  // src: GUESS (medium) loop index over the 9 table slots
    unsigned long long offset = 0;  // src: GUESS (medium) byte offset of the current slot (slot * 8)
    do {
        void*** entry = *(void****)(offset + (char*)this->effectParams.data);  // src: GUESS (medium) object held in the slot
        if (entry) {
            ((PolymorphicObject*)entry)->DeletingDtor(1);
            if (slot < this->effectParams.freeIdx) {
                if (*(void**)(offset + (char*)this->effectParams.data))
                    this->effectParams.size += 0xffff;
            } else {
                this->effectParams.freeIdx = slot + 1;
            }
            *(void**)(offset + (char*)this->effectParams.data) = 0;
        }
        ++slot;
        offset += 8;
    } while (slot < 9);
    BSTriShape* refCount = this->partialScreenTriShape;  // src: GUESS (medium) intrusive refcount object
    if (refCount && _InterlockedExchangeAdd((volatile long*)refCount + 2, -1) == 1)
        refCount->DeleteThis();
    ImageSpaceEffect_dtor_53a30(this);
}

// sub_14155b0f0  name: ImageSpaceEffectWaterDisplacement::Setup  // src: FNV_XBOX_PDB (vtable slot 0x2 of ImageSpaceEffectWaterDisplacement, by order between named slots)
// sub_14155b0f0: set up a nine-slot render-pass description at self; each slot gets a shared data object built from
// the render target stored at ctx->+0x28 + 0x2B0 + 8*slot.
void ImageSpaceEffectWaterDisplacement::Setup(char* ctxArg /* src: GUESS (low) */) {
    Struct_14155b0f0_ctx* ctx = (Struct_14155b0f0_ctx*)ctxArg;
    SKD_FN(14155b0f0);
    ImageSpaceEffectWaterDisplacement* self /* src: GUESS (high) */ = (ImageSpaceEffectWaterDisplacement*)this;
    ImageSpaceEffect_SetEffectCount((char*)self, 9);
    NiTArray_SetSize(&this->effectTextures, 2);
    {
        Shared* obj = new Shared;
        char* target = ((Struct_14155b0f0_unk28*)ctx->shaders)->firstShader;
        char* desc = target - 0x90;
        if (!target) desc = 0;
        ImageSpaceShaderParam_AllocateConstantGroups(obj, ((BSImagespaceShader*)desc)->vsConstantNames.size - 1, ((BSImagespaceShader*)desc)->psConstantNames.size);
        if (1) *(&obj->d[12]) = 0;
        long long* slots = (long long*)self->effectParams.data;
        if (self->effectParams.freeIdx > 0) {
            if (!slots[0]) ++self->effectParams.size;
        } else {
            self->effectParams.freeIdx = 0 + 1;
            ++self->effectParams.size;
        }
        slots[0] = (long long)obj;
        ImageSpaceEffect_SetEffect((char*)self, 0, desc ? (void*)&static_cast<ImageSpaceEffect&>(*(BSImagespaceShader*)desc) : (void*)0, obj, 0);
    }
    {
        Shared* obj = new Shared;
        char* target = ((Struct_14155b0f0_unk28*)ctx->shaders)->secondShader;
        char* desc = target - 0x90;
        if (!target) desc = 0;
        ImageSpaceShaderParam_AllocateConstantGroups(obj, ((BSImagespaceShader*)desc)->vsConstantNames.size - 1, ((BSImagespaceShader*)desc)->psConstantNames.size);
        if (1) *(&obj->d[12]) = 0;
        long long* slots = (long long*)self->effectParams.data;
        if (self->effectParams.freeIdx > 1) {
            if (!((Struct_14155b0f0_slots*)slots)->secondParams) ++self->effectParams.size;
        } else {
            self->effectParams.freeIdx = 1 + 1;
            ++self->effectParams.size;
        }
        ((Struct_14155b0f0_slots*)slots)->secondParams = (long long)obj;
        ImageSpaceEffect_SetEffect((char*)self, 1, desc ? (void*)&static_cast<ImageSpaceEffect&>(*(BSImagespaceShader*)desc) : (void*)0, obj, 0);
    }
    {
        Shared* obj = new Shared;
        char* target = ((Struct_14155b0f0_unk28*)ctx->shaders)->thirdShader;
        char* desc = target - 0x90;
        if (!target) desc = 0;
        ImageSpaceShaderParam_AllocateConstantGroups(obj, ((BSImagespaceShader*)desc)->vsConstantNames.size - 1, ((BSImagespaceShader*)desc)->psConstantNames.size);
        long long* slots;
        if (self->effectParams.freeIdx > 2) {
            slots = (long long*)self->effectParams.data;
            if (obj) {
                if (!((Struct_14155b0f0_slots*)slots)->thirdParams) ++self->effectParams.size;
            } else if (((Struct_14155b0f0_slots*)slots)->thirdParams) {
                --self->effectParams.size;
            }
        } else {
            self->effectParams.freeIdx = 2 + 1;
            if (obj) ++self->effectParams.size;
            slots = (long long*)self->effectParams.data;
        }
        ((Struct_14155b0f0_slots*)slots)->thirdParams = (long long)obj;
        ImageSpaceEffect_SetEffect((char*)self, 2, desc ? (void*)&static_cast<ImageSpaceEffect&>(*(BSImagespaceShader*)desc) : (void*)0, obj, 0);
    }
    {
        Shared* obj = new Shared;
        char* target = ((Struct_14155b0f0_unk28*)ctx->shaders)->unk2C8;
        char* desc = target - 0x90;
        if (!target) desc = 0;
        ImageSpaceShaderParam_AllocateConstantGroups(obj, ((BSImagespaceShader*)desc)->vsConstantNames.size - 1, ((BSImagespaceShader*)desc)->psConstantNames.size);
        long long* slots;
        if (self->effectParams.freeIdx > 3) {
            slots = (long long*)self->effectParams.data;
            if (obj) {
                if (!((Struct_14155b0f0_slots*)slots)->unk18) ++self->effectParams.size;
            } else if (((Struct_14155b0f0_slots*)slots)->unk18) {
                --self->effectParams.size;
            }
        } else {
            self->effectParams.freeIdx = 3 + 1;
            if (obj) ++self->effectParams.size;
            slots = (long long*)self->effectParams.data;
        }
        ((Struct_14155b0f0_slots*)slots)->unk18 = (long long)obj;
        ImageSpaceEffect_SetEffect((char*)self, 3, desc ? (void*)&static_cast<ImageSpaceEffect&>(*(BSImagespaceShader*)desc) : (void*)0, obj, 0);
    }
    {
        Shared* obj = new Shared;
        char* target = ((Struct_14155b0f0_unk28*)ctx->shaders)->unk2D0;
        char* desc = target - 0x90;
        if (!target) desc = 0;
        ImageSpaceShaderParam_AllocateConstantGroups(obj, ((BSImagespaceShader*)desc)->vsConstantNames.size - 1, ((BSImagespaceShader*)desc)->psConstantNames.size);
        long long* slots;
        if (self->effectParams.freeIdx > 4) {
            slots = (long long*)self->effectParams.data;
            if (obj) {
                if (!((Struct_14155b0f0_slots*)slots)->unk20) ++self->effectParams.size;
            } else if (((Struct_14155b0f0_slots*)slots)->unk20) {
                --self->effectParams.size;
            }
        } else {
            self->effectParams.freeIdx = 4 + 1;
            if (obj) ++self->effectParams.size;
            slots = (long long*)self->effectParams.data;
        }
        ((Struct_14155b0f0_slots*)slots)->unk20 = (long long)obj;
        ImageSpaceEffect_SetEffect((char*)self, 4, desc ? (void*)&static_cast<ImageSpaceEffect&>(*(BSImagespaceShader*)desc) : (void*)0, obj, 0);
    }
    {
        Shared* obj = new Shared;
        char* target = ((Struct_14155b0f0_unk28*)ctx->shaders)->unk2D8;
        char* desc = target - 0x90;
        if (!target) desc = 0;
        ImageSpaceShaderParam_AllocateConstantGroups(obj, ((BSImagespaceShader*)desc)->vsConstantNames.size - 1, ((BSImagespaceShader*)desc)->psConstantNames.size);
        long long* slots;
        if (self->effectParams.freeIdx > 5) {
            slots = (long long*)self->effectParams.data;
            if (obj) {
                if (!((Struct_14155b0f0_slots*)slots)->unk28) ++self->effectParams.size;
            } else if (((Struct_14155b0f0_slots*)slots)->unk28) {
                --self->effectParams.size;
            }
        } else {
            self->effectParams.freeIdx = 5 + 1;
            if (obj) ++self->effectParams.size;
            slots = (long long*)self->effectParams.data;
        }
        ((Struct_14155b0f0_slots*)slots)->unk28 = (long long)obj;
        ImageSpaceEffect_SetEffect((char*)self, 5, desc ? (void*)&static_cast<ImageSpaceEffect&>(*(BSImagespaceShader*)desc) : (void*)0, obj, 0);
    }
    {
        Shared* obj = new Shared;
        char* target = ((Struct_14155b0f0_unk28*)ctx->shaders)->unk2E0;
        char* desc = target - 0x90;
        if (!target) desc = 0;
        ImageSpaceShaderParam_AllocateConstantGroups(obj, ((BSImagespaceShader*)desc)->vsConstantNames.size - 1, ((BSImagespaceShader*)desc)->psConstantNames.size);
        if (1) *(&obj->d[12]) = 0;
        long long* slots = (long long*)self->effectParams.data;
        if (self->effectParams.freeIdx > 6) {
            if (!((Struct_14155b0f0_slots*)slots)->unk30) ++self->effectParams.size;
        } else {
            self->effectParams.freeIdx = 6 + 1;
            ++self->effectParams.size;
        }
        ((Struct_14155b0f0_slots*)slots)->unk30 = (long long)obj;
        ImageSpaceEffect_SetEffect((char*)self, 6, desc ? (void*)&static_cast<ImageSpaceEffect&>(*(BSImagespaceShader*)desc) : (void*)0, obj, 0);
    }
    {
        Shared* obj = new Shared;
        char* target = ((Struct_14155b0f0_unk28*)ctx->shaders)->unk2E8;
        char* desc = target - 0x90;
        if (!target) desc = 0;
        ImageSpaceShaderParam_AllocateConstantGroups(obj, ((BSImagespaceShader*)desc)->vsConstantNames.size - 1, ((BSImagespaceShader*)desc)->psConstantNames.size);
        if (1) *(&obj->d[12]) = 0;
        long long* slots = (long long*)self->effectParams.data;
        if (self->effectParams.freeIdx > 7) {
            if (!((Struct_14155b0f0_slots*)slots)->unk38) ++self->effectParams.size;
        } else {
            self->effectParams.freeIdx = 7 + 1;
            ++self->effectParams.size;
        }
        ((Struct_14155b0f0_slots*)slots)->unk38 = (long long)obj;
        ImageSpaceEffect_SetEffect((char*)self, 7, desc ? (void*)&static_cast<ImageSpaceEffect&>(*(BSImagespaceShader*)desc) : (void*)0, obj, 0);
    }
    {
        Shared* obj = new Shared;
        char* target = ((Struct_14155b0f0_unk28*)ctx->shaders)->unk2F0;
        char* desc = target - 0x90;
        if (!target) desc = 0;
        ImageSpaceShaderParam_AllocateConstantGroups(obj, ((BSImagespaceShader*)desc)->vsConstantNames.size - 1, ((BSImagespaceShader*)desc)->psConstantNames.size);
        if (1) *(&obj->d[12]) = 0;
        long long* slots = (long long*)self->effectParams.data;
        if (self->effectParams.freeIdx > 8) {
            if (!((Struct_14155b0f0_slots*)slots)->unk40) ++self->effectParams.size;
        } else {
            self->effectParams.freeIdx = 8 + 1;
            ++self->effectParams.size;
        }
        ((Struct_14155b0f0_slots*)slots)->unk40 = (long long)obj;
        ImageSpaceEffect_SetEffect((char*)self, 8, desc ? (void*)&static_cast<ImageSpaceEffect&>(*(BSImagespaceShader*)desc) : (void*)0, obj, 0);
    }
}

namespace {

struct RenderTarget {  // ImageSpaceTexture
    volatile long* texture;
    __m128i place;  // -1, 0, 0, 0
    char unk20;
    __forceinline RenderTarget() : texture(nullptr), place(_mm_load_si128(&kMask_F000)), unk20(0) {}
    __forceinline ~RenderTarget() { ReleaseRefCountedSlot_54ed0(&texture); }
    __forceinline void Assign(RenderTarget& other) { ImageSpaceTextureRef_assign(this, &other); }
    __forceinline int Index() { return (int)sub_1415550b0((char*)this); }
};
__forceinline void Swap(RenderTarget& a, RenderTarget& b, RenderTarget& helper) {
    helper.Assign(a);
    a.Assign(b);
    b.Assign(helper);
}

// The stencil test off.
__forceinline void ResetStencil() {
    const unsigned kNoTest = 0, kAllBits = 0xFF, kStencilChanged = 1 << 3;  // src: GUESS (medium)
    if (g_UI3DSceneManager_DrawUIElements_int == kNoTest && g_UI3DSceneManager_DrawUIElements_int_2 == kAllBits) return;
    g_UI3DSceneManager_DrawUIElements_int = kNoTest;
    g_UI3DSceneManager_DrawUIElements_int_2 = kAllBits;
    g_BSGraphics_RenderLocalMap_pStateCache |= kStencilChanged;
}

struct Step {  // an effect of the list, and what it is told
    ImageSpaceEffect* effect;
    ImageSpaceShaderParam* parameters;
    __forceinline Step(ImageSpaceEffectWaterDisplacement* all, int index)
        : effect(((ImageSpaceEffect**)all->effects.data)[index]), parameters(((ImageSpaceShaderParam**)all->effectParams.data)[index]) {}
    __forceinline void Set(unsigned index, float x, float y = 0.0f, float z = 0.0f, float w = 0.0f) const {
        ImageSpaceShaderParam_SetPixelConstant_2b170(parameters, index, x, y, z, w);
    }
    __forceinline void Render(BSTriShape* shape) const { effect->Render(shape, (ImageSpaceEffectParam*)parameters); }
};
enum StepIndex { kMoveWaves = 1,
                 kAddRipples = 2,
                 kSmoothen = 4 };  // src: GUESS (medium)

// The water's height now is made from the one before.
__forceinline void RenderWaves(
    const Step& step, ImageSpaceEffectWaterDisplacement* self, BSTriShape* screen, RenderTarget& from, RenderTarget& last, bool filter) {
    const float *const place = (const float*)&g_ImageSpaceEffectWaterDisplacement_float_2, *const move = (const float*)&g_ImageSpaceEffectWaterDisplacement_float_3;  // src: GUESS (low)
    step.Set(0, self->time);
    step.Set(1, g_ImageSpaceEffectWaterDisplacement_float);
    step.Set(2, g_TESWaterSystem_UpdateWaterDisplacementGeometry_float_10, g_TESWaterSystem_UpdateWaterDisplacementGeometry_float_11);
    step.Set(4, place[0], g_ImageSpaceEffectWaterDisplacement_Render_float_9, g_ImageSpaceEffectWaterDisplacement_Render_float_10, g_ImageSpaceEffectWaterDisplacement_Render_float_11);
    step.Set(5, move[0], g_ImageSpaceEffectWaterDisplacement_Render_float_12, g_ImageSpaceEffectWaterDisplacement_Render_float_13, g_ImageSpaceEffectWaterDisplacement_Render_float_14);
    ImageSpaceEffect_SetEffectTexture(step.effect, 0, &from, 0);
    ImageSpaceEffect_SetEffectTexture(step.effect, 1, &last, filter);
    step.Render(screen);
}

struct Text {  // BSFixedString
    char* text;
    __forceinline explicit Text(const char* chars) { BSFixedString_ctor_b0f90(&text, chars); }
    __forceinline ~Text() { BSFixedString_Release((clib::BSFixedString*)&text); }
};

// A thin strip; the shader puts it between two points.
__forceinline void MakeStrip(ImageSpaceEffectWaterDisplacement* self) {
    __m128 vertices[3] = {kVec4_0_0p01_0_0, kVec4_0_0_1_0, kVec4_0_1_0p01_0};  // (0, .01, 0) (0, 0, 0) (1, 0, 0) (1, .01, 0)
    __m128 textureCoordinates[2] = {kVec4_0_0_0_1, kVec4_1_1_1_0};  // (0, 0) (0, 1) (1, 1) (1, 0)
    const unsigned short triangles[6] = {0, 1, 2, 0, 2, 3};
    const unsigned kVertices = 4;
    BSTriShape* const strip = (BSTriShape*)BSTriShape_Create(
        2, triangles, kVertices, (long long)vertices, (long long)textureCoordinates, 0, 0, 0, 0, 0, 0, nullptr, 0, 0, 0);
    refs::Assign(*(NiRefObject**)&self->partialScreenTriShape, (NiRefObject*)strip);
    Text name("Partial Screen Trishape");
    NiObjectNET_SetName(self->partialScreenTriShape, &name);
}

// Where something moves through the water: from one point to the other. The shader gets a matrix of 2 x 4 numbers.
__forceinline void AddRipple(const Step& step, BSTriShape* strip, int index) {
    const float *const to = g_Static_Shutdown_data + 2 * index, *const from = g_ReleaseStaticHolders_data + 2 * index;
    const float dx = to[0] - from[0], dy = from[1] - to[1];
    g_ImageSpaceEffectWaterDisplacement_Render_float = dx;
    g_ImageSpaceEffectWaterDisplacement_Render_float_5 = to[1] - from[1];
    g_ImageSpaceEffectWaterDisplacement_Render_float_3 = from[0];
    const float length = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dy * dy + dx * dx)));
    const float kShortest = 1e-6f;
    const bool isLine = length > kShortest;
    const float part = 1.0f / length;
    g_ImageSpaceEffectWaterDisplacement_Render_float_2 = isLine ? part * dy : 0.0f;
    g_ImageSpaceEffectWaterDisplacement_Render_float_6 = isLine ? dx * part : 0.0f;
    g_ImageSpaceEffectWaterDisplacement_Render_float_7 = from[1];
    ImageSpaceShaderParam_SetVertexConstant(step.parameters, 0, g_ImageSpaceEffectWaterDisplacement_Render_float, g_ImageSpaceEffectWaterDisplacement_Render_float_2, g_ImageSpaceEffectWaterDisplacement_Render_float_3, g_ImageSpaceEffectWaterDisplacement_Render_float_4);
    ImageSpaceShaderParam_SetVertexConstant(step.parameters, 1, g_ImageSpaceEffectWaterDisplacement_Render_float_5, g_ImageSpaceEffectWaterDisplacement_Render_float_6, g_ImageSpaceEffectWaterDisplacement_Render_float_7, g_ImageSpaceEffectWaterDisplacement_Render_float_8);
    step.Render(strip);
    ++g_ImageSpaceEffectWaterDisplacement_Render_count;
}

__forceinline void AddRipples(ImageSpaceEffectWaterDisplacement* self, RenderTarget& target) {
    g_ImageSpaceEffectWaterDisplacement_Render_count = 0;
    const Step step(self, kAddRipples);
    ImageSpaceEffect_SetEffectTexture(step.effect, 0, &target, 0);
    int& count = g_ImageSpaceEffectWaterDisplacement_Render_BSTArrayBase;
    if (count == 0) return;
    if (!self->partialScreenTriShape) MakeStrip(self);
    for (int i = 0; i < count; ++i) AddRipple(step, self->partialScreenTriShape, i);
    if (g_Static_Shutdown_data) count = 0;
    if (g_ReleaseStaticHolders_data) g_ImageSpaceEffectWaterDisplacement_Render_BSTArrayBase_2 = 0;
}

}  // namespace

// sub_14155b8f0  name: ImageSpaceEffectWaterDisplacement::Render  // src: FNV_XBOX_PDB (vtable slot 0x1 of ImageSpaceEffectWaterDisplacement, by order between named slots)
// The small waves around somebody who walks through water: a picture of the water's height is moved on, 40 times a second at most, and gets a new ripple for
// everything that has moved in it.
// locals: src: GUESS (confidence: high) (named from their use)
void ImageSpaceEffectWaterDisplacement::Render(BSTriShape* screen /* src: GUESS (medium) */, ImageSpaceEffectParam* /*param*/) {
    SKD_FN(14155b8f0);
    ResetStencil();
    BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, 0xFFFFFFFF, 3, 0, 0);  // none
    float& interval = *(float*)&this->timeBetweenSimulations;
    interval = 1.0f / 40.0f;
    this->time = g_BSFadeNode_UpdateFadeAmount_float_2 + this->time;  // of this frame
    *(float*)&this->timeFromLastRipple = this->time + *(float*)&this->timeFromLastRipple;

    RenderTarget last, now, helper;
    ImageSpaceTexture_SetTextureRenderTarget(&last, g_TESWaterSystem_UpdateWaterDisplacementSimulation_index);
    ImageSpaceTexture_SetTextureRenderTarget(&now, g_TESWaterSystem_UpdateWaterDisplacementSimulation_int);
    const bool volatile& isOn = *(const bool volatile*)&g_TESWaterSystem_UpdateWaterDisplacementSimulation_flag;
    if (isOn) {
        RenderWaves(Step(this, kMoveWaves), this, screen, now, last, false);
        BSGraphics_State_FlushDeferredState(0);
        if (isOn) AddRipples(this, now);
    }
    g_TESWaterSystem_UpdateWaterDisplacementSimulation_flag_2 = 0;
    Swap(last, now, helper);

    while (this->time - this->lastTime > interval) {
        this->lastTime = this->lastTime + interval;
        if (!isOn) continue;
        RenderWaves(Step(this, kSmoothen), this, screen, now, last, true);
        g_TESWaterSystem_UpdateWaterDisplacementSimulation_flag_2 = 1;
        BSGraphics_State_FlushDeferredState(0);
        Swap(last, now, helper);
    }
    g_TESWaterSystem_UpdateWaterDisplacementSimulation_index = last.Index();
    g_TESWaterSystem_UpdateWaterDisplacementSimulation_int = now.Index();
    ResetStencil();
}

// sub_14155c090  name: ImageSpaceEffectWaterDisplacement::~ImageSpaceEffectWaterDisplacement  // src: FNV_XBOX_PDB (vtable slot 0x0 of ImageSpaceEffectWaterDisplacement, by order between named slots)
// Constructor-like routine: sets vtable, releases 9 owned slots, drops refcount at +0x90, calls base cleanup, optional delete.
ImageSpaceEffectWaterDisplacement* ImageSpaceEffectWaterDisplacement::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14155c090);
    ImageSpaceEffectWaterDisplacement* self = this;  // src: GUESS (high) object the routine tears down
    *(char**)self = ImageSpaceEffectWaterDisplacement_vftable;
    unsigned slotIndex = 0;  // src: GUESS (medium) loop counter over 9 slots
    s64 byteOffset = 0;  // src: GUESS (medium) slotIndex * 8
    do {
        char* slots = (char*)this->effectParams.data;  // src: GUESS (medium) array of 8-byte pointers
        void*** owned = *(void****)(slots + byteOffset);  // src: GUESS (medium) object with vtable
        if (owned) {
            // vtable slot 0 is the deleting destructor; arg 1 = delete flag
            ((PolymorphicObject*)owned)->DeletingDtor(1);
            char* slotArr;  // src: GUESS (medium)
            if (slotIndex < this->effectParams.freeIdx) {
                slotArr = (char*)this->effectParams.data;
                if (*(long long*)(slotArr + byteOffset))
                    --this->effectParams.size;
            } else {
                this->effectParams.freeIdx = slotIndex + 1;
                slotArr = (char*)this->effectParams.data;
            }
            *(long long*)(slotArr + byteOffset) = 0;
        }
        ++slotIndex;
        byteOffset += 8;
    } while (slotIndex < 9);
    BSTriShape* refObj = this->partialScreenTriShape;  // src: GUESS (medium) refcounted object
    if (refObj && _InterlockedExchangeAdd((volatile long*)refObj + 2, -1) == 1)
        refObj->DeleteThis();
    ImageSpaceEffect_dtor_53a30(self);
    if (flags & 1)
        operator_delete_sized(self, 0xb0);  // delete with size 0xB0
    return self;
}
