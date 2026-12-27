// BSImagespaceShaderISLightingComposite: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISLightingComposite.h
#include "types/_nested.h"
#include "types/BSImagespaceShaderISLightingComposite.h"
#include <new>
#include <windows.h>

namespace {
// Struct_PUSH_STR_B: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_PUSH_STR_B {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10
};
}
struct BSImagespaceShader;
extern "C" BSImagespaceShader* BSImagespaceShader_Ctor(BSImagespaceShader* self, const void* name);  // 141564680
extern "C" void BSImagespaceShader_dtor_647f0(void* self);  // 1415647f0
extern "C" void NiTArray_SetSize(void* p, unsigned int n);  // 14150b8f0
extern "C" void BSImagespaceShader_LoadShaders(void* self);  // 141565200
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* size, void* functor, unsigned int cap, unsigned int want, int elem);  // 140ce0c10
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* functor, unsigned int cap, unsigned int elem);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_141b3a710[];
extern "C" char vtbl_141b3a790[];
extern "C" char vtbl_141b3a7a8[];
extern "C" char vtbl_141b3a7b8[];
namespace {
struct Functor {
    void* vt;
    void* arr;
    __forceinline Functor(void* a) : vt(vtbl_1417e16e8), arr(a) {}
    __forceinline ~Functor() { vt = vtbl_1417e16e8; }
};
struct Base {
    __forceinline Base(const char* n) { BSImagespaceShader_Ctor((BSImagespaceShader*)this, n); }
    __forceinline ~Base() { BSImagespaceShader_dtor_647f0(this); }
};

#define PUSH_STR(B, S) { Functor f(B); unsigned i = BSTArrayBase_AddUninitialized((unsigned*)&((Struct_PUSH_STR_B*)B)->unk10[0], &f, ((Struct_PUSH_STR_B*)B)->unk08, 8); if (i != 0xFFFFFFFFu) (*(const char***)(B))[i] = (S); }

struct Impl : Base {
    __forceinline Impl() : Base("ISLightingComposite") {
        BSImagespaceShaderISLightingComposite* bytes = (BSImagespaceShaderISLightingComposite*)this;  // raw view for field offsets below (src: GUESS (low))
        *(void**)bytes = vtbl_141b3a710;
        *(void**)&static_cast<NiBoneMatrixSetterI&>(*bytes) = vtbl_141b3a790;
        *(void**)&bytes->__vftable_BSReloadShaderI_ = vtbl_141b3a7a8;
        *(void**)&static_cast<ImageSpaceEffect&>(*bytes) = vtbl_141b3a7b8;
        NiTArray_SetSize((char*)&bytes->effectTextures, 9);  // src: GUESS (low)
        *(const char**)&bytes->name = "BSImagespaceShaderISLightingComposite";
        *(const char**)&bytes->originalShaderName = "ISLigthingComposite";
        char* a150 = (char*)&bytes->psConstantNames;  // src: GUESS (low)
        {
            unsigned want = *(unsigned*)&bytes->psConstantNames.size + 0x2;  // src: GUESS (low)
            unsigned have = *(unsigned*)&bytes->psConstantNames.capacity;  // src: GUESS (low)
            Functor f(a150);
            if (have > want) want = have;
            BSTArrayBase_SetAllocSize(&((clib::BSTArray<void*>*)a150)->size, &f, ((clib::BSTArray<void*>*)a150)->capacity, want, 8);
        }
        PUSH_STR(a150, "FogParam");
        PUSH_STR(a150, "FogNearColor");
        PUSH_STR(((char*)&bytes->samplerNames), "Albedo");
        PUSH_STR(((char*)&bytes->samplerNames), "Diffuse");
        PUSH_STR(((char*)&bytes->samplerNames), "Specular");
        PUSH_STR(((char*)&bytes->samplerNames), "SAO");
        PUSH_STR(((char*)&bytes->samplerNames), "Fog");
        PUSH_STR(((char*)&bytes->samplerNames), "DirDiffuse");
        PUSH_STR(((char*)&bytes->samplerNames), "DirSpecular");
        PUSH_STR(((char*)&bytes->samplerNames), "ShadowMask");
        *(unsigned short*)&bytes->skipsGeometrySetup = 1;
        BSImagespaceShader_LoadShaders(this);  // BSImagespaceShader::LoadShaders
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1414fdfb0  name: BSImagespaceShaderISLightingComposite::BSImagespaceShaderISLightingComposite  // src: GUESS (confidence: high) (Constructs the ISLightingComposite shader via base ctor, sets vtables, shader-parameter name arrays,)
// sub_1414fdfb0: ISLightingComposite imagespace shader constructor (base ctor, vtables, shader-parameter name arrays).
BSImagespaceShaderISLightingComposite* BSImagespaceShaderISLightingComposite::Construct() {
    SKD_FN(1414fdfb0);
    new ((char*)this) Impl();
    return this;
}

// sub_141508ad0  name: BSImagespaceShaderISLightingComposite::~BSImagespaceShaderISLightingComposite  // src: GUESS (confidence: high) (calls base cleanup, then frees object with size 0x1a8 when flags bit0 is set scalar deleting destruc)
// sub_141508ad0: run base cleanup on object; if flag bit0 set, deleting-style call with size 0x1a8; returns object.
BSImagespaceShaderISLightingComposite* BSImagespaceShaderISLightingComposite::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141508ad0);
    this->Destruct_1415647f0();
    // bit0 requests freeing the object after cleanup
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
