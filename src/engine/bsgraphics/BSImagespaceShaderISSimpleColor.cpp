// BSImagespaceShaderISSimpleColor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISSimpleColor.h
#include "types/_nested.h"
#include "types/BSImagespaceShaderISSimpleColor.h"
#include <new>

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
extern "C" char vtbl_141b3c7a8[];
extern "C" char vtbl_141b3c828[];
extern "C" char vtbl_141b3c840[];
extern "C" char vtbl_141b3c850[];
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
    __forceinline Impl() : Base("ISSimpleColor") {
        BSImagespaceShaderISSimpleColor* obj = (BSImagespaceShaderISSimpleColor*)this;  // src: GUESS (medium) raw object base, used for field offsets
        *(void**)obj = vtbl_141b3c7a8;
        *(void**)&static_cast<NiBoneMatrixSetterI&>(*obj) = vtbl_141b3c828;
        *(void**)&obj->__vftable_BSReloadShaderI_ = vtbl_141b3c840;
        *(void**)&static_cast<ImageSpaceEffect&>(*obj) = vtbl_141b3c850;
        NiTArray_SetSize((char*)&obj->effectTextures, 3);
        *(const char**)&obj->name = "BSImagespaceShaderISSimpleColor";
        *(const char**)&obj->originalShaderName = "ISSimpleColor";
        char* paramNames = (char*)&obj->psConstantNames;  // src: GUESS (medium) BSTArray of shader parameter names at 0x150
        {
            unsigned want = *(unsigned*)&obj->psConstantNames.size + 0x1;
            unsigned have = *(unsigned*)&obj->psConstantNames.capacity;
            Functor f(paramNames);
            if (have > want) want = have;
            BSTArrayBase_SetAllocSize(&((clib::BSTArray<void*>*)paramNames)->size, &f, ((clib::BSTArray<void*>*)paramNames)->capacity, want, 8);
        }
        PUSH_STR(paramNames, "Color");
        PUSH_STR(((char*)&obj->samplerNames), "DepthSampler");
        PUSH_STR(((char*)&obj->samplerNames), "uintStencilSampler");
        *(unsigned short*)&obj->skipsGeometrySetup = 1;
        BSImagespaceShader_LoadShaders(this);
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_141501380  name: BSImagespaceShaderISSimpleColor::BSImagespaceShaderISSimpleColor  // src: GUESS (confidence: high) (placement-new of the ISSimpleColor class, sets vtables, shader name strings, calls base ctor and Loa)
// sub_141501380: ISSimpleColor imagespace shader constructor (base ctor, vtables, shader-parameter name arrays).
BSImagespaceShaderISSimpleColor* BSImagespaceShaderISSimpleColor::Construct() {
    SKD_FN(141501380);
    new ((char*)this) Impl();
    return this;
}

// sub_141509090  name: BSImagespaceShaderISSimpleColor::~BSImagespaceShaderISSimpleColor  // src: GUESS (confidence: high) (calls base teardown, then conditionally frees a 0x1a8-byte object when flags&1, the scalar deleting-)
// sub_141509090: calls sub_1415647f0(this); if (flags & 1) sub_1415a743c(this, 0x1a8); returns this.
BSImagespaceShaderISSimpleColor* BSImagespaceShaderISSimpleColor::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141509090);
  this->Destruct_1415647f0();
  if (flags & 1)
    operator_delete_sized(this, 0x1a8);
  return this;
}
