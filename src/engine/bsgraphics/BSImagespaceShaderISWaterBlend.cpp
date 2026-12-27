// BSImagespaceShaderISWaterBlend: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISWaterBlend.h
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderISWaterBlend.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415026d0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415026d0_arr {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1415026d0_arr) == 0x18, "Struct_1415026d0_arr layout");
}
struct PtrArr16;
struct IAllocatorFunctor;
extern "C" char vtbl_141b3d1e8[];
extern "C" char vtbl_141b3d268[];
extern "C" char vtbl_141b3d280[];
extern "C" char vtbl_141b3d290[];
extern "C" char DAT_141af7cf8[];
extern "C" char DAT_141b3cd90[];
extern "C" char DAT_141b3cda0[];
extern "C" char DAT_141b3cdc0[];
extern "C" char DAT_141b3d2e0[];
extern "C" char DAT_141b3d2f0[];
extern "C" char DAT_141b3d310[];
extern "C" char DAT_141b3d330[];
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
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1415026d0  name: BSImagespaceShaderISWaterBlend::BSImagespaceShaderISWaterBlend  // src: GUESS (confidence: high) (Calls base ctor sub_141564680, sets derived vtables, appends water-blend texture slots, then calls L)
// sub_1415026d0: BSImagespaceShader constructor (generated from the retail asm, family template):
// base ctor with the shader name, vtables, param-array init, name strings, then the shader's parameter/
// texture name slots appended to the arrays at +0x150 / +0x168, finally sub_141565200.
BSImagespaceShaderISWaterBlend* BSImagespaceShaderISWaterBlend::Construct() {
    SKD_FN(1415026d0);
    Struct_1415026d0_arr* arr = (Struct_1415026d0_arr*)&this->psConstantNames;  // src: GUESS (medium) param array at +0x150
    this->Ctor(str_ISWaterBlend);
    (*(void**)(this)) = vtbl_141b3d1e8;
    (*(void**)&static_cast<NiBoneMatrixSetterI&>(*this)) = vtbl_141b3d268;
    this->__vftable_BSReloadShaderI_ = vtbl_141b3d280;
    (*(void**)&static_cast<ImageSpaceEffect&>(*this)) = vtbl_141b3d290;
    NiTArray_SetSize(&this->effectTextures, 6);
    this->name = str_BSImagespaceShaderISWaterBlend;
    this->originalShaderName = str_ISWaterBlend;
    arr = (Struct_1415026d0_arr*)&this->psConstantNames;
    {
        Functor f(((char*)arr));
        unsigned cnt = arr->unk08;  // src: GUESS (low) current count
        unsigned req = arr->unk10 + 1;  // src: GUESS (low) requested capacity
        if (cnt > req)
            req = cnt;
        BSTArrayBase_SetAllocSize(&arr->unk10, &f, arr->unk08, req, 8);
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);  // src: GUESS (low) new slot index
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_NearFarMenuDistanceFactor;
    }
    arr = (Struct_1415026d0_arr*)&this->samplerNames;
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);  // src: GUESS (low) new slot index
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_source;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);  // src: GUESS (low) new slot index
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_waterHistory;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);  // src: GUESS (low) new slot index
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_motionBuffer;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);  // src: GUESS (low) new slot index
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_depthBuffer;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);  // src: GUESS (low) new slot index
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_waterMask;
    }
    *(unsigned short*)&this->skipsGeometrySetup = 0x1;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_1415092d0  name: BSImagespaceShaderISWaterBlend::~BSImagespaceShaderISWaterBlend  // src: GUESS (confidence: high) (calls the base destructor, then sized-frees 0x1a8 bytes when flags bit 0 is set; scalar deleting-dto)
// sub_1415092d0: run sub_1415647f0 on this; if (flags & 1) sized-free it (0x1a8); return this.
BSImagespaceShaderISWaterBlend* BSImagespaceShaderISWaterBlend::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1415092d0);
    this->Destruct_1415647f0();
    // bit 0 requests freeing the object (sized delete, 0x1a8 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8u);
    return this;
}
