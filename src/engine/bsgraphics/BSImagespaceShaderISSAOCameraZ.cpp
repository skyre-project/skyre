// BSImagespaceShaderISSAOCameraZ: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISSAOCameraZ.h
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderISSAOCameraZ.h"
#include <windows.h>
#include "global_names.h"  // global names
struct PtrArr16;
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" void NiTArray_SetSize(void* a, unsigned int newCap);  // 14150b8f0
extern "C" char DAT_141b3b760[];
extern "C" char DAT_141b3b668[];
extern "C" char DAT_141b3b6e8[];
extern "C" char DAT_141b3b700[];
extern "C" char DAT_141b3b710[];
extern "C" char DAT_141b3b770[];
extern "C" char DAT_141b3b790[];
extern "C" char DAT_141b3b288[];
extern "C" char DAT_1417f0bd8[];
extern "C" char DAT_1417e16e8[];
namespace {
struct AllocF {
    void* vt;  // src: GUESS (low) (allocator vtable)
    void* slot;  // src: GUESS (low) (target string table slot)
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1414ff5b0  name: BSImagespaceShaderISSAOCameraZ::BSImagespaceShaderISSAOCameraZ  // src: GUESS (confidence: high) (ctor sets vtables, names, calls LoadShaders)
// BSImagespaceShaderISSAOCameraZ ctor: vtables, names, two BSTArray-backed string tables, then sub_141565200.
BSImagespaceShaderISSAOCameraZ* BSImagespaceShaderISSAOCameraZ::Construct() {
    SKD_FN(1414ff5b0);
    try {
        this->Ctor(str_ISSAOCameraZ);
        (*(void**)this) = BSImagespaceShaderISSAOCameraZ_vftable;
        (*(void**)&static_cast<NiBoneMatrixSetterI&>(*this)) = BSImagespaceShaderISSAOCameraZ_vftable_NiBoneMatrixSetterI;
        this->__vftable_BSReloadShaderI_ = BSImagespaceShaderISSAOCameraZ_vftable_BSReloadShaderI;
        (*(void**)&static_cast<ImageSpaceEffect&>(*this)) = BSImagespaceShaderISSAOCameraZ_vftable_ImageSpaceEffect;
        NiTArray_SetSize(&this->effectTextures, 2);
        this->name = str_BSImagespaceShaderISSAOCameraZ;
        this->originalShaderName = str_ISSAOCameraZ;

        unsigned samplerCount = this->psConstantNames.capacity;  // src: GUESS (low) (BSTArray count field at 0x158)
        unsigned newCap = this->psConstantNames.size + 2;  // src: GUESS (low) (required capacity for string table)
        AllocF alloc;  // src: GUESS (low) (stack allocator functor)
        alloc.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        alloc.slot = &this->psConstantNames;
        if (samplerCount > newCap)
            newCap = samplerCount;
        BSTArrayBase_SetAllocSize(&this->psConstantNames.size, &alloc, this->psConstantNames.capacity, newCap, 8);

        alloc.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        alloc.slot = &this->psConstantNames;
        unsigned idx0 = BSTArrayBase_AddUninitialized(&this->psConstantNames.size, &alloc, this->psConstantNames.capacity, 8);  // src: GUESS (low) (slot index)
        if (idx0 != 0xFFFFFFFFu)
            ((void**)this->psConstantNames.data)[idx0] = str_GClipInfos;

        alloc.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        alloc.slot = &this->psConstantNames;
        unsigned idx1 = BSTArrayBase_AddUninitialized(&this->psConstantNames.size, &alloc, this->psConstantNames.capacity, 8);  // src: GUESS (low) (slot index)
        if (idx1 != 0xFFFFFFFFu)
            ((void**)this->psConstantNames.data)[idx1] = str_GScreenInfos;

        alloc.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        alloc.slot = &this->samplerNames;
        unsigned idx2 = BSTArrayBase_AddUninitialized(&this->samplerNames.size, &alloc, this->samplerNames.capacity, 8);  // src: GUESS (low) (slot index)
        if (idx2 != 0xFFFFFFFFu)
            ((void**)*(char**)&this->samplerNames)[idx2] = str_Depth;

        *(unsigned short*)&this->skipsGeometrySetup = 1;
        this->BSImagespaceShader::LoadShaders();
        return this;
    } catch (...) {
        throw;
    }
}

// sub_141508e10  name: BSImagespaceShaderISSAOCameraZ::~BSImagespaceShaderISSAOCameraZ  // src: GUESS (confidence: high) (calls base teardown, then sized delete of 0x1a8 bytes when flag bit 0 set, returns this)
// sub_141508e10: conditional teardown (base release + optional sized delete of 0x1a8 bytes), returns this.
BSImagespaceShaderISSAOCameraZ* BSImagespaceShaderISSAOCameraZ::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) bit 0 selects sized delete */) {
    SKD_FN(141508e10);
    this->Destruct_1415647f0();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
