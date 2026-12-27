// BSImagespaceShaderHDRDownSample16Lum: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderHDRDownSample16Lum.h
#include "types/_nested.h"
#include "types/BSImagespaceShaderHDRDownSample16Lum.h"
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
extern "C" char vtbl_141b35ac8[];
extern "C" char vtbl_141b35b48[];
extern "C" char vtbl_141b35b60[];
extern "C" char vtbl_141b35b70[];
namespace {
struct Functor {
    void* vt;
    void* arr;
    __forceinline Functor(void* a) : vt(vtbl_1417e16e8), arr(a) {}
    __forceinline ~Functor() { vt = vtbl_1417e16e8; }
};
struct Base {
    // BSImagespaceShader::Ctor
    __forceinline Base(const char* n) { BSImagespaceShader_Ctor((BSImagespaceShader*)this, n); }
    // BSImagespaceShader::~BSImagespaceShader
    __forceinline ~Base() { BSImagespaceShader_dtor_647f0(this); }
};

#define PUSH_STR(B, S) { Functor f(B); unsigned i = BSTArrayBase_AddUninitialized((unsigned*)&((Struct_PUSH_STR_B*)B)->unk10[0], &f, ((Struct_PUSH_STR_B*)B)->unk08, 8); if (i != 0xFFFFFFFFu) (*(const char***)(B))[i] = (S); }

struct Impl : Base {
    __forceinline Impl() : Base("ISHDRDownSample16Lum") {
        BSImagespaceShaderHDRDownSample16Lum* base = (BSImagespaceShaderHDRDownSample16Lum*)this;  // src: GUESS (medium) raw byte view of this for field offsets
        *(void**)base = vtbl_141b35ac8;
        *(void**)&static_cast<NiBoneMatrixSetterI&>(*base) = vtbl_141b35b48;
        *(void**)&base->__vftable_BSReloadShaderI_ = vtbl_141b35b60;
        *(void**)&static_cast<ImageSpaceEffect&>(*base) = vtbl_141b35b70;
        NiTArray_SetSize((char*)&base->effectTextures, 2);
        *(const char**)&base->name = "BSImagespaceShaderHDRDownSample16Lum";
        *(const char**)&base->originalShaderName = "ISHDR";
        char* nameArray = (char*)&base->psConstantNames;  // src: GUESS (medium) BSTArray<BSFixedString> of shader parameter names
        {
            unsigned want = *(unsigned*)&base->psConstantNames.size + 0x12;
            unsigned have = *(unsigned*)&base->psConstantNames.capacity;
            Functor f(nameArray);
            if (have > want) want = have;
            BSTArrayBase_SetAllocSize(&((clib::BSTArray<void*>*)nameArray)->size, &f, ((clib::BSTArray<void*>*)nameArray)->capacity, want, 8);
        }
        PUSH_STR(nameArray, "Flags");
        PUSH_STR(nameArray, "BlurScale");
        PUSH_STR(nameArray, "BlurOffsets");
        PUSH_STR(nameArray, "BlurOffsets[1]");
        PUSH_STR(nameArray, "BlurOffsets[2]");
        PUSH_STR(nameArray, "BlurOffsets[3]");
        PUSH_STR(nameArray, "BlurOffsets[4]");
        PUSH_STR(nameArray, "BlurOffsets[5]");
        PUSH_STR(nameArray, "BlurOffsets[6]");
        PUSH_STR(nameArray, "BlurOffsets[7]");
        PUSH_STR(nameArray, "BlurOffsets[8]");
        PUSH_STR(nameArray, "BlurOffsets[9]");
        PUSH_STR(nameArray, "BlurOffsets[10]");
        PUSH_STR(nameArray, "BlurOffsets[11]");
        PUSH_STR(nameArray, "BlurOffsets[12]");
        PUSH_STR(nameArray, "BlurOffsets[13]");
        PUSH_STR(nameArray, "BlurOffsets[14]");
        PUSH_STR(nameArray, "BlurOffsets[15]");
        PUSH_STR(((char*)&base->samplerNames), "Image");
        *(unsigned*)&base->version = 2;
        // BSImagespaceShader::LoadShaders
        BSImagespaceShader_LoadShaders(this);
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1414fa2d0  name: BSImagespaceShaderHDRDownSample16Lum::BSImagespaceShaderHDRDownSample16Lum  // src: LE_MAP (??0BSImagespaceShaderHDRDownSample16Lum@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2)
// sub_1414fa2d0: ISHDRDownSample16Lum imagespace shader constructor (base ctor, vtables, shader-parameter name arrays).
BSImagespaceShaderHDRDownSample16Lum* BSImagespaceShaderHDRDownSample16Lum::Construct() {
    SKD_FN(1414fa2d0);
    new ((char*)this) Impl();
    return this;
}

// sub_141508490  name: BSImagespaceShaderHDRDownSample16Lum::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderHDRDownSample16Lum::`scalar deleting destructor', vtinherit sim 0.74)
// sub_141508490: call sub_1415647f0(this); if (flags & 1) sub_1415a743c(this, 0x1a8); return this;
BSImagespaceShaderHDRDownSample16Lum* BSImagespaceShaderHDRDownSample16Lum::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141508490);
    this->Destruct_1415647f0();
    // bit 0 selects the extra call with size 0x1a8
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
