// BSImagespaceShaderISDownsampleIgnoreBrightest: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISDownsampleIgnoreBrightest.h
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderISDownsampleIgnoreBrightest.h"
#include "global_names.h"  // global names
#include "types/_nested.h"

struct PtrArr16;
struct IAllocatorFunctor;
extern "C" char vtbl_141b39f38[];
extern "C" char vtbl_141b39fb8[];
extern "C" char vtbl_141b39fd0[];
extern "C" char vtbl_141b39fe0[];
extern "C" char DAT_141b36828[];
extern "C" char DAT_141b38860[];
extern "C" char DAT_141b39e80[];
extern "C" char DAT_141b39eb0[];
extern "C" char DAT_141b39ec0[];
extern "C" char DAT_141b39ed8[];
extern "C" char DAT_141b39ef0[];
extern "C" char DAT_141b39ef8[];
extern "C" char DAT_141b3a030[];
extern "C" char DAT_141b3a050[];
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" void NiTArray_SetSize(void* a, unsigned int newCap);  // 14150b8f0
namespace {
struct Functor {
    void* vptr;
    void* arr;
    Functor(void* a) : vptr(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), arr(a) {}
    ~Functor() { vptr = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable; }
};
}
extern "C" void operator_delete_sized(char*, unsigned long long);  // 1415a743c

// sub_1414fd530  name: BSImagespaceShaderISDownsampleIgnoreBrightest::BSImagespaceShaderISDownsampleIgnoreBrightest  // src: GUESS (confidence: high) (constructor storing four vtables, base ctor call, shader name strings, ends calling LoadShaders)
// sub_1414fd530: BSImagespaceShader constructor (generated from the retail asm, family template):
// base ctor with the shader name, vtables, param-array init, name strings, then the shader's parameter/
// texture name slots appended to the arrays at +0x150 / +0x168, finally sub_141565200.
BSImagespaceShaderISDownsampleIgnoreBrightest* BSImagespaceShaderISDownsampleIgnoreBrightest::Construct() {
    SKD_FN(1414fd530);
    clib::BSTArray<void>* arr = (clib::BSTArray<void>*)&this->psConstantNames;  // src: GUESS (medium) (parameter array at +0x150)
    this->Ctor(str_ISDownsampleIgnoreBrightest);
    (*(void**)this) = vtbl_141b39f38;
    (*(void**)&static_cast<NiBoneMatrixSetterI&>(*this)) = vtbl_141b39fb8;
    this->__vftable_BSReloadShaderI_ = vtbl_141b39fd0;
    (*(void**)&static_cast<ImageSpaceEffect&>(*this)) = vtbl_141b39fe0;
    NiTArray_SetSize(&this->effectTextures, 4);
    this->name = str_BSImagespaceShaderISDownsampleIgnoreBrightes;
    this->originalShaderName = str_ISDownsample;
    arr = (clib::BSTArray<void>*)&this->psConstantNames;
    {
        Functor f(((char*)arr));  // src: GUESS (low) (scoped allocator functor)
        unsigned cnt = arr->capacity;  // src: GUESS (medium) (current count)
        unsigned req = arr->size + 4;  // src: GUESS (medium) (required capacity)
        if (cnt > req)
            req = cnt;
        BSTArrayBase_SetAllocSize(&arr->size, &f, arr->capacity, req, 8);
    }
    {
        Functor f(((char*)arr));  // src: GUESS (low) (scoped allocator functor)
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 8);  // src: GUESS (medium) (append slot index)
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->data)[idx] = str_TexelSize;
    }
    {
        Functor f(((char*)arr));  // src: GUESS (low) (scoped allocator functor)
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 8);  // src: GUESS (medium) (append slot index)
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->data)[idx] = str_SamplesCount;
    }
    {
        Functor f(((char*)arr));  // src: GUESS (low) (scoped allocator functor)
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 8);  // src: GUESS (medium) (append slot index)
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->data)[idx] = str_CompensateJittering;
    }
    {
        Functor f(((char*)arr));  // src: GUESS (low) (scoped allocator functor)
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 8);  // src: GUESS (medium) (append slot index)
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->data)[idx] = str_OffsetsAndWeights16;
    }
    arr = (clib::BSTArray<void>*)&this->samplerNames;
    {
        Functor f(((char*)arr));  // src: GUESS (low) (scoped allocator functor)
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 8);  // src: GUESS (medium) (append slot index)
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->data)[idx] = str_Source;
    }
    {
        Functor f(((char*)arr));  // src: GUESS (low) (scoped allocator functor)
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 8);  // src: GUESS (medium) (append slot index)
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->data)[idx] = str_PreviousFrameSource;
    }
    {
        Functor f(((char*)arr));  // src: GUESS (low) (scoped allocator functor)
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 8);  // src: GUESS (medium) (append slot index)
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->data)[idx] = str_MotionVectors;
    }
    *(unsigned short*)&this->skipsGeometrySetup = 0x1;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_1415089d0  name: BSImagespaceShaderISDownsampleIgnoreBrightest::~BSImagespaceShaderISDownsampleIgnoreBrightest (deleting dtor)  // src: GUESS (confidence: high) (calls base dtor, optional free via flags bit0)
// sub_1415089d0: deleting-dtor wrapper; calls dtor sub_1415647f0, frees via sub_1415a743c if bit0 of flags set, returns this.
BSImagespaceShaderISDownsampleIgnoreBrightest* BSImagespaceShaderISDownsampleIgnoreBrightest::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1415089d0);
    this->Destruct_1415647f0();
    // bit0 of flags requests freeing the object after the dtor runs
    if ((flags & 1) != 0)
        operator_delete_sized((char*)this, 0x1a8);
    return this;
}
