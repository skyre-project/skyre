// BSImagespaceShaderBlur7: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderBlur7.h
#include "types/_nested.h"
#include "types/BSImagespaceShaderBlur7.h"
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
extern "C" char vtbl_141b32f40[];
extern "C" char vtbl_141b32fc0[];
extern "C" char vtbl_141b32fd8[];
extern "C" char vtbl_141b32fe8[];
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
    __forceinline Impl() : Base("ISBlur7") {
        BSImagespaceShaderBlur7* obj = (BSImagespaceShaderBlur7*)this;  // src: GUESS (low) raw byte view of the object
        *(void**)obj = vtbl_141b32f40;
        *(void**)&static_cast<NiBoneMatrixSetterI&>(*obj) = vtbl_141b32fc0;
        *(void**)&obj->__vftable_BSReloadShaderI_ = vtbl_141b32fd8;
        *(void**)&static_cast<ImageSpaceEffect&>(*obj) = vtbl_141b32fe8;
        NiTArray_SetSize((char*)&obj->effectTextures, 2);
        *(const char**)&obj->name = "BSImagespaceShaderBlur7";
        *(const char**)&obj->originalShaderName = "ISBlur";
        char* psNames = (char*)&obj->psConstantNames;  // src: GUESS (medium) psConstantNames array at 0x150
        {
            unsigned want = *(unsigned*)&obj->psConstantNames.size + 0x8;  // src: GUESS (medium) requested capacity
            unsigned have = *(unsigned*)&obj->psConstantNames.capacity;  // src: GUESS (medium) current count
            Functor f(psNames);
            if (have > want) want = have;
            BSTArrayBase_SetAllocSize(&((clib::BSTArray<void*>*)psNames)->size, &f, ((clib::BSTArray<void*>*)psNames)->capacity, want, 8);
        }
        PUSH_STR(psNames, "BlurScale");
        PUSH_STR(psNames, "BlurOffsets");
        PUSH_STR(psNames, "BlurOffsets[1]");
        PUSH_STR(psNames, "BlurOffsets[2]");
        PUSH_STR(psNames, "BlurOffsets[3]");
        PUSH_STR(psNames, "BlurOffsets[4]");
        PUSH_STR(psNames, "BlurOffsets[5]");
        PUSH_STR(psNames, "BlurOffsets[6]");
        PUSH_STR(((char*)&obj->samplerNames), "Image");
        *(unsigned*)&obj->version = 5;
        BSImagespaceShader_LoadShaders(this);
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1414f5ea0  name: BSImagespaceShaderBlur7::BSImagespaceShaderBlur7  // src: LE_MAP (??0BSImagespaceShaderBlur7@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1414f5ea0: ISBlur7 imagespace shader constructor (base ctor, vtables, shader-parameter name arrays).
BSImagespaceShaderBlur7* BSImagespaceShaderBlur7::Construct() {
    SKD_FN(1414f5ea0);
    new ((char*)this) Impl();
    return this;
}

// sub_141507e80  name: BSImagespaceShaderBlur7::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderBlur7::`scalar deleting destructor', vtinherit sim 0.74)
// sub_141507e80: call sub_1415647f0(this); if (flag & 1) sub_1415a743c(this, 0x1a8); return this.
BSImagespaceShaderBlur7* BSImagespaceShaderBlur7::DeletingDtor(unsigned int flag /* src: GUESS (high) */) {
    SKD_FN(141507e80);
  // base-class teardown runs first, then the optional sized free
  this->Destruct_1415647f0();
  if (flag & 1)
    operator_delete_sized(this, 0x1a8);
  return this;
}
