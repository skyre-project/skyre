// BSImagespaceShaderAlphaBlend: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderAlphaBlend.h
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderAlphaBlend.h"
#include "global_names.h"  // global names

namespace {
// Struct_1414f43e0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414f43e0_arr {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1414f43e0_arr) == 0x18, "Struct_1414f43e0_arr layout");
}
struct PtrArr16;
struct IAllocatorFunctor;
extern "C" char vtbl_141b32958[];
extern "C" char vtbl_141b329d8[];
extern "C" char vtbl_141b329f0[];
extern "C" char vtbl_141b32a00[];
extern "C" char DAT_141a2d4bc[];
extern "C" char DAT_141b32a50[];
extern "C" char DAT_141b32a60[];
extern "C" char DAT_141b32a80[];
extern "C" char DAT_141b32a90[];
extern "C" char DAT_141b32aa0[];
extern "C" char DAT_141b32ab0[];
extern "C" char DAT_141b32ac0[];
extern "C" char DAT_141b32ad0[];
extern "C" char DAT_141b32ae0[];
extern "C" char DAT_141b32af0[];
extern "C" char DAT_141b32b00[];
extern "C" char DAT_141b32b10[];
extern "C" char DAT_141b32b20[];
extern "C" char DAT_141b32b30[];
extern "C" char DAT_141b32b40[];
extern "C" char DAT_141b32b50[];
extern "C" char DAT_141b32b60[];
extern "C" char DAT_141b32b70[];
extern "C" char DAT_141b32b80[];
extern "C" char DAT_141b32b90[];
extern "C" char DAT_141b32ba0[];
extern "C" char DAT_141b32bb0[];
extern "C" char DAT_141b32bc0[];
extern "C" char DAT_141b32bd0[];
extern "C" char DAT_141b32be0[];
extern "C" char DAT_141b32bf0[];
extern "C" char DAT_141b32c00[];
extern "C" char DAT_141b32c10[];
extern "C" char DAT_141b32c20[];
extern "C" char DAT_141b32c30[];
extern "C" char DAT_141b32c40[];
extern "C" char DAT_141b32c50[];
extern "C" char DAT_141b32c60[];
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

// sub_1414f43e0  name: BSImagespaceShaderAlphaBlend::BSImagespaceShaderAlphaBlend  // src: LE_MAP (??0BSImagespaceShaderAlphaBlend@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2)
// sub_1414f43e0: BSImagespaceShader constructor (generated from the retail asm, family template):
// base ctor with the shader name, vtables, param-array init, name strings, then the shader's parameter/
// texture name slots appended to the arrays at +0x150 / +0x168, finally sub_141565200.
BSImagespaceShaderAlphaBlend* BSImagespaceShaderAlphaBlend::Construct() {
    SKD_FN(1414f43e0);
    Struct_1414f43e0_arr* arr = (Struct_1414f43e0_arr*)&this->psConstantNames;  // src: GUESS (medium)
    this->Ctor(str_ISAlphaBlend);
    (*(void**)(this)) = vtbl_141b32958;
    (*(void**)&static_cast<NiBoneMatrixSetterI&>(*this)) = vtbl_141b329d8;
    this->__vftable_BSReloadShaderI_ = vtbl_141b329f0;
    (*(void**)&static_cast<ImageSpaceEffect&>(*this)) = vtbl_141b32a00;
    NiTArray_SetSize((PtrArr16*)&this->effectTextures, 17);
    this->name = str_BSImagespaceShaderAlphaBlend;
    this->originalShaderName = str_ISAlphaBlend;
    arr = (Struct_1414f43e0_arr*)&this->psConstantNames;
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
            ((char**)arr->unk00)[idx] = str_Color;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_Color1;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_Color2;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_Color3;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_Color4;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_Color5;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_Color6;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_Color7;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_Color8;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_Color9;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_Color10;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_Color11;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_Color12;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_Color13;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_Color14;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_Color15;
    }
    arr = (Struct_1414f43e0_arr*)&this->samplerNames;
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_TintMask0;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_TintMask1;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_TintMask2;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_TintMask3;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_TintMask4;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_TintMask5;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_TintMask6;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_TintMask7;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_TintMask8;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_TintMask9;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_TintMask10;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_TintMask11;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_TintMask12;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_TintMask13;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_TintMask14;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&f, arr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_TintMask15;
    }
    this->version = 0x1;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141507cc0  name: BSImagespaceShaderAlphaBlend::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderAlphaBlend::`scalar deleting destructor', vtinherit sim 0.74)
BSImagespaceShaderAlphaBlend* BSImagespaceShaderAlphaBlend::DeletingDtor(unsigned int freeFlag /* src: GUESS (high) */) {
    SKD_FN(141507cc0);
    this->Destruct_1415647f0();
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x1a8u);
    return this;
}
