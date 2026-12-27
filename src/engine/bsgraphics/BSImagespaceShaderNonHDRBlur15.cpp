// BSImagespaceShaderNonHDRBlur15: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderNonHDRBlur15.h
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderNonHDRBlur15.h"
#include "global_names.h"  // global names

namespace {
// Struct_141503610_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141503610_arr {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141503610_arr) == 0x18, "Struct_141503610_arr layout");
}
struct PtrArr16;
struct IAllocatorFunctor;
extern "C" char vtbl_141b33ce8[];
extern "C" char vtbl_141b33d68[];
extern "C" char vtbl_141b33d80[];
extern "C" char vtbl_141b33d90[];
extern "C" char DAT_141b32d90[];
extern "C" char DAT_141b32d98[];
extern "C" char DAT_141b32da8[];
extern "C" char DAT_141b32db8[];
extern "C" char DAT_141b32dc8[];
extern "C" char DAT_141b32dd8[];
extern "C" char DAT_141b32f18[];
extern "C" char DAT_141b32f28[];
extern "C" char DAT_141b33058[];
extern "C" char DAT_141b33068[];
extern "C" char DAT_141b33198[];
extern "C" char DAT_141b331a8[];
extern "C" char DAT_141b332f0[];
extern "C" char DAT_141b33300[];
extern "C" char DAT_141b33448[];
extern "C" char DAT_141b33458[];
extern "C" char DAT_141b33598[];
extern "C" char DAT_141b335a8[];
extern "C" char DAT_141b33de0[];
extern "C" char DAT_141b33df0[];
extern "C" char DAT_1417e16e8[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, IAllocatorFunctor* alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" void NiTArray_SetSize(PtrArr16* a, unsigned newCap);  // 14150b8f0
namespace {
struct Functor {
    void* vptr;
    void* arr;
    Functor(void* a) : vptr(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), arr(a) {}
    ~Functor() { vptr = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable; }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141503610  name: BSImagespaceShaderNonHDRBlur15::BSImagespaceShaderNonHDRBlur15  // src: LE_MAP (??0BSImagespaceShaderNonHDRBlur15@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2)
// sub_141503610: BSImagespaceShader constructor (generated from the retail asm, family template):
// base ctor with the shader name, vtables, param-array init, name strings, then the shader's parameter/
// texture name slots appended to the arrays at +0x150 / +0x168, finally sub_141565200.
BSImagespaceShaderNonHDRBlur15* BSImagespaceShaderNonHDRBlur15::Construct() {
    SKD_FN(141503610);
    Struct_141503610_arr* arr = (Struct_141503610_arr*)&this->psConstantNames;  // src: GUESS (medium)
    this->Ctor(str_ISNonHDRBlur15);
    (*(void**)(this)) = vtbl_141b33ce8;
    (*(void**)&static_cast<NiBoneMatrixSetterI&>(*this)) = vtbl_141b33d68;
    this->__vftable_BSReloadShaderI_ = vtbl_141b33d80;
    (*(void**)&static_cast<ImageSpaceEffect&>(*this)) = vtbl_141b33d90;
    NiTArray_SetSize((PtrArr16*)&this->effectTextures, 2);
    this->name = str_BSImageSpaceShaderNonHDRBlur15;
    this->originalShaderName = str_ISBlur;
    arr = (Struct_141503610_arr*)&this->psConstantNames;
    {
        Functor f(((char*)arr));
        unsigned cnt = arr->unk08;
        unsigned req = arr->unk10 + 16;
        if (cnt > req)
            req = cnt;
        BSTArrayBase_SetAllocSize((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, req, 8);
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_BlurScale;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_BlurOffsets;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_BlurOffsets1;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_BlurOffsets2;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_BlurOffsets3;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_BlurOffsets4;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_BlurOffsets5;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_BlurOffsets6;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_BlurOffsets7;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_BlurOffsets8;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_BlurOffsets9;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_BlurOffsets10;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_BlurOffsets11;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_BlurOffsets12;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_BlurOffsets13;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_BlurOffsets14;
    }
    arr = (Struct_141503610_arr*)&this->samplerNames;
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_Image;
    }
    this->version = 0x5;  // unk130 written as 32-bit; keep width
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141509490  name: BSImagespaceShaderNonHDRBlur15::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderNonHDRBlur15::`scalar deleting destructor', vtinherit sim 0.74)
// sub_141509490: run base teardown on object; if flag bit0 set, free it with size 0x1a8; return object.
BSImagespaceShaderNonHDRBlur15* BSImagespaceShaderNonHDRBlur15::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141509490);
    this->Destruct_1415647f0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
