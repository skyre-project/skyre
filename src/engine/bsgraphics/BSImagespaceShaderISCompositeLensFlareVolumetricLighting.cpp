// BSImagespaceShaderISCompositeLensFlareVolumetricLighting: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISCompositeLensFlareVolumetricLighting.h
#include "types/_nested.h"
#include "types/BSImagespaceShaderISCompositeLensFlareVolumetricLighting.h"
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
extern "C" char vtbl_141b39980[];
extern "C" char vtbl_141b39a00[];
extern "C" char vtbl_141b39a18[];
extern "C" char vtbl_141b39a28[];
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
    __forceinline Impl() : Base("ISCompositeLensFlareVolumetricLighting") {
        BSImagespaceShaderISCompositeLensFlareVolumetricLighting* base = (BSImagespaceShaderISCompositeLensFlareVolumetricLighting*)this;  // src: GUESS (medium) raw view of this object for field writes
        *(void**)base = vtbl_141b39980;
        *(void**)&static_cast<NiBoneMatrixSetterI&>(*base) = vtbl_141b39a00;
        *(void**)&base->__vftable_BSReloadShaderI_ = vtbl_141b39a18;
        *(void**)&static_cast<ImageSpaceEffect&>(*base) = vtbl_141b39a28;
        NiTArray_SetSize((char*)&base->effectTextures, 3);
        *(const char**)&base->name = "BSImagespaceShaderISCompositeLensFlareVolumetricLighting";
        *(const char**)&base->originalShaderName = "ISCompositeLensFlareVolumetricLighting";
        char* psConstantNames = (char*)&base->psConstantNames;  // src: GUESS (medium) array at header psConstantNames slot
        {
            unsigned want = *(unsigned*)&base->psConstantNames.size + 0x1;
            unsigned have = *(unsigned*)&base->psConstantNames.capacity;
            Functor f(psConstantNames);
            if (have > want) want = have;
            BSTArrayBase_SetAllocSize(&((clib::BSTArray<void*>*)psConstantNames)->size, &f, ((clib::BSTArray<void*>*)psConstantNames)->capacity, want, 8);
        }
        PUSH_STR(psConstantNames, "VolumetricLightingColor");
        PUSH_STR(((char*)&base->samplerNames), "VLSource");
        PUSH_STR(((char*)&base->samplerNames), "LFSource");
        *(unsigned short*)&base->skipsGeometrySetup = 1;  // writes skipsGeometrySetup and isComputeShader together
        BSImagespaceShader_LoadShaders(this);
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1414fc420  name: BSImagespaceShaderISCompositeLensFlareVolumetricLighting::Ctor  // src: GUESS (confidence: high) (base ctor, vtables, shader-parameter name arrays)
// sub_1414fc420: ISCompositeLensFlareVolumetricLighting imagespace shader constructor (base ctor, vtables, shader-parameter name arrays).
BSImagespaceShaderISCompositeLensFlareVolumetricLighting* BSImagespaceShaderISCompositeLensFlareVolumetricLighting::Ctor() {
    SKD_FN(1414fc420);
    new ((char*)this) Impl();
    return this;
}

// sub_141508790  name: BSImagespaceShaderISCompositeLensFlareVolumetricLighting::~BSImagespaceShaderISCompositeLensFlareVolumetricLighting  // src: GUESS (confidence: high) (vtable slot 0 of the class; runs base cleanup then frees 0x1a8-byte object when flags&1)
// sub_141508790: run base cleanup on *this; if (flags & 1), sized release (0x1a8); return this.
BSImagespaceShaderISCompositeLensFlareVolumetricLighting* BSImagespaceShaderISCompositeLensFlareVolumetricLighting::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141508790);
  this->Destruct_1415647f0();
  // bit 0 requests freeing the object; 0x1a8 is its size
  if (flags & 1)
    operator_delete_sized(this, 0x1a8);
  return this;
}

// sub_14150a4d0  name: BSImagespaceShaderISCompositeLensFlareVolumetricLighting::GetShaderMacros  // src: COMMONLIB (by vtable slot, confidence: high: slot 0xd of BSImagespaceShader; the name our header has for it from CommonLib)
// Populates a 6-slot shader macro pair table for volumetric lighting and lens flare.
const char** BSImagespaceShaderISCompositeLensFlareVolumetricLighting::GetShaderMacros(const char** out /* src: GUESS (medium) */) {
    SKD_FN(14150a4d0);
    void* unusedArg /* src: GUESS (low) */ = (void*)this;
    (void)unusedArg;
    const char* empty = "";
    out[0] = "VOLUMETRIC_LIGHTING";
    out[1] = empty;
    out[2] = "LENS_FLARE";
    out[3] = empty;
    out[4] = nullptr;
    out[5] = nullptr;
    return out;
}
