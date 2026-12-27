// BSImagespaceShaderBlur5: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderBlur5.h
#include "types/_nested.h"
#include "types/BSImagespaceShaderBlur5.h"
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
extern "C" char vtbl_141b32e00[];
extern "C" char vtbl_141b32e80[];
extern "C" char vtbl_141b32e98[];
extern "C" char vtbl_141b32ea8[];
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
    __forceinline Impl() : Base("ISBlur5") {
        BSImagespaceShaderBlur5* base = (BSImagespaceShaderBlur5*)this;  // src: GUESS (medium) object base, used for raw field stores
        *(void**)base = vtbl_141b32e00;
        *(void**)&static_cast<NiBoneMatrixSetterI&>(*base) = vtbl_141b32e80;
        *(void**)&base->__vftable_BSReloadShaderI_ = vtbl_141b32e98;
        *(void**)&static_cast<ImageSpaceEffect&>(*base) = vtbl_141b32ea8;
        NiTArray_SetSize((char*)&base->effectTextures, 2);
        *(const char**)&base->name = "BSImagespaceShaderBlur5";
        *(const char**)&base->originalShaderName = "ISBlur";
        char* psConstants = (char*)&base->psConstantNames;  // src: GUESS (medium) address of psConstantNames array
        {
            unsigned want = *(unsigned*)&base->psConstantNames.size + 0x6;
            unsigned have = *(unsigned*)&base->psConstantNames.capacity;
            Functor f(psConstants);
            if (have > want) want = have;
            BSTArrayBase_SetAllocSize(&((clib::BSTArray<void*>*)psConstants)->size, &f, ((clib::BSTArray<void*>*)psConstants)->capacity, want, 8);
        }
        PUSH_STR(psConstants, "BlurScale");
        PUSH_STR(psConstants, "BlurOffsets");
        PUSH_STR(psConstants, "BlurOffsets[1]");
        PUSH_STR(psConstants, "BlurOffsets[2]");
        PUSH_STR(psConstants, "BlurOffsets[3]");
        PUSH_STR(psConstants, "BlurOffsets[4]");
        PUSH_STR(((char*)&base->samplerNames), "Image");
        *(unsigned*)&base->version = 5;
        BSImagespaceShader_LoadShaders(this);
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1414f5c20  name: BSImagespaceShaderBlur5::BSImagespaceShaderBlur5  // src: LE_MAP (??0BSImagespaceShaderBlur5@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1414f5c20: ISBlur5 imagespace shader constructor (base ctor, vtables, shader-parameter name arrays).
BSImagespaceShaderBlur5* BSImagespaceShaderBlur5::Construct() {
    SKD_FN(1414f5c20);
    new ((char*)this) Impl();
    return this;
}

// sub_141507e40  name: BSImagespaceShaderBlur5::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderBlur5::`scalar deleting destructor', vtinherit sim 0.74)
// sub_141507e40: call sub_1415647f0(this); if (flags & 1) sub_1415a743c(this, 0x1a8); return this.
BSImagespaceShaderBlur5* BSImagespaceShaderBlur5::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141507e40);
    this->Destruct_1415647f0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
