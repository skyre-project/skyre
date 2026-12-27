// BSImagespaceShaderISSAORawAOCS: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISSAORawAOCS.h
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderISSAORawAOCS.h"
#include "global_names.h"  // global names

namespace {
// Struct_141500ae0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141500ae0_arr {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141500ae0_arr) == 0x18, "Struct_141500ae0_arr layout");
}
struct PtrArr16;
struct IAllocatorFunctor;
extern "C" char vtbl_141b3c3a8[];
extern "C" char vtbl_141b3c428[];
extern "C" char vtbl_141b3c440[];
extern "C" char vtbl_141b3c450[];
extern "C" char DAT_141b38860[];
extern "C" char DAT_141b38cb8[];
extern "C" char DAT_141b3b288[];
extern "C" char DAT_141b3c1e8[];
extern "C" char DAT_141b3c1f8[];
extern "C" char DAT_141b3c218[];
extern "C" char DAT_141b3c230[];
extern "C" char DAT_141b3c4a0[];
extern "C" char DAT_141b3c4b0[];
extern "C" char DAT_141b3c4d0[];
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void*, void*, unsigned int, unsigned int, int);  // 140ce0c10
extern "C" void NiTArray_SetSize(void*, unsigned int);  // 14150b8f0
namespace {
struct Functor {
    void* vptr;
    void* arr;
    Functor(void* a /* src: GUESS (medium) */) : vptr(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), arr(a) {}
    ~Functor() { vptr = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable; }
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_141500ae0  name: BSImagespaceShaderISSAORawAOCS::BSImagespaceShaderISSAORawAOCS  // src: GUESS (confidence: high) (calls base ctor sub_141564680, sets vtables on self, appends shader name slots, then calls LoadShade)
// sub_141500ae0: BSImagespaceShader constructor (generated from the retail asm, family template):
// base ctor with the shader name, vtables, param-array init, name strings, then the shader's parameter/
// texture name slots appended to the arrays at +0x150 / +0x168, finally sub_141565200.
BSImagespaceShaderISSAORawAOCS* BSImagespaceShaderISSAORawAOCS::Construct() {
    SKD_FN(141500ae0);
    Struct_141500ae0_arr* arr = (Struct_141500ae0_arr*)&this->psConstantNames;  // src: GUESS (high)
    this->Ctor(str_ISSAORawAOCS);
    (*(void**)(this)) = vtbl_141b3c3a8;
    (*(void**)&static_cast<NiBoneMatrixSetterI&>(*this)) = vtbl_141b3c428;
    this->__vftable_BSReloadShaderI_ = vtbl_141b3c440;
    (*(void**)&static_cast<ImageSpaceEffect&>(*this)) = vtbl_141b3c450;
    NiTArray_SetSize(&this->effectTextures, 4);
    this->name = str_BSImagespaceShaderISSAORawAOCS;
    this->originalShaderName = str_ISSAORawAOCS;
    arr = (Struct_141500ae0_arr*)&this->psConstantNames;
    {
        Functor f(((char*)arr) /* src: GUESS (medium) */);
        unsigned cnt = arr->unk08;  // src: GUESS (medium)
        unsigned req = arr->unk10 + 4;  // src: GUESS (low)
        if (cnt > req)
            req = cnt;
        BSTArrayBase_SetAllocSize(&arr->unk10, &f, arr->unk08, req, 8);
    }
    {
        Functor f(((char*)arr) /* src: GUESS (medium) */);
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);  // src: GUESS (high)
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_GProjInfos;
    }
    {
        Functor f(((char*)arr) /* src: GUESS (medium) */);
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);  // src: GUESS (high)
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_GSSAOInfos;
    }
    {
        Functor f(((char*)arr) /* src: GUESS (medium) */);
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);  // src: GUESS (high)
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_GScreenInfos;
    }
    {
        Functor f(((char*)arr) /* src: GUESS (medium) */);
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);  // src: GUESS (high)
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_gDynamicResolutionInfo;
    }
    arr = (Struct_141500ae0_arr*)&this->samplerNames;
    {
        Functor f(((char*)arr) /* src: GUESS (medium) */);
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);  // src: GUESS (high)
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_CSZBuffer;
    }
    {
        Functor f(((char*)arr) /* src: GUESS (medium) */);
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);  // src: GUESS (high)
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_AccumAO;
    }
    {
        Functor f(((char*)arr) /* src: GUESS (medium) */);
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);  // src: GUESS (high)
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_MotionVectors;
    }
    arr = (Struct_141500ae0_arr*)&this->uavNames;
    {
        Functor f(((char*)arr) /* src: GUESS (medium) */);
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);  // src: GUESS (high)
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_GOutputBuffer;
    }
    *(unsigned short*)&this->skipsGeometrySetup = 0x101;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141508f90  name: BSImagespaceShaderISSAORawAOCS::~BSImagespaceShaderISSAORawAOCS  // src: GUESS (confidence: medium) (calls base destructor, then sized delete 0x1a8 when flag bit 0 set)
// sub_141508f90: calls sub_1415647f0(obj); if (flag & 1) sub_1415a743c(obj, 0x1a8); returns obj.
BSImagespaceShaderISSAORawAOCS* BSImagespaceShaderISSAORawAOCS::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141508f90);
    this->Destruct_1415647f0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8u);
    return this;
}
