// BSImagespaceShaderISLightingCompositeMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISLightingCompositeMenu.h
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderISLightingCompositeMenu.h"
#include "global_names.h"  // global names

namespace {
// Struct_1414fe2d0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414fe2d0_arr {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1414fe2d0_arr) == 0x18, "Struct_1414fe2d0_arr layout");
}
struct PtrArr16;
struct IAllocatorFunctor;
extern "C" char vtbl_141b3aa48[];
extern "C" char vtbl_141b3aac8[];
extern "C" char vtbl_141b3aae0[];
extern "C" char vtbl_141b3aaf0[];
extern "C" char DAT_1417e398c[];
extern "C" char DAT_1418401e0[];
extern "C" char DAT_141a59cb0[];
extern "C" char DAT_141b3a848[];
extern "C" char DAT_141b3a860[];
extern "C" char DAT_141b3a870[];
extern "C" char DAT_141b3a880[];
extern "C" char DAT_141b3a888[];
extern "C" char DAT_141b3a898[];
extern "C" char DAT_141b3a8a8[];
extern "C" char DAT_141b3a8b8[];
extern "C" char DAT_141b3ab40[];
extern "C" char DAT_141b3ab58[];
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
extern "C" char str_141b3ab84[];
extern "C" char str_141b58020[];
extern "C" char str_141b3a8c8[];

// sub_1414fe2d0  name: BSImagespaceShaderISLightingCompositeMenu::BSImagespaceShaderISLightingCompositeMenu  // src: GUESS (confidence: high) (Constructor body on the derived type; calls base BSImagespaceShader::Ctor, sets vtables, appends sha)
// sub_1414fe2d0: BSImagespaceShader constructor (generated from the retail asm, family template):
// base ctor with the shader name, vtables, param-array init, name strings, then the shader's parameter/
// texture name slots appended to the arrays at +0x150 / +0x168, finally sub_141565200.
BSImagespaceShaderISLightingCompositeMenu* BSImagespaceShaderISLightingCompositeMenu::Construct() {
    SKD_FN(1414fe2d0);
    Struct_1414fe2d0_arr* arr = (Struct_1414fe2d0_arr*)&this->psConstantNames;  // src: GUESS (low) parameter array slot
    this->Ctor(str_ISLightingCompositeMenu);
    (*(void**)(this)) = vtbl_141b3aa48;
    (*(void**)&static_cast<NiBoneMatrixSetterI&>(*this)) = vtbl_141b3aac8;
    this->__vftable_BSReloadShaderI_ = vtbl_141b3aae0;
    (*(void**)&static_cast<ImageSpaceEffect&>(*this)) = vtbl_141b3aaf0;
    NiTArray_SetSize(&this->effectTextures, 9);
    this->name = str_BSImagespaceShaderISLightingCompositeMenu;
    this->originalShaderName = str_ISLigthingComposite;
    arr = (Struct_1414fe2d0_arr*)&this->psConstantNames;
    {
        Functor f(((char*)arr));  // src: GUESS (low) grow functor
        unsigned cnt = arr->unk08;  // src: GUESS (medium) current count
        unsigned req = arr->unk10 + 2;  // src: GUESS (medium) required capacity
        if (cnt > req)
            req = cnt;
        BSTArrayBase_SetAllocSize(&arr->unk10, &f, arr->unk08, req, 8);
    }
    {
        Functor f(((char*)arr));  // src: GUESS (low) grow functor
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);  // src: GUESS (medium) new slot index
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_FogParam;
    }
    {
        Functor f(((char*)arr));  // src: GUESS (low) grow functor
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);  // src: GUESS (medium) new slot index
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_FogNearColor;
    }
    arr = (Struct_1414fe2d0_arr*)&this->samplerNames;
    {
        Functor f(((char*)arr));  // src: GUESS (low) grow functor
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);  // src: GUESS (medium) new slot index
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_Albedo;
    }
    {
        Functor f(((char*)arr));  // src: GUESS (low) grow functor
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);  // src: GUESS (medium) new slot index
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_Diffuse;
    }
    {
        Functor f(((char*)arr));  // src: GUESS (low) grow functor
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);  // src: GUESS (medium) new slot index
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_Specular;
    }
    {
        Functor f(((char*)arr));  // src: GUESS (low) grow functor
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);  // src: GUESS (medium) new slot index
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_SAO;
    }
    {
        Functor f(((char*)arr));  // src: GUESS (low) grow functor
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);  // src: GUESS (medium) new slot index
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_Fog;
    }
    {
        Functor f(((char*)arr));  // src: GUESS (low) grow functor
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);  // src: GUESS (medium) new slot index
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_DirDiffuse;
    }
    {
        Functor f(((char*)arr));  // src: GUESS (low) grow functor
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);  // src: GUESS (medium) new slot index
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_DirSpecular;
    }
    {
        Functor f(((char*)arr));  // src: GUESS (low) grow functor
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);  // src: GUESS (medium) new slot index
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_ShadowMask;
    }
    *(unsigned short*)&this->skipsGeometrySetup = 0x1;  // 1A0 is a bool in the header; the 16-bit store is kept as written; src: GUESS (confidence: medium) (read off the code: member BSImagespaceShaderISLightingCompositeMenu (member skipsGeometrySetup))
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141508b10  name: BSImagespaceShaderISLightingCompositeMenu::~BSImagespaceShaderISLightingCompositeMenu  // src: GUESS (confidence: high) (base dtor call + sized delete 0x1a8)
// sub_141508b10: call base cleanup on this; if (flags & 1) sized-free this (0x1a8); return this.
BSImagespaceShaderISLightingCompositeMenu* BSImagespaceShaderISLightingCompositeMenu::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141508b10);
    this->Destruct_1415647f0();
    // bit 0 requests freeing the object (sized delete, 0x1a8 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}

// sub_14150a7e0  name: BSImagespaceShaderISLightingCompositeMenu::GetShaderMacros  // src: COMMONLIB (by vtable slot, confidence: high: slot 0xd of BSImagespaceShader; the name our header has for it from CommonLib)
// sub_14150a7e0: initializes a 6-qword descriptor record ("MENU", "", "DIRECTIONALLIGHT", "", 0, 0)
void** BSImagespaceShaderISLightingCompositeMenu::GetShaderMacros_14150a7e0(void** a2) {
    SKD_FN(14150a7e0);
    void* a1 = (void*)this;
    (void)a1;
    a2[0] = str_MENU;
    a2[1] = str_141b58020;
    a2[2] = str_DIRECTIONALLIGHT;
    a2[3] = str_141b58020;
    a2[4] = 0;
    a2[5] = 0;
    return a2;
}
