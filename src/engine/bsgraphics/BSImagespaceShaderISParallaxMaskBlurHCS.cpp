// BSImagespaceShaderISParallaxMaskBlurHCS: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISParallaxMaskBlurHCS.h
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderISParallaxMaskBlurHCS.h"
#include "global_names.h"  // global names

namespace {
// Struct_1414fee10_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414fee10_arr {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1414fee10_arr) == 0x18, "Struct_1414fee10_arr layout");
}
struct PtrArr16;
struct IAllocatorFunctor;
extern "C" char vtbl_141b39130[];
extern "C" char vtbl_141b391b0[];
extern "C" char vtbl_141b391c8[];
extern "C" char vtbl_141b391d8[];
extern "C" char DAT_1417f0bd8[];
extern "C" char DAT_141b32dd8[];
extern "C" char DAT_141b38c70[];
extern "C" char DAT_141b38c80[];
extern "C" char DAT_141b38c98[];
extern "C" char DAT_141b38cb8[];
extern "C" char DAT_141b39228[];
extern "C" char DAT_141b39240[];
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" void NiTArray_SetSize(void* a, unsigned int newCap);  // 14150b8f0
namespace {
struct Functor {
    void* vptr;  // src: GUESS (low) -- allocator vtable slot
    void* arr;  // src: GUESS (low) -- array being grown
    Functor(void* a) : vptr(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), arr(a) {}
    ~Functor() { vptr = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable; }
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1414fee10  name: BSImagespaceShaderISParallaxMaskBlurHCS::BSImagespaceShaderISParallaxMaskBlurHCS  // src: GUESS (confidence: high) (calls base BSImagespaceShader::Ctor first, sets vtables, populates name arrays, returns self)
// sub_1414fee10: BSImagespaceShader constructor (generated from the retail asm, family template):
// base ctor with the shader name, vtables, param-array init, name strings, then the shader's parameter/
// texture name slots appended to the arrays at +0x150 / +0x168, finally sub_141565200.
BSImagespaceShaderISParallaxMaskBlurHCS* BSImagespaceShaderISParallaxMaskBlurHCS::Construct() {
    SKD_FN(1414fee10);
    Struct_1414fee10_arr* arr = (Struct_1414fee10_arr*)&this->psConstantNames;  // src: GUESS (medium) -- param-name array at +0x150
    this->Ctor(str_ISParallaxMaskBlurHCS);
    (*(void**)this) = vtbl_141b39130;
    (*(void**)&static_cast<NiBoneMatrixSetterI&>(*this)) = vtbl_141b391b0;
    this->__vftable_BSReloadShaderI_ = vtbl_141b391c8;
    (*(void**)&static_cast<ImageSpaceEffect&>(*this)) = vtbl_141b391d8;
    NiTArray_SetSize(&this->effectTextures, 3);
    this->name = str_BSImagespaceShaderISParallaxMaskBlurHCS;
    this->originalShaderName = str_ISBlurCS;
    arr = (Struct_1414fee10_arr*)&this->psConstantNames;
    {
        Functor f(((char*)arr));  // src: GUESS (low) -- allocator functor for the grow call
        unsigned cnt = arr->unk08;  // src: GUESS (medium) -- current element count
        unsigned req = arr->unk10 + 2;  // src: GUESS (medium) -- requested capacity
        if (cnt > req)
            req = cnt;
        BSTArrayBase_SetAllocSize(&arr->unk10, &f, arr->unk08, req, 8);
    }
    {
        Functor f(((char*)arr));  // src: GUESS (low) -- allocator functor for the append
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);  // src: GUESS (medium) -- new slot index
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_GOutputScreenInfos;
    }
    {
        Functor f(((char*)arr));  // src: GUESS (low) -- allocator functor for the append
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);  // src: GUESS (medium) -- new slot index
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_GDynamicResolutionRange;
    }
    arr = (Struct_1414fee10_arr*)&this->samplerNames;  // src: GUESS (medium) -- second param-name array at +0x168
    {
        Functor f(((char*)arr));  // src: GUESS (low) -- allocator functor for the append
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);  // src: GUESS (medium) -- new slot index
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_Image;
    }
    {
        Functor f(((char*)arr));  // src: GUESS (low) -- allocator functor for the append
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);  // src: GUESS (medium) -- new slot index
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_Depth;
    }
    arr = (Struct_1414fee10_arr*)&this->uavNames;  // src: GUESS (medium) -- UAV name array at +0x180
    {
        Functor f(((char*)arr));  // src: GUESS (low) -- allocator functor for the append
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);  // src: GUESS (medium) -- new slot index
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_GOutputBuffer;
    }
    *(unsigned short*)&this->skipsGeometrySetup = 0x101;  // skipsGeometrySetup and isComputeShader set together
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141508c10  name: BSImagespaceShaderISParallaxMaskBlurHCS::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of NiRefObject; 480 of 480 other sourced functions in this slot have the name)
// sub_141508c10: calls sub_1415647f0(this); if (flags & 1) sub_1415a743c(this, 0x1a8); returns this.
BSImagespaceShaderISParallaxMaskBlurHCS* BSImagespaceShaderISParallaxMaskBlurHCS::DeletingDtor(unsigned int flags /* src: GUESS (high) (tested with & 1) */) {
    SKD_FN(141508c10);
    // Destroy the object; bit 0 of flags requests freeing its 0x1a8-byte storage.
    this->Destruct_1415647f0();
    if (flags & 1)
        operator_delete_sized(this, 0x1a8);
    return this;
}
