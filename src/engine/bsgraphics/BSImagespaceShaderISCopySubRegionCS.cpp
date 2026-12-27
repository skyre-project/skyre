// BSImagespaceShaderISCopySubRegionCS: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISCopySubRegionCS.h
#include "types/_nested.h"
#include "types/BSImagespaceShaderISCopySubRegionCS.h"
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
extern "C" char vtbl_141b39ac0[];
extern "C" char vtbl_141b39b40[];
extern "C" char vtbl_141b39b58[];
extern "C" char vtbl_141b39b68[];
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
    __forceinline Impl() : Base("ISCopySubRegionCS") {
        BSImagespaceShaderISCopySubRegionCS* bytes = (BSImagespaceShaderISCopySubRegionCS*)this;  // src: GUESS (medium) object base as raw bytes for offset writes
        *(void**)bytes = vtbl_141b39ac0;
        *(void**)&static_cast<NiBoneMatrixSetterI&>(*bytes) = vtbl_141b39b40;
        *(void**)&bytes->__vftable_BSReloadShaderI_ = vtbl_141b39b58;
        *(void**)&static_cast<ImageSpaceEffect&>(*bytes) = vtbl_141b39b68;
        NiTArray_SetSize((char*)&bytes->effectTextures, 2);
        *(const char**)&bytes->name = "BSImagespaceShaderISCopySubRegionCS";
        *(const char**)&bytes->originalShaderName = "ISCopySubRegionCS";
        char* paramNames = (char*)&bytes->psConstantNames;  // src: GUESS (low) shader parameter name array at 0x150
        {
            unsigned want = *(unsigned*)&bytes->psConstantNames.size + 0x3;
            unsigned have = *(unsigned*)&bytes->psConstantNames.capacity;
            Functor f(paramNames);
            if (have > want) want = have;
            BSTArrayBase_SetAllocSize(&((clib::BSTArray<void*>*)paramNames)->size, &f, ((clib::BSTArray<void*>*)paramNames)->capacity, want, 8);
        }
        PUSH_STR(paramNames, "srcRect");
        PUSH_STR(paramNames, "destOffset");
        PUSH_STR(paramNames, "padding");
        PUSH_STR(((char*)&bytes->samplerNames), "InputTexture");
        PUSH_STR(((char*)&bytes->uavNames), "OutputTexture");
        *(unsigned short*)&bytes->skipsGeometrySetup = 0x101;
        BSImagespaceShader_LoadShaders(this);
    }
};
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_1414fc780  name: BSImagespaceShaderISCopySubRegionCS::BSImagespaceShaderISCopySubRegionCS  // src: GUESS (confidence: high) (placement-constructs Impl in place, calls BSImagespaceShader base ctor, sets vtables and "ISCopySubR)
// sub_1414fc780: ISCopySubRegionCS imagespace shader constructor (base ctor, vtables, shader-parameter name arrays).
BSImagespaceShaderISCopySubRegionCS* BSImagespaceShaderISCopySubRegionCS::Construct() {
    SKD_FN(1414fc780);
    new ((char*)this) Impl();
    return this;
}

// sub_141508810  name: BSImagespaceShaderISCopySubRegionCS::~BSImagespaceShaderISCopySubRegionCS  // src: GUESS (confidence: high) (Calls base dtor, then conditionally frees self when flags&1; scalar deleting destructor pattern)
// sub_141508810: call base init on this; if (flag & 1) call deleting-style release; return this.
BSImagespaceShaderISCopySubRegionCS* BSImagespaceShaderISCopySubRegionCS::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141508810);
    this->Destruct_1415647f0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
