// BSImagespaceShaderDoubleVision: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderDoubleVision.h
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderDoubleVision.h"
#include "global_names.h"  // global names

namespace {
// Struct_1414f9260_listA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414f9260_listA {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414f9260_listA) == 0x18, "Struct_1414f9260_listA layout");
}

namespace {
// Struct_1414f9260_listB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414f9260_listB {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414f9260_listB) == 0x18, "Struct_1414f9260_listB layout");
}
extern "C" char DAT_141b356a8[];
extern "C" char DAT_141b35728[];
extern "C" char DAT_141b35740[];
extern "C" char DAT_141b35750[];
extern "C" char DAT_141b357a0[];
extern "C" char DAT_141b357b0[];
extern "C" char DAT_141b357d0[];
extern "C" char DAT_141b357e0[];
extern "C" char DAT_141b357f0[];
extern "C" char DAT_141b357f8[];
extern "C" char DAT_1417e16e8[];
struct PtrArr16;
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" void NiTArray_SetSize(void* a, unsigned int newCap);  // 14150b8f0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1414f9260  name: BSImagespaceShaderDoubleVision::BSImagespaceShaderDoubleVision  // src: LE_MAP (??0BSImagespaceShaderDoubleVision@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// ISDoubleVision shader ctor: vtables, sub-objects, named-param arrays, then sub_141565200.
BSImagespaceShaderDoubleVision* BSImagespaceShaderDoubleVision::Construct() {
    SKD_FN(1414f9260);
    try {
        this->Ctor(str_ISDoubleVision);
        (*(void**)(this)) = BSImagespaceShaderDoubleVision_vftable;
        (*(void**)&static_cast<NiBoneMatrixSetterI&>(*this)) = BSImagespaceShaderDoubleVision_vftable_NiBoneMatrixSetterI;
        this->__vftable_BSReloadShaderI_ = BSImagespaceShaderDoubleVision_vftable_BSReloadShaderI;
        (*(void**)&static_cast<ImageSpaceEffect&>(*this)) = BSImagespaceShaderDoubleVision_vftable_ImageSpaceEffect;
        NiTArray_SetSize(&this->effectTextures, 3);
        this->name = str_BSImagespaceShaderDoubleVision;
        this->originalShaderName = str_ISDoubleVision;

        // first sub-object: array capacity is max(a, b + 2)
        unsigned countA = this->psConstantNames.capacity;  // src: GUESS (low)
        unsigned capA = this->psConstantNames.size + 2;  // src: GUESS (low)
        Struct_1414f9260_listA* listA = (Struct_1414f9260_listA*)&this->psConstantNames;  // src: GUESS (low)
        if (countA > capA)
            capA = countA;

        void* allocArgs[2];  // src: GUESS (medium)
        allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocArgs[1] = listA;
        BSTArrayBase_SetAllocSize(&listA->unk10, allocArgs, listA->unk08, capA, 8);

        allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocArgs[1] = listA;
        unsigned idxA = BSTArrayBase_AddUninitialized(&listA->unk10, allocArgs, listA->unk08, 8);  // src: GUESS (low)
        if (idxA != 0xFFFFFFFFu)
            ((void**)listA->unk00)[idxA] = str_blurParams;

        allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocArgs[1] = listA;
        unsigned idxB = BSTArrayBase_AddUninitialized(&listA->unk10, allocArgs, listA->unk08, 8);  // src: GUESS (low)
        if (idxB != 0xFFFFFFFFu)
            ((void**)listA->unk00)[idxB] = str_doubleVisParams;

        // second sub-object at +0x168
        Struct_1414f9260_listB* listB = (Struct_1414f9260_listB*)&this->samplerNames;  // src: GUESS (low)
        allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocArgs[1] = listB;
        unsigned idxC = BSTArrayBase_AddUninitialized(&listB->unk10, allocArgs, listB->unk08, 8);  // src: GUESS (low)
        if (idxC != 0xFFFFFFFFu)
            ((void**)listB->unk00)[idxC] = str_Src0;

        allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocArgs[1] = listB;
        unsigned idxD = BSTArrayBase_AddUninitialized(&listB->unk10, allocArgs, listB->unk08, 8);  // src: GUESS (low)
        if (idxD != 0xFFFFFFFFu)
            ((void**)listB->unk00)[idxD] = str_Src1;

        this->BSImagespaceShader::LoadShaders();
    } catch (...) {
        throw;
    }
    return this;
}

// sub_141508340  name: BSImagespaceShaderDoubleVision::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderDoubleVision::`scalar deleting destructor', vtinherit sim 0.74)
// sub_141508340: call init helper; if (flag&1) call sub_1415a743c(this, 0x1a8); return this
BSImagespaceShaderDoubleVision* BSImagespaceShaderDoubleVision::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141508340);
    this->Destruct_1415647f0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8u);
    return this;
}
