// BSImagespaceShaderDepthOfFieldFogged: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderDepthOfFieldFogged.h
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderDepthOfFieldFogged.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414f81d0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414f81d0_arr {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1414f81d0_arr) == 0x18, "Struct_1414f81d0_arr layout");
}
struct PtrArr16;
struct IAllocatorFunctor;
extern "C" char vtbl_141b35020[];
extern "C" char vtbl_141b350a0[];
extern "C" char vtbl_141b350b8[];
extern "C" char vtbl_141b350c8[];
extern "C" char DAT_1417f0bd8[];
extern "C" char DAT_141b32dd8[];
extern "C" char DAT_141b34fa8[];
extern "C" char DAT_141b34fd8[];
extern "C" char DAT_141b34fe8[];
extern "C" char DAT_141b34ff0[];
extern "C" char DAT_141b34ff8[];
extern "C" char DAT_141b35000[];
extern "C" char DAT_141b35008[];
extern "C" char DAT_141b35118[];
extern "C" char DAT_141b35130[];
extern "C" char DAT_141b35158[];
extern "C" char DAT_141b35160[];
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" void NiTArray_SetSize(void* a, unsigned int newCap);  // 14150b8f0
namespace {
struct Functor {
    void* vptr;
    void* arr;
    Functor(void* a) : vptr(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), arr(a) {}
    ~Functor() { vptr = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable; }
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1414f81d0  name: BSImagespaceShaderDepthOfFieldFogged::BSImagespaceShaderDepthOfFieldFogged  // src: FO4_PDB (BSImagespaceShaderDepthOfFieldFogged::BSImagespaceShaderDepthOfFieldFogged, grow rv6 G3)
// sub_1414f81d0: BSImagespaceShader constructor (generated from the retail asm, family template):
// base ctor with the shader name, vtables, param-array init, name strings, then the shader's parameter/
// texture name slots appended to the arrays at +0x150 / +0x168, finally sub_141565200.
BSImagespaceShaderDepthOfFieldFogged* BSImagespaceShaderDepthOfFieldFogged::Construct() {
    SKD_FN(1414f81d0);
    Struct_1414f81d0_arr* arr = (Struct_1414f81d0_arr*)&this->psConstantNames;
    this->Ctor(str_ISDepthOfFieldFogged);
    *(char**)this = vtbl_141b35020;
    *(char**)&static_cast<NiBoneMatrixSetterI&>(*this) = vtbl_141b350a0;
    this->__vftable_BSReloadShaderI_ = vtbl_141b350b8;
    *(char**)&static_cast<ImageSpaceEffect&>(*this) = vtbl_141b350c8;
    NiTArray_SetSize(&this->effectTextures, 5);
    this->name = str_BSImagespaceShaderDepthOfFieldFogged;
    this->originalShaderName = str_ISDepthOfField;
    arr = (Struct_1414f81d0_arr*)&this->psConstantNames;
    {
        Functor f(((char*)arr));
        unsigned cnt = arr->unk08;
        unsigned req = arr->unk10 + 6;
        if (cnt > req)
            req = cnt;
        BSTArrayBase_SetAllocSize(&arr->unk10, &f, arr->unk08, req, 8);
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_invScreenRes;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_params;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_params2;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_params3;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_params4;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_params5;
    }
    arr = (Struct_1414f81d0_arr*)&this->samplerNames;
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_Image;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_Blurred;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_Depth;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_AvgDepth;
    }
    this->version = 0x1;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141508200  name: BSImagespaceShaderDepthOfFieldFogged::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderDepthOfFieldFogged::`scalar deleting destructor', vtinherit sim 0.74)
// sub_141508200: calls sub_1415647f0(this); if (flag & 1) calls the sized-delete helper (this, 0x1a8); returns this.
BSImagespaceShaderDepthOfFieldFogged* BSImagespaceShaderDepthOfFieldFogged::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141508200);
    this->Destruct_1415647f0();
    // bit 0 requests freeing the object with its known size (0x1a8)
    if (flags & 1)
        operator_delete_sized(this, 0x1a8);
    return this;
}
