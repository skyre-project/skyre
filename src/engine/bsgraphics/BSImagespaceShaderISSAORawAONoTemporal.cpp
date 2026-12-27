// BSImagespaceShaderISSAORawAONoTemporal: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISSAORawAONoTemporal.h
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderISSAORawAONoTemporal.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
}

namespace {
// Struct_141500da0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141500da0_arr {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141500da0_arr) == 0x18, "Struct_141500da0_arr layout");
}
struct PtrArr16;
struct IAllocatorFunctor;
extern "C" char vtbl_141b3c268[];
extern "C" char vtbl_141b3c2e8[];
extern "C" char vtbl_141b3c300[];
extern "C" char vtbl_141b3c310[];
extern "C" char DAT_141b38860[];
extern "C" char DAT_141b3b288[];
extern "C" char DAT_141b3c1b8[];
extern "C" char DAT_141b3c1e8[];
extern "C" char DAT_141b3c1f8[];
extern "C" char DAT_141b3c208[];
extern "C" char DAT_141b3c218[];
extern "C" char DAT_141b3c228[];
extern "C" char DAT_141b3c230[];
extern "C" char DAT_141b3c238[];
extern "C" char DAT_141b3c360[];
extern "C" char DAT_141b3c378[];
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
extern "C" char str_141b3c250[];
extern "C" char DAT_141b58020[];
extern "C" char str_141a219b4[];

// sub_141500da0  name: BSImagespaceShaderISSAORawAONoTemporal::ctor  // src: GUESS (confidence: high) (ctor sets vtables, name strings, appends slot names, calls LoadShaders)
// sub_141500da0: BSImagespaceShader constructor (generated from the retail asm, family template):
// base ctor with the shader name, vtables, param-array init, name strings, then the shader's parameter/
// texture name slots appended to the arrays at +0x150 / +0x168, finally sub_141565200.
BSImagespaceShaderISSAORawAONoTemporal* BSImagespaceShaderISSAORawAONoTemporal::ctor() {
    SKD_FN(141500da0);
    Struct_141500da0_arr* arr = (Struct_141500da0_arr*)&this->psConstantNames;  // src: GUESS (medium) (parameter-array slot at +0x150)
    this->Ctor(str_ISSAORawAONoTemporal);
    (*(char**)this) = vtbl_141b3c268;
    *(char**)&static_cast<NiBoneMatrixSetterI&>(*this) = vtbl_141b3c2e8;
    this->__vftable_BSReloadShaderI_ = vtbl_141b3c300;
    *(char**)&static_cast<ImageSpaceEffect&>(*this) = vtbl_141b3c310;
    NiTArray_SetSize(&this->effectTextures, 6);
    this->name = str_BSImagespaceShaderISSAORawAONoTemporal;
    this->originalShaderName = str_ISSAORawAO;
    arr = (Struct_141500da0_arr*)&this->psConstantNames;
    {
        Functor f(((char*)arr));
        unsigned cnt = arr->unk08;
        unsigned req = arr->unk10 + 4;
        if (cnt > req)
            req = cnt;
        BSTArrayBase_SetAllocSize(&arr->unk10, &f, arr->unk08, req, 8);
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_GProjInfos;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_GSSAOInfos;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_GScreenInfos;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_GSSAOInfos2;
    }
    arr = (Struct_141500da0_arr*)&this->samplerNames;  // src: GUESS (medium) (second parameter-array slot at +0x168)
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_CSZBuffer;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_Normals;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_AccumAO;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_MotionVectors;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_CSZBufferMip0;
    }
    *(unsigned short*)&this->skipsGeometrySetup = 0x1;  // writes skipsGeometrySetup and isComputeShader together
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141508fd0  name: BSImagespaceShaderISSAORawAONoTemporal::~BSImagespaceShaderISSAORawAONoTemporal  // src: GUESS (confidence: high) (deleting dtor, frees 0x1a8-byte object)
// Deleting destructor: run base dtor, optionally free 0x1a8-byte object (flags bit 0), return this.
BSImagespaceShaderISSAORawAONoTemporal* BSImagespaceShaderISSAORawAONoTemporal::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141508fd0);
    this->Destruct_1415647f0();
    // bit 0 of flags requests the object be freed after destruction
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}

// sub_14150aba0  name: BSImagespaceShaderISSAORawAONoTemporal::GetShaderMacros  // src: COMMONLIB (by vtable slot, confidence: high: slot 0xd of BSImagespaceShader; the name our header has for it from CommonLib)
// sub_14150aba0: populate shader macro table ("MOTION_VECTORS", "", "EDITOR", "")
void** BSImagespaceShaderISSAORawAONoTemporal::GetShaderMacros_14150aba0(void** out /* src: GUESS (medium) */) {
    SKD_FN(14150aba0);
    void* unusedArg /* src: GUESS (low) */ = (void*)this;
    (void)unusedArg;
    out[0] = str_MOTIONVECTORS;
    out[1] = str_Empty_19;
    out[2] = str_EDITOR;
    out[3] = str_Empty_19;
    out[4] = nullptr;
    out[5] = nullptr;
    return out;
}
