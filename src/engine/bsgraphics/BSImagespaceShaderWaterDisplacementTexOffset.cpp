// BSImagespaceShaderWaterDisplacementTexOffset: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderWaterDisplacementTexOffset.h
#include "types/_nested.h"
#include "types/BSImagespaceShaderWaterDisplacementTexOffset.h"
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
extern "C" char vtbl_141b375b8[];
extern "C" char vtbl_141b37638[];
extern "C" char vtbl_141b37650[];
extern "C" char vtbl_141b37660[];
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
    __forceinline Impl() : Base("ISWaterDisplacementTexOffset") {
        BSImagespaceShaderWaterDisplacementTexOffset* base = (BSImagespaceShaderWaterDisplacementTexOffset*)this;  // src: GUESS (medium)
        *(void**)base = vtbl_141b375b8;
        *(void**)&static_cast<NiBoneMatrixSetterI&>(*base) = vtbl_141b37638;
        *(void**)&base->__vftable_BSReloadShaderI_ = vtbl_141b37650;
        *(void**)&static_cast<ImageSpaceEffect&>(*base) = vtbl_141b37660;
        NiTArray_SetSize((char*)&base->effectTextures, 2);
        *(const char**)&base->name = "BSISWaterDisplacementTexOffset";
        *(const char**)&base->originalShaderName = "ISWaterDisplacement";
        // psConstantNames: name array at 0x150, grown to hold the shader parameter names below
        char* psConstantNames = (char*)&base->psConstantNames;  // src: GUESS (medium)
        {
            unsigned want = *(unsigned*)&base->psConstantNames.size + 0x6;
            unsigned have = *(unsigned*)&base->psConstantNames.capacity;
            Functor f(psConstantNames);
            if (have > want) want = have;
            BSTArrayBase_SetAllocSize(&((clib::BSTArray<void*>*)psConstantNames)->size, &f, ((clib::BSTArray<void*>*)psConstantNames)->capacity, want, 8);
        }
        PUSH_STR(psConstantNames, "Time");
        PUSH_STR(psConstantNames, "BlendAmount");
        PUSH_STR(psConstantNames, "TextureOffset");
        PUSH_STR(psConstantNames, "fDamp");
        PUSH_STR(psConstantNames, "RainVars");
        PUSH_STR(psConstantNames, "WadingVars");
        PUSH_STR(((char*)&base->samplerNames), "DisplaySampler");
        *(unsigned char*)&base->usesDynamicResolution = 0;
        BSImagespaceShader_LoadShaders(this);
    }
};
}
extern "C" void operator_delete_sized(char*, unsigned long long);  // 1415a743c

// sub_141505ef0  name: BSImagespaceShaderWaterDisplacementTexOffset::BSImagespaceShaderWaterDisplacementTexOffset  // src: LE_MAP (??0BSImagespaceShaderWaterDisplacementTexOffset@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_141505ef0: ISWaterDisplacementTexOffset imagespace shader constructor (base ctor, vtables, shader-parameter name arrays).
BSImagespaceShaderWaterDisplacementTexOffset* BSImagespaceShaderWaterDisplacementTexOffset::Construct() {
    SKD_FN(141505ef0);
    new ((char*)this) Impl();
    return this;
}

// sub_141509950  name: BSImagespaceShaderWaterDisplacementTexOffset::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderWaterDisplacementTexOffset::`scalar deleting destructor', vtinherit sim 0.74)
BSImagespaceShaderWaterDisplacementTexOffset* BSImagespaceShaderWaterDisplacementTexOffset::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141509950);
    // base teardown always runs; bit 0 of flags requests freeing the object
    this->Destruct_1415647f0();
    if ((flags & 1) != 0)
        operator_delete_sized((char*)this, 0x1a8);
    return this;
}
