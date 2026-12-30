// BSImagespaceShaderFXAA: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderFXAA.h
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderFXAA.h"
#include "types/BSTriShape.h"
#include "types/ImageSpaceEffect.h"
#include "types/ImageSpaceShaderParam.h"
#include "global_names.h"  // global names

namespace {
// Struct_PUSH_NAME_arr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_PUSH_NAME_arr {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10
};
}
struct BSTriShape;
struct ImageSpaceEffect;
struct ImageSpaceEffectParam;
struct ImageSpaceShaderParam;

namespace {
// Struct_1414f9440_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414f9440_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414f9440_arr) == 0xC, "Struct_1414f9440_arr layout");
}

namespace {
// Struct_14150b5b0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14150b5b0_data {
    unsigned char _pad_0[0x8];
    char* sourceTexture;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14150b5b0_data) == 0x10, "Struct_14150b5b0_data layout");
}

namespace {
// Struct_14150b5b0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14150b5b0_self {
    unsigned char _pad_0[0x118];
    unsigned char effectParam[0x8];  // 118  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14150b5b0_self) == 0x120, "Struct_14150b5b0_self layout");
}
extern "C" char vtbl_141b35808[];
extern "C" char vtbl_141b35888[];
extern "C" char vtbl_141b358a0[];
extern "C" char vtbl_141b358b0[];
extern "C" char vtbl_1417e16e8[];
extern "C" long long DAT_1433363c4;
extern "C" void NiTArray_SetSize(void* p, unsigned int n);  // 14150b8f0
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* sz, void* functor, unsigned int cap, unsigned int newcap, int elem);  // 140ce0c10
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* sz, void* functor, unsigned int cap, unsigned int elem);  // 140ce0a20
namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
};
}
#define PUSH_NAME(arr, str) \
    { \
        AllocFunctor f; /* src: GUESS (low) (name allocator functor) */ \
        f.vt = vtbl_1417e16e8; \
        f.owner = (arr); \
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&((Struct_PUSH_NAME_arr*)arr)->unk10[0], &f, ((Struct_PUSH_NAME_arr*)arr)->unk08, 8); /* src: GUESS (low) (slot index) */ \
        if (idx != 0xFFFFFFFF) \
            ((const char**)*(char**)(arr))[idx] = (str); \
    }
extern "C" void* ImageSpaceShaderParam_dtor_2aeb0(ImageSpaceShaderParam* o);  // 14152aeb0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void sub_141555120(void* a, unsigned int b);
extern "C" void ImageSpaceEffect_SetEffectTexture(ImageSpaceEffect* a, unsigned int b, void* c, unsigned int d);  // 141554640
extern "C" long long BSImagespaceShader_Render_64e30(void* a, BSTriShape* b, ImageSpaceEffectParam* c);  // 141564e30

