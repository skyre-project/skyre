// BSImagespaceShaderRadialBlurMedium: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderRadialBlurMedium.h
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderRadialBlurMedium.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415048d0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415048d0_arr {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415048d0_arr) == 0x18, "Struct_1415048d0_arr layout");
}

namespace {
// Struct_1415048d0_arr2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415048d0_arr2 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415048d0_arr2) == 0x18, "Struct_1415048d0_arr2 layout");
}
struct PtrArr16;
struct IAllocatorFunctor;
extern "C" char vtbl_141b37088[];
extern "C" char vtbl_141b37108[];
extern "C" char vtbl_141b37120[];
extern "C" char vtbl_141b37130[];
extern "C" char DAT_141b37180[];
extern "C" char DAT_141b37198[];
extern "C" char DAT_141b37030[];
extern "C" char DAT_141b37060[];
extern "C" char DAT_141b37068[];
extern "C" char DAT_141b32dd8[];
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

// sub_1415048d0  name: BSImagespaceShaderRadialBlurMedium::BSImagespaceShaderRadialBlurMedium  // src: LE_MAP (??0BSImagespaceShaderRadialBlurMedium@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// BSImagespaceShaderRadialBlurMedium ctor: vtables, name strings, param/center/image array slots.
BSImagespaceShaderRadialBlurMedium* BSImagespaceShaderRadialBlurMedium::Construct() {
    SKD_FN(1415048d0);
    this->Ctor(str_ISRadialBlurMedium);
    (*(void**)(this)) = vtbl_141b37088;
    (*(void**)&static_cast<NiBoneMatrixSetterI&>(*this)) = vtbl_141b37108;
    this->__vftable_BSReloadShaderI_ = vtbl_141b37120;
    (*(void**)&static_cast<ImageSpaceEffect&>(*this)) = vtbl_141b37130;
    NiTArray_SetSize(&this->effectTextures, 2);
    this->name = str_BSImagespaceShaderRadialBlurMedium;
    this->originalShaderName = str_ISRadialBlur;

    Struct_1415048d0_arr* arr = (Struct_1415048d0_arr*)&this->psConstantNames;  // src: GUESS (medium) (param/center array slot)
    unsigned cnt = this->psConstantNames.capacity;  // src: GUESS (medium) (current count)
    unsigned req = this->psConstantNames.size + 2;  // src: GUESS (medium) (required count, +2 slack)
    {
        Functor f(((char*)arr));  // src: GUESS (medium) (allocator functor over arr)
        if (cnt > req)
            req = cnt;
        BSTArrayBase_SetAllocSize(&arr->unk10, &f, arr->unk08, req, 8);
    }
    {
        Functor f(((char*)arr));  // src: GUESS (medium) (allocator functor over arr)
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);  // src: GUESS (medium) (slot index)
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_Params;
    }
    {
        Functor f(((char*)arr));  // src: GUESS (medium) (allocator functor over arr)
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 8);  // src: GUESS (medium) (slot index)
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->unk00)[idx] = str_Center;
    }
    {
        Struct_1415048d0_arr2* arr2 = (Struct_1415048d0_arr2*)&this->samplerNames;  // src: GUESS (medium) (second array slot)
        Functor f(((char*)arr2));  // src: GUESS (medium) (allocator functor over arr2)
        unsigned idx = BSTArrayBase_AddUninitialized(&arr2->unk10, &f, arr2->unk08, 8);  // src: GUESS (medium) (slot index)
        if (idx != 0xFFFFFFFFu)
            ((char**)arr2->unk00)[idx] = str_Image;
    }
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141509650  name: BSImagespaceShaderRadialBlurMedium::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderRadialBlurMedium::`scalar deleting destructor', vtinherit sim 0.74)
BSImagespaceShaderRadialBlurMedium* BSImagespaceShaderRadialBlurMedium::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141509650);
    // Run base destructor; bit 0 of flags requests freeing the object (0x1A8 = sizeof).
    this->Destruct_1415647f0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
