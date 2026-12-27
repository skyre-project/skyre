// BSImagespaceShaderWaterRainHeightmap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderWaterRainHeightmap.h
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderWaterRainHeightmap.h"
#include "global_names.h"  // global names

namespace {
}

namespace {
// Struct_141506490_nameArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141506490_nameArray {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141506490_nameArray) == 0x18, "Struct_141506490_nameArray layout");
}
struct PtrArr16;
struct IAllocatorFunctor;
extern "C" char vtbl_141b37ba8[];
extern "C" char vtbl_141b37c28[];
extern "C" char vtbl_141b37c40[];
extern "C" char vtbl_141b37c50[];
extern "C" char DAT_141a2a5bc[];
extern "C" char DAT_141b37580[];
extern "C" char DAT_141b376f0[];
extern "C" char DAT_141b37700[];
extern "C" char DAT_141b37710[];
extern "C" char DAT_141b37718[];
extern "C" char DAT_141b37728[];
extern "C" char DAT_141b37b78[];
extern "C" char DAT_141b37ca0[];
extern "C" char DAT_141b37cb8[];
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

// sub_141506490  name: BSImagespaceShaderWaterRainHeightmap::BSImagespaceShaderWaterRainHeightmap  // src: LE_MAP (??0BSImagespaceShaderWaterRainHeightmap@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_141506490: BSImagespaceShader constructor (generated from the retail asm, family template):
// base ctor with the shader name, vtables, param-array init, name strings, then the shader's parameter/
// texture name slots appended to the arrays at +0x150 / +0x168, finally sub_141565200.
BSImagespaceShaderWaterRainHeightmap* BSImagespaceShaderWaterRainHeightmap::Construct() {
    SKD_FN(141506490);
    Struct_141506490_nameArray* nameArray = (Struct_141506490_nameArray*)&this->psConstantNames;  // src: GUESS (low)
    this->Ctor(str_ISWaterRainHeightmap);
    (*(char**)this) = vtbl_141b37ba8;
    *(char**)&static_cast<NiBoneMatrixSetterI&>(*this) = vtbl_141b37c28;
    this->__vftable_BSReloadShaderI_ = vtbl_141b37c40;
    *(char**)&static_cast<ImageSpaceEffect&>(*this) = vtbl_141b37c50;
    NiTArray_SetSize(&this->effectTextures, 2);
    this->name = str_BSISWaterRainHeightmap;
    this->originalShaderName = str_ISWaterDisplacement;
    nameArray = (Struct_141506490_nameArray*)&this->psConstantNames;
    {
        Functor f(((char*)nameArray));  // src: GUESS (low)
        unsigned cnt = nameArray->unk08;  // src: GUESS (low)
        unsigned req = nameArray->unk10 + 6;  // src: GUESS (low)
        if (cnt > req)
            req = cnt;
        BSTArrayBase_SetAllocSize(&nameArray->unk10, &f, nameArray->unk08, req, 8);
    }
    {
        Functor f(((char*)nameArray));  // src: GUESS (low)
        unsigned idx = BSTArrayBase_AddUninitialized(&nameArray->unk10, &f, nameArray->unk08, 8);  // src: GUESS (low)
        if (idx != 0xFFFFFFFFu)
            ((char**)nameArray->unk00)[idx] = str_Time;
    }
    {
        Functor f(((char*)nameArray));  // src: GUESS (low)
        unsigned idx = BSTArrayBase_AddUninitialized(&nameArray->unk10, &f, nameArray->unk08, 8);  // src: GUESS (low)
        if (idx != 0xFFFFFFFFu)
            ((char**)nameArray->unk00)[idx] = str_BlendAmount;
    }
    {
        Functor f(((char*)nameArray));  // src: GUESS (low)
        unsigned idx = BSTArrayBase_AddUninitialized(&nameArray->unk10, &f, nameArray->unk08, 8);  // src: GUESS (low)
        if (idx != 0xFFFFFFFFu)
            ((char**)nameArray->unk00)[idx] = str_TextureOffset;
    }
    {
        Functor f(((char*)nameArray));  // src: GUESS (low)
        unsigned idx = BSTArrayBase_AddUninitialized(&nameArray->unk10, &f, nameArray->unk08, 8);  // src: GUESS (low)
        if (idx != 0xFFFFFFFFu)
            ((char**)nameArray->unk00)[idx] = str_fDamp;
    }
    {
        Functor f(((char*)nameArray));  // src: GUESS (low)
        unsigned idx = BSTArrayBase_AddUninitialized(&nameArray->unk10, &f, nameArray->unk08, 8);  // src: GUESS (low)
        if (idx != 0xFFFFFFFFu)
            ((char**)nameArray->unk00)[idx] = str_RainVars;
    }
    {
        Functor f(((char*)nameArray));  // src: GUESS (low)
        unsigned idx = BSTArrayBase_AddUninitialized(&nameArray->unk10, &f, nameArray->unk08, 8);  // src: GUESS (low)
        if (idx != 0xFFFFFFFFu)
            ((char**)nameArray->unk00)[idx] = str_WadingVars;
    }
    nameArray = (Struct_141506490_nameArray*)&this->samplerNames;
    {
        Functor f(((char*)nameArray));  // src: GUESS (low)
        unsigned idx = BSTArrayBase_AddUninitialized(&nameArray->unk10, &f, nameArray->unk08, 8);  // src: GUESS (low)
        if (idx != 0xFFFFFFFFu)
            ((char**)nameArray->unk00)[idx] = str_HeightMap;
    }
    *(unsigned char*)&this->unk88 = 0x0;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141509a10  name: BSImagespaceShaderWaterRainHeightmap::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderWaterRainHeightmap::`scalar deleting destructor', vtinherit sim 0.74)
BSImagespaceShaderWaterRainHeightmap* BSImagespaceShaderWaterRainHeightmap::DeletingDtor(unsigned int freeFlags /* src: GUESS (high) */) {
    SKD_FN(141509a10);
    this->Destruct_1415647f0();
    // bit 0 of the flag requests freeing the 0x1a8-byte object
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 0x1a8u);
    return this;
}
