// BSImagespaceShaderISDepthOfFieldBlurVCS: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISDepthOfFieldBlurVCS.h
#include "types/_nested.h"
#include "types/BSImagespaceShaderISDepthOfFieldBlurVCS.h"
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
extern "C" char vtbl_141b39520[];
extern "C" char vtbl_141b395a0[];
extern "C" char vtbl_141b395b8[];
extern "C" char vtbl_141b395c8[];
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
    __forceinline Impl() : Base("ISDepthOfFieldBlurVCS") {
        BSImagespaceShaderISDepthOfFieldBlurVCS* p = (BSImagespaceShaderISDepthOfFieldBlurVCS*)this;
        *(void**)p = vtbl_141b39520;
        *(void**)&static_cast<NiBoneMatrixSetterI&>(*p) = vtbl_141b395a0;
        *(void**)&p->__vftable_BSReloadShaderI_ = vtbl_141b395b8;
        *(void**)&static_cast<ImageSpaceEffect&>(*p) = vtbl_141b395c8;
        NiTArray_SetSize((char*)&p->effectTextures, 3);
        *(const char**)&p->name = "BSImagespaceShaderISDepthOfFieldBlurVCS";
        *(const char**)&p->originalShaderName = "ISBlurCS";
        // 0x150 is the psConstantNames array in the header
        char* psNames = (char*)&p->psConstantNames; // src: GUESS (medium) (offset 0x150 = psConstantNames)
        {
            unsigned want = *(unsigned*)&p->psConstantNames.size + 0x2;
            unsigned have = *(unsigned*)&p->psConstantNames.capacity;
            Functor f(psNames);
            if (have > want) want = have;
            BSTArrayBase_SetAllocSize(&((clib::BSTArray<void*>*)psNames)->size, &f, ((clib::BSTArray<void*>*)psNames)->capacity, want, 8);
        }
        PUSH_STR(psNames, "g_OutputScreenInfos");
        PUSH_STR(psNames, "g_DynamicResolutionRange");
        PUSH_STR(((char*)&p->samplerNames), "Image");
        PUSH_STR(((char*)&p->samplerNames), "Depth");
        PUSH_STR(((char*)&p->uavNames), "g_OutputBuffer");
        *(unsigned short*)&p->skipsGeometrySetup = 0x101;
        BSImagespaceShader_LoadShaders(this);
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1414fcbc0  name: BSImagespaceShaderISDepthOfFieldBlurVCS::BSImagespaceShaderISDepthOfFieldBlurVCS  // src: GUESS (confidence: high) (placement-new constructs Impl base ctor, vtables, ISDepthOfFieldBlurVCS names, returns self)
// sub_1414fcbc0: ISDepthOfFieldBlurVCS imagespace shader constructor (base ctor, vtables, shader-parameter name arrays).
BSImagespaceShaderISDepthOfFieldBlurVCS* BSImagespaceShaderISDepthOfFieldBlurVCS::Construct() {
    SKD_FN(1414fcbc0);
    new ((char*)this) Impl();
    return this;
}

// sub_1415088d0  name: BSImagespaceShaderISDepthOfFieldBlurVCS::~BSImagespaceShaderISDepthOfFieldBlurVCS  // src: GUESS (confidence: medium) (dtor-like call, then sized free of 0x1a8 bytes when flag bit 0 is set)
// sub_1415088d0: call dtor-like sub_1415647f0 on object; if (a2&1) sized-free it (size 0x1a8); return object.
BSImagespaceShaderISDepthOfFieldBlurVCS* BSImagespaceShaderISDepthOfFieldBlurVCS::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(1415088d0);
    // Destroy the object; bit 0 of the flag requests freeing its storage.
    this->Destruct_1415647f0();
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x1a8u);
    return this;
}

// sub_14150a5f0  name: BSImagespaceShaderISDepthOfFieldBlurVCS::GetShaderMacros  // src: COMMONLIB (by vtable slot, confidence: high: slot 0xd of BSImagespaceShader; the name our header has for it from CommonLib)
// sub_14150a5f0 -- fill a define table (name/value pairs, null-terminated) : GRIDSIZE_Y 270 blur.
const char** BSImagespaceShaderISDepthOfFieldBlurVCS::GetShaderMacros(const char** defines /* src: GUESS (high) (writes name/value pairs into the caller's table) */) {
    SKD_FN(14150a5f0);
    defines[0] = "GRIDSIZE_Y";
    defines[1] = "270";
    defines[2] = "TEXTAP";
    defines[3] = "5";
    defines[4] = "BLUR_SCALE";
    defines[5] = "1";
    defines[6] = "SIGMA";
    defines[7] = "1";
    defines[8] = "DEPTH_THRESHOLD";
    defines[9] = "0.04f";
    defines[10] = "OUTPUT_CHANNEL_COUNT";
    defines[11] = "3";
    defines[12] = 0;
    defines[13] = 0;
    return defines;  // src: GUESS (low)
}
