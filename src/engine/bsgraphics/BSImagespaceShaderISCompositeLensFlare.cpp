// BSImagespaceShaderISCompositeLensFlare: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISCompositeLensFlare.h
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderISCompositeLensFlare.h"
#include "global_names.h"  // global names

namespace {
// Struct_1414fc270_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414fc270_arr {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1414fc270_arr) == 0x18, "Struct_1414fc270_arr layout");
}
struct PtrArr16;
struct IAllocatorFunctor;
extern "C" char vtbl_141b39830[];
extern "C" char vtbl_141b398b0[];
extern "C" char vtbl_141b398c8[];
extern "C" char vtbl_141b398d8[];
extern "C" char DAT_141b397b0[];
extern "C" char DAT_141b397d8[];
extern "C" char DAT_141b397f0[];
extern "C" char DAT_141b39800[];
extern "C" char DAT_141b39928[];
extern "C" char DAT_141b39940[];
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" void NiTArray_SetSize(void* a, unsigned int newCap);  // 14150b8f0
namespace {
struct Functor {  // src: GUESS (low) (allocator functor wrapping one array slot)
    void* vptr;  // src: GUESS (low)
    void* arr;  // src: GUESS (low)
    Functor(void* a /* src: GUESS (low) */) : vptr(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), arr(a) {}
    ~Functor() { vptr = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable; }
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1414fc270  name: BSImagespaceShaderISCompositeLensFlare::BSImagespaceShaderISCompositeLensFlare  // src: GUESS (confidence: high) (calls BSImagespaceShader::Ctor on self, sets the class vtables, then LoadShaders; constructor shape)
// sub_1414fc270: BSImagespaceShader constructor (generated from the retail asm, family template):
// base ctor with the shader name, vtables, param-array init, name strings, then the shader's parameter/
// texture name slots appended to the arrays at +0x150 / +0x168, finally sub_141565200.
BSImagespaceShaderISCompositeLensFlare* BSImagespaceShaderISCompositeLensFlare::Construct() {
    SKD_FN(1414fc270);
    Struct_1414fc270_arr* arr = (Struct_1414fc270_arr*)&this->psConstantNames;  // src: GUESS (medium) (name-slot array at +0x150)
    this->Ctor(str_ISCompositeLensFlare);
    (*(void**)this) = vtbl_141b39830;
    (*(void**)&static_cast<NiBoneMatrixSetterI&>(*this)) = vtbl_141b398b0;
    this->__vftable_BSReloadShaderI_ = vtbl_141b398c8;
    (*(void**)&static_cast<ImageSpaceEffect&>(*this)) = vtbl_141b398d8;
    NiTArray_SetSize(&this->effectTextures, 3);
    this->name = str_BSImagespaceShaderISCompositeLensFlare;
    this->originalShaderName = str_ISCompositeLensFlareVolumetricLighting;
    arr = (Struct_1414fc270_arr*)&this->psConstantNames;
    {
        Functor f(((char*)arr));  // src: GUESS (low)
        unsigned cnt = arr->unk08;  // src: GUESS (medium) (current array count)
        unsigned req = arr->unk10 + 1;  // src: GUESS (medium) (required capacity)
        if (cnt > req)
            req = cnt;
        BSTArrayBase_SetAllocSize(&arr->unk10, &f, arr->unk08, req, 8);
    }
    {
        Functor f(((char*)arr));  // src: GUESS (low)
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);  // src: GUESS (medium) (new slot index)
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_VolumetricLightingColor;
    }
    arr = (Struct_1414fc270_arr*)&this->samplerNames;
    {
        Functor f(((char*)arr));  // src: GUESS (low)
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);  // src: GUESS (medium) (new slot index)
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_VLSource;
    }
    {
        Functor f(((char*)arr));  // src: GUESS (low)
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);  // src: GUESS (medium) (new slot index)
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_LFSource;
    }
    *(unsigned short*)&this->skipsGeometrySetup = 0x1;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141508750  name: BSImagespaceShaderISCompositeLensFlare::~BSImagespaceShaderISCompositeLensFlare  // src: GUESS (confidence: high) (Runs a dtor body, then a sized free of 0x1a8 when flags&1 is set, returns this)
// sub_141508750: deleting-dtor shape; runs dtor body, then sized free (0x1a8) if a2&1; returns this.
BSImagespaceShaderISCompositeLensFlare* BSImagespaceShaderISCompositeLensFlare::DeletingDtor(unsigned int flags /* src: GUESS (high) (bit 0 gates the sized free) */) {
    SKD_FN(141508750);
    this->Destruct_1415647f0();
    if (flags & 1)
        operator_delete_sized(this, 0x1a8);
    return this;
}
