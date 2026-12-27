// BSImagespaceShaderNonHDRBlur7: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderNonHDRBlur7.h
#include "types/_nested.h"
#include "types/BSImagespaceShaderNonHDRBlur7.h"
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
extern "C" char vtbl_141b33828[];
extern "C" char vtbl_141b338a8[];
extern "C" char vtbl_141b338c0[];
extern "C" char vtbl_141b338d0[];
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

// Appends one name to a BSTArray<const char*> at B (size at B+8, data at B+0x10).
#define PUSH_STR(B, S) { Functor f(B); unsigned i = BSTArrayBase_AddUninitialized((unsigned*)&((Struct_PUSH_STR_B*)B)->unk10[0], &f, ((Struct_PUSH_STR_B*)B)->unk08, 8); if (i != 0xFFFFFFFFu) (*(const char***)(B))[i] = (S); }

struct Impl : Base {
    __forceinline Impl() : Base("ISNonHDRBlur7") {
        BSImagespaceShaderNonHDRBlur7* bytes = (BSImagespaceShaderNonHDRBlur7*)this;  // src: GUESS (low)
        *(void**)bytes = vtbl_141b33828;
        *(void**)&static_cast<NiBoneMatrixSetterI&>(*bytes) = vtbl_141b338a8;
        *(void**)&bytes->__vftable_BSReloadShaderI_ = vtbl_141b338c0;
        *(void**)&static_cast<ImageSpaceEffect&>(*bytes) = vtbl_141b338d0;
        NiTArray_SetSize((char*)&bytes->effectTextures, 2);
        *(const char**)&bytes->name = "BSImageSpaceShaderNonHDRBlur7";
        *(const char**)&bytes->originalShaderName = "ISBlur";
        char* constantNames = (char*)&bytes->psConstantNames;  // src: GUESS (low)
        {
            unsigned want = *(unsigned*)&bytes->psConstantNames.size + 0x8;
            unsigned have = *(unsigned*)&bytes->psConstantNames.capacity;
            Functor f(constantNames);
            if (have > want) want = have;
            BSTArrayBase_SetAllocSize(&((clib::BSTArray<void*>*)constantNames)->size, &f, ((clib::BSTArray<void*>*)constantNames)->capacity, want, 8);
        }
        PUSH_STR(constantNames, "BlurScale");
        PUSH_STR(constantNames, "BlurOffsets");
        PUSH_STR(constantNames, "BlurOffsets[1]");
        PUSH_STR(constantNames, "BlurOffsets[2]");
        PUSH_STR(constantNames, "BlurOffsets[3]");
        PUSH_STR(constantNames, "BlurOffsets[4]");
        PUSH_STR(constantNames, "BlurOffsets[5]");
        PUSH_STR(constantNames, "BlurOffsets[6]");
        PUSH_STR(((char*)&bytes->samplerNames), "Image");
        *(unsigned*)&bytes->version = 5;
        BSImagespaceShader_LoadShaders(this);
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_141503f50  name: BSImagespaceShaderNonHDRBlur7::BSImagespaceShaderNonHDRBlur7  // src: LE_MAP (??0BSImagespaceShaderNonHDRBlur7@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_141503f50: ISNonHDRBlur7 imagespace shader constructor (base ctor, vtables, shader-parameter name arrays).
BSImagespaceShaderNonHDRBlur7* BSImagespaceShaderNonHDRBlur7::Construct() {
    SKD_FN(141503f50);
    new ((char*)this) Impl();
    return this;
}

// sub_141509550  name: BSImagespaceShaderNonHDRBlur7::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderNonHDRBlur7::`scalar deleting destructor', vtinherit sim 0.74)
// sub_141509550: run base cleanup on this; if (flags & 1) release with size 0x1a8; return this.
BSImagespaceShaderNonHDRBlur7* BSImagespaceShaderNonHDRBlur7::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141509550);
    this->Destruct_1415647f0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8u);
    return this;
}