// sub_1414f9440  name: BSImagespaceShaderFXAA::BSImagespaceShaderFXAA  // src: LE_MAP (??0BSImagespaceShaderFXAA@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1414f9440: BSImagespaceShaderFXAA constructor: base init (sub_141564680 "ISFXAA"), vtables, registers constant/sampler names
// ("Offsets0-3", "Src0-2") into two BSTArray name tables and fills the 4 offset vec4s from the render-target size.
BSImagespaceShaderFXAA* BSImagespaceShaderFXAA::Construct() {
    SKD_FN(1414f9440);
    try {
        this->Ctor("ISFXAA");
        (*(void**)(this)) = vtbl_141b35808;
        (*(void**)&static_cast<NiBoneMatrixSetterI&>(*this)) = vtbl_141b35888;
        this->__vftable_BSReloadShaderI_ = vtbl_141b358a0;
        (*(void**)&static_cast<ImageSpaceEffect&>(*this)) = vtbl_141b358b0;
        ImageSpaceShaderParam* cb = (ImageSpaceShaderParam*)(&this->shaderParam[0]);  // src: GUESS (medium) (constant buffer sub-object at +0x1a8)
        cb->Construct();
        NiTArray_SetSize(&this->effectTextures, 4);
        this->name = "BSImagespaceShaderFXAA";
        this->originalShaderName = "ISFXAA";
        char* arr = (char*)&this->psConstantNames;  // src: GUESS (medium) (first BSTArray name table)
        unsigned cap = this->psConstantNames.capacity;  // src: GUESS (medium) (array capacity)
        unsigned n = this->psConstantNames.size + 1;  // src: GUESS (medium) (size + 1 for reserve)
        {
            AllocFunctor f;  // src: GUESS (low) (name allocator functor)
            f.vt = vtbl_1417e16e8;
            f.owner = arr;
            if (cap > n)
                n = cap;
            BSTArrayBase_SetAllocSize(&this->psConstantNames.size, &f, ((Struct_1414f9440_arr*)arr)->capacity, n, 8);
        }
        PUSH_NAME(arr, "Offsets0");
        PUSH_NAME(arr, "Offsets1");
        PUSH_NAME(arr, "Offsets2");
        PUSH_NAME(arr, "Offsets3");
        float w = (float)(unsigned long long)(unsigned)g_BSGraphics_Renderer_Init_07b70_int_33;  // src: GUESS (medium) (render-target width, low 32 bits)
        float h = (float)(unsigned long long)(unsigned)(g_BSGraphics_Renderer_Init_07b70_int_33 >> 32);  // src: GUESS (medium) (render-target height, high 32 bits)
        cb->AllocateConstantGroups(0, 4);
        float ih = 1.0f / h;  // src: GUESS (high) (inverse height, texel size)
        float iw = 1.0f / w;  // src: GUESS (high) (inverse width, texel size)
        cb->SetPixelConstant(0, iw, ih, 0.0f, 0.0f);
        cb->SetPixelConstant(1, iw * -0.5f, ih * -0.5f, iw * 0.5f, ih * 0.5f);
        cb->SetPixelConstant(2, iw * -2.0f, ih * -2.0f, iw + iw, ih + ih);
        cb->SetPixelConstant(3, iw * 8.0f, ih * 8.0f, iw * -4.0f, ih * -4.0f);
        char* arr2 = (char*)&this->samplerNames;  // src: GUESS (medium) (second BSTArray name table, "Src" names)
        PUSH_NAME(arr2, "Src0");
        PUSH_NAME(arr2, "Src1");
        PUSH_NAME(arr2, "Src2");
        this->active = true;
        this->BSImagespaceShader::LoadShaders();
    } catch (...) { throw; }
    return this;
}

// sub_141508380  name: BSImagespaceShaderFXAA::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderFXAA::`scalar deleting destructor', vtinherit sim 0.73)
// sub_141508380: tears down this+0x1A8 and this, conditionally frees (size 0x228) if flag bit0 set; returns this.
BSImagespaceShaderFXAA* BSImagespaceShaderFXAA::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141508380);
    ImageSpaceShaderParam_dtor_2aeb0((ImageSpaceShaderParam*)&this->shaderParam[0]);
    this->Destruct_1415647f0();
    // bit0 requests freeing the object itself (size 0x228)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x228);
    return this;
}

// sub_14150b5b0  name: BSImagespaceShaderFXAA::Render  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of ImageSpaceEffect; 3 of 3 other sourced functions in this slot have the name)
// sub_14150b5b0: init two sub-entries via sub_141554640 on this+0x48 target, then tail-call sub_141564e30(this, a2, this+0x118).
long long BSImagespaceShaderFXAA::Render(BSTriShape* param /* src: GUESS (low) */) {
    SKD_FN(14150b5b0);
    ImageSpaceEffect* self = (ImageSpaceEffect*)(void*)this;
    sub_141555120(((Struct_14150b5b0_data*)self->effectTextures.data)->sourceTexture, 1);
    ImageSpaceEffect_SetEffectTexture(self, 2, ((Struct_14150b5b0_data*)self->effectTextures.data)->sourceTexture, 1);
    ImageSpaceEffect_SetEffectTexture(self, 3, ((Struct_14150b5b0_data*)self->effectTextures.data)->sourceTexture, 1);
    return BSImagespaceShader_Render_64e30(self, param, (ImageSpaceEffectParam*)((Struct_14150b5b0_self*)self)->effectParam);
}
