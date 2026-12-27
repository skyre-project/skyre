// BSImagespaceShaderReflectionsDebugSpecMask: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderReflectionsDebugSpecMask.h
#include "types/_nested.h"
#include "types/BSImagespaceShaderReflectionsDebugSpecMask.h"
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
extern "C" char vtbl_141b3aff0[];
extern "C" char vtbl_141b3b070[];
extern "C" char vtbl_141b3b088[];
extern "C" char vtbl_141b3b098[];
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
    __forceinline Impl() : Base("ReflectionsDebugSpecMask") {
        BSImagespaceShaderReflectionsDebugSpecMask* p = (BSImagespaceShaderReflectionsDebugSpecMask*)this;
        *(void**)p = vtbl_141b3aff0;
        *(void**)&static_cast<NiBoneMatrixSetterI&>(*p) = vtbl_141b3b070;
        *(void**)&p->__vftable_BSReloadShaderI_ = vtbl_141b3b088;
        *(void**)&static_cast<ImageSpaceEffect&>(*p) = vtbl_141b3b098;
        NiTArray_SetSize((char*)&p->effectTextures, 5);
        *(const char**)&p->name = "BSImagespaceShaderReflectionsDebugSpecMask";
        *(const char**)&p->originalShaderName = "ISReflectionsRayTracing";
        char* a150 = (char*)&p->psConstantNames;  // psConstantNames array at 0x150
        {
            unsigned want = *(unsigned*)&p->psConstantNames.size + 0x2;
            unsigned have = *(unsigned*)&p->psConstantNames.capacity;
            Functor f(a150);
            if (have > want) want = have;
            BSTArrayBase_SetAllocSize(&((clib::BSTArray<void*>*)a150)->size, &f, ((clib::BSTArray<void*>*)a150)->capacity, want, 8);
        }
        PUSH_STR(a150, "SSRParams");
        PUSH_STR(a150, "DefaultNormal");
        PUSH_STR(((char*)&p->samplerNames), "NormalSampler");
        PUSH_STR(((char*)&p->samplerNames), "ColorSampler");
        PUSH_STR(((char*)&p->samplerNames), "DepthSampler");
        PUSH_STR(((char*)&p->samplerNames), "AlphaSampler");
        *(unsigned short*)&p->skipsGeometrySetup = 1;
        BSImagespaceShader_LoadShaders(this);
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_141504eb0  name: BSImagespaceShaderReflectionsDebugSpecMask::BSImagespaceShaderReflectionsDebugSpecMask  // src: GUESS (confidence: high) (placement-new constructs self, sets vtables, calls base ctor with "ReflectionsDebugSpecMask", fills )
// sub_141504eb0: ReflectionsDebugSpecMask imagespace shader constructor (base ctor, vtables, shader-parameter name arrays).
BSImagespaceShaderReflectionsDebugSpecMask* BSImagespaceShaderReflectionsDebugSpecMask::Construct() {
    SKD_FN(141504eb0);
    new ((char*)this) Impl();
    return this;
}

// sub_141509710  name: BSImagespaceShaderReflectionsDebugSpecMask::~BSImagespaceShaderReflectionsDebugSpecMask  // src: GUESS (confidence: medium) (calls base teardown, then conditionally frees 0x1a8-byte object scalar deleting dtor)
// sub_141509710: call sub_1415647f0(this); if (flags & 1) sub_1415a743c(this, 0x1a8); return this.
BSImagespaceShaderReflectionsDebugSpecMask* BSImagespaceShaderReflectionsDebugSpecMask::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141509710);
    this->Destruct_1415647f0();
    // bit 0 of flags selects the extra teardown call
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
