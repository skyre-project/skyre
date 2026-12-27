// BSImagespaceShaderDistantBlurMaskedFogged: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderDistantBlurMaskedFogged.h
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderDistantBlurMaskedFogged.h"
#include "global_names.h"  // global names

namespace {
}

namespace {
// Struct_1414f8e90_nameArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414f8e90_nameArr {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1414f8e90_nameArr) == 0x18, "Struct_1414f8e90_nameArr layout");
}
struct PtrArr16;
struct IAllocatorFunctor;
extern "C" char vtbl_141b35558[];
extern "C" char vtbl_141b355d8[];
extern "C" char vtbl_141b355f0[];
extern "C" char vtbl_141b35600[];
extern "C" char DAT_1417f0bd8[];
extern "C" char DAT_141a2cb74[];
extern "C" char DAT_141b32dd8[];
extern "C" char DAT_141b34fa8[];
extern "C" char DAT_141b34fd8[];
extern "C" char DAT_141b34fe8[];
extern "C" char DAT_141b34ff0[];
extern "C" char DAT_141b34ff8[];
extern "C" char DAT_141b35000[];
extern "C" char DAT_141b35008[];
extern "C" char DAT_141b35158[];
extern "C" char DAT_141b35160[];
extern "C" char DAT_141b352c0[];
extern "C" char DAT_141b352c8[];
extern "C" char DAT_141b35650[];
extern "C" char DAT_141b35670[];
extern "C" char DAT_1417e16e8[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, IAllocatorFunctor* alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" void NiTArray_SetSize(PtrArr16* a, unsigned newCap);  // 14150b8f0
// BSImagespaceShader::LoadShaders
namespace {
struct Functor {
    void* vptr;
    void* arr;
    Functor(void* a /* src: GUESS (low) */) : vptr(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), arr(a) {}
    ~Functor() { vptr = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable; }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" const char DAT_141b58020[];
// ""
namespace {
struct ShaderMacro {
    const char* name;
    const char* definition;
};
}

// sub_1414f8e90  name: BSImagespaceShaderDistantBlurMaskedFogged::BSImagespaceShaderDistantBlurMaskedFogged  // src: GUESS (confidence: medium) (ctor body, vtables and name strings; sub_141565200 is the LoadShaders call)
// sub_1414f8e90: BSImagespaceShader constructor (generated from the retail asm, family template):
// base ctor with the shader name, vtables, param-array init, name strings, then the shader's parameter/
// texture name slots appended to the arrays at +0x150 / +0x168, finally sub_141565200.
BSImagespaceShaderDistantBlurMaskedFogged* BSImagespaceShaderDistantBlurMaskedFogged::Construct() {
    SKD_FN(1414f8e90);
    Struct_1414f8e90_nameArr* nameArr = (Struct_1414f8e90_nameArr*)&this->psConstantNames;  // src: GUESS (low) (parameter-name array at +0x150)
    this->Ctor(str_ISDistantBlurMaskedFogged);
    (*(char**)this) = vtbl_141b35558;
    *(char**)&static_cast<NiBoneMatrixSetterI&>(*this) = vtbl_141b355d8;
    this->__vftable_BSReloadShaderI_ = vtbl_141b355f0;
    *(char**)&static_cast<ImageSpaceEffect&>(*this) = vtbl_141b35600;
    NiTArray_SetSize((PtrArr16*)&this->effectTextures, 6);
    this->name = str_BSImagespaceShaderDistantBlurMaskedFogged;
    this->originalShaderName = str_ISDepthOfField;
    this->fxpFilename = str_ISDistantBlurMaskedFogged;
    nameArr = (Struct_1414f8e90_nameArr*)&this->psConstantNames;
    {
        Functor f(((char*)nameArr));
        unsigned cnt = nameArr->unk08;
        unsigned req = nameArr->unk10 + 8;
        if (cnt > req)
            req = cnt;
        BSTArrayBase_SetAllocSize((unsigned*)&nameArr->unk10, (IAllocatorFunctor*)&f, nameArr->unk08, req, 8);
    }
    {
        Functor f(((char*)nameArr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&nameArr->unk10, (IAllocatorFunctor*)&f, nameArr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)nameArr->unk00)[idx] = str_invScreenRes;
    }
    {
        Functor f(((char*)nameArr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&nameArr->unk10, (IAllocatorFunctor*)&f, nameArr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)nameArr->unk00)[idx] = str_params;
    }
    {
        Functor f(((char*)nameArr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&nameArr->unk10, (IAllocatorFunctor*)&f, nameArr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)nameArr->unk00)[idx] = str_params2;
    }
    {
        Functor f(((char*)nameArr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&nameArr->unk10, (IAllocatorFunctor*)&f, nameArr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)nameArr->unk00)[idx] = str_params3;
    }
    {
        Functor f(((char*)nameArr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&nameArr->unk10, (IAllocatorFunctor*)&f, nameArr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)nameArr->unk00)[idx] = str_params4;
    }
    {
        Functor f(((char*)nameArr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&nameArr->unk10, (IAllocatorFunctor*)&f, nameArr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)nameArr->unk00)[idx] = str_params5;
    }
    {
        Functor f(((char*)nameArr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&nameArr->unk10, (IAllocatorFunctor*)&f, nameArr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)nameArr->unk00)[idx] = str_params6;
    }
    {
        Functor f(((char*)nameArr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&nameArr->unk10, (IAllocatorFunctor*)&f, nameArr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)nameArr->unk00)[idx] = str_params7;
    }
    nameArr = (Struct_1414f8e90_nameArr*)&this->samplerNames;
    {
        Functor f(((char*)nameArr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&nameArr->unk10, (IAllocatorFunctor*)&f, nameArr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)nameArr->unk00)[idx] = str_Image;
    }
    {
        Functor f(((char*)nameArr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&nameArr->unk10, (IAllocatorFunctor*)&f, nameArr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)nameArr->unk00)[idx] = str_Blurred;
    }
    {
        Functor f(((char*)nameArr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&nameArr->unk10, (IAllocatorFunctor*)&f, nameArr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)nameArr->unk00)[idx] = str_Depth;
    }
    {
        Functor f(((char*)nameArr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&nameArr->unk10, (IAllocatorFunctor*)&f, nameArr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)nameArr->unk00)[idx] = str_AvgDepth;
    }
    {
        Functor f(((char*)nameArr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&nameArr->unk10, (IAllocatorFunctor*)&f, nameArr->unk08, 8);
        if (idx != 0xFFFFFFFFu)
            ((char**)nameArr->unk00)[idx] = str_Mask;
    }
    this->version = 0x2;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141508300  name: BSImagespaceShaderDistantBlurMaskedFogged::~BSImagespaceShaderDistantBlurMaskedFogged  // src: GUESS (confidence: medium) (flag & 1 frees a 0x1a8-byte object)
// sub_141508300: calls sub_1415647f0(this); if (flag & 1) sub_1415a743c(this, 0x1a8); returns this.
BSImagespaceShaderDistantBlurMaskedFogged* BSImagespaceShaderDistantBlurMaskedFogged::DeletingDtor(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(141508300);
    this->Destruct_1415647f0();
    // bit 0 requests freeing the object itself (size 0x1a8)
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}

// sub_14150a150  name: BSImagespaceShaderDistantBlurMaskedFogged::GetShaderMacros  // src: COMMONLIB (by vtable slot, confidence: high: slot 0xd of BSImagespaceShader; the name our header has for it from CommonLib)
// Lists the macros to compile a shader with; an entry without a name ends the list.
void* BSImagespaceShaderDistantBlurMaskedFogged::GetShaderMacros_14150a150(void* macros__p) {
    SKD_FN(14150a150);
    ShaderMacro* macros = (ShaderMacro*)macros__p;
    macros[0] = {"DISTANT", str_Empty_19};
    macros[1] = {"FOGGED", str_Empty_19};
    macros[2] = {"MASKED", str_Empty_19};
    macros[3] = {nullptr, nullptr};
    return macros;
}
