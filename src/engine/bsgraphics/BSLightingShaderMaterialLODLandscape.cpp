// BSLightingShaderMaterialLODLandscape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLightingShaderMaterialLODLandscape.h
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include "types/BSLightingShaderMaterialLODLandscape.h"
#include "types/BSLightingShaderMaterialBase.h"
#include <intrin.h>
#include <windows.h>
#include "types/BSShaderMaterial.h"
#include "skd_ints.h"

namespace {
// Struct_141527ae0_base: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_141527ae0_base {
    unsigned char _pad_0[0xA0];
    unsigned char parentDiffuseTexture[0x8];           // A0  src: GUESS (medium)
    unsigned char parentNormalTexture[0x8];           // A8  src: GUESS (medium)
    unsigned char landscapeNoiseTexture[0x8];           // B0  src: GUESS (medium)
};
}

namespace {
// Struct_141527ca0_apSource: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_141527ca0_apSource {
    unsigned char _pad_0[0xA0];
    void* parentDiffuseTexture;                        // A0  src: GUESS (medium)
    void* parentNormalTexture;                        // A8  src: GUESS (medium)
    void* landscapeNoiseTexture;                        // B0  src: GUESS (medium)
    unsigned int terrainTexOffsetY;                 // B8  src: GUESS (medium)
    unsigned int terrainTexFade;                 // BC  src: GUESS (medium)
    unsigned int unkC0;                 // C0
};
}
struct NiSourceTexture;

namespace {
// Struct_141527e60_selfBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSLightingShaderMaterialLODLandscape at the same offsets
struct Struct_141527e60_selfBytes {
    unsigned char _pad_0[0xA0];
    void* parentDiffuseTexture;                        // A0
    void* parentNormalTexture;                        // A8
    void* rootMaterial;                        // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_141527e60_selfBytes) == 0xB8, "Struct_141527e60_selfBytes layout");
}
extern "C" char DAT_141b40298[];
namespace {
__forceinline void relref_null(char* off) {
    volatile long* refCount = nullptr;  // src: GUESS (medium)
    NiRefObject* obj = (NiRefObject*)*(void**)(off);  // src: GUESS (medium)
    if (obj) {
        *(void**)(off) = 0;
        refCount = (volatile long*)&obj->_refCount;
        if (_InterlockedExchangeAdd(refCount, -1) == 1)
            ((NiRefObject*)obj)->DeleteThis();
    }
}
__forceinline void relref(char* off) {
    void* obj = *(void**)(off);  // src: GUESS (medium)
    if (obj) {
        volatile long* refCount = (volatile long*)&((NiRefObject*)obj)->_refCount;  // src: GUESS (medium)
        if (_InterlockedExchangeAdd(refCount, -1) == 1)
            ((NiRefObject*)obj)->DeleteThis();
    }
}
}
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct BSLightingShaderMaterialBase;
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" __int64 BSLightingShaderMaterialBase_ClearTextures(void* self);  // 141523e50
extern "C" void BSLightingShaderMaterialBase_ReceiveValuesFromRootMaterial(BSLightingShaderMaterialBase* self, char a2, char a3, char a4, char a5, char a6, void* a7, void* a8);  // 141523f00
extern "C" NiSourceTexture* DAT_143336448;
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c
struct BSShaderMaterial;
extern "C" void BSLightingShaderMaterialBase_CopyMembers(BSLightingShaderMaterialBase* self, const BSShaderMaterial* param_2);
// Opaque_141527f10_v4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141527f10_v4;

// sub_141527a90  name: BSLightingShaderMaterialLODLandscape::Ctor  // src: COMMONLIB (CommonLibSSE-po3)
// BSLightingShaderMaterialLODLandscape ctor: base init, set vtable, zero fields at +0xA0..+0xC0, return this.
BSLightingShaderMaterialLODLandscape* BSLightingShaderMaterialLODLandscape::Ctor() {
    SKD_FN(141527a90);
    BSLightingShaderMaterialLODLandscape* self /* src: GUESS (high) */ = this;  // src: GUESS (confidence: low) (read off the code: self -> BSLightingShaderMaterialLODLandscape)
    ((BSLightingShaderMaterialBase*)self)->Construct();
    *(void**)self = BSLightingShaderMaterialLODLandscape_vftable;
    this->parentDiffuseTexture = nullptr;
    this->parentNormalTexture = nullptr;
    *(unsigned long long*)&self->landscapeNoiseTexture = 0;
    *(unsigned long long*)&self->terrainTexOffsetY = 0;
    this->unkC0 = 0;
    return self;
}

// sub_141527ae0  name: BSLightingShaderMaterialLODLandscape::~BSLightingShaderMaterialLODLandscape  // src: GUESS (confidence: medium) (sets vtable, releases refcounted members at +0xa0/+0xa8/+0xb0, then calls base dtor)
void BSLightingShaderMaterialLODLandscape::Destruct() {
    SKD_FN(141527ae0);
    BSLightingShaderMaterialLODLandscape* self = this;
    BSLightingShaderMaterialBase* base = self;  // src: GUESS (medium)
    // vtable is replaced with the LODLandscape vtable before the members are released
    *(void**)base = BSLightingShaderMaterialLODLandscape_vftable;
    relref_null((char*)&((Struct_141527ae0_base*)base)->parentDiffuseTexture[0]);
    relref_null((char*)&((Struct_141527ae0_base*)base)->parentNormalTexture[0]);
    relref_null((char*)&((Struct_141527ae0_base*)base)->landscapeNoiseTexture[0]);
    relref((char*)&((Struct_141527ae0_base*)base)->landscapeNoiseTexture[0]);
    relref((char*)&((Struct_141527ae0_base*)base)->parentNormalTexture[0]);
    relref((char*)&((Struct_141527ae0_base*)base)->parentDiffuseTexture[0]);
    base->Destruct();
}

// sub_141527c00  name: BSLightingShaderMaterialLODLandscape::Create  // src: COMMONLIB (vtable slot 0x1: BSShaderMaterial* Create() override)
// sub_141527c00: lazily allocate and construct a BSLightingShaderMaterialLODLandscape (0xC8 bytes).
BSLightingShaderMaterialLODLandscape* BSLightingShaderMaterialLODLandscape::Create_141527c00() {
    SKD_FN(141527c00);
    void** material;  // src: GUESS (medium) (object written as derived-class instance, vtable at +0)
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSLightingShaderMaterialLODLandscape* allocated = (BSLightingShaderMaterialLODLandscape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xC8ull, 0u, false);  // src: GUESS (medium) (raw allocation from MemoryManager)
        material = (void**)allocated;
        if (allocated) {
            // Base constructor runs before the derived vtable is installed.
            allocated->BSLightingShaderMaterialBase::Construct();  // src: GUESS (low)
            *material = BSLightingShaderMaterialLODLandscape_vftable;
            ((BSLightingShaderMaterialLODLandscape*)material)->parentDiffuseTexture = nullptr;
            ((BSLightingShaderMaterialLODLandscape*)material)->parentNormalTexture = nullptr;
            *(void**)((BSLightingShaderMaterialLODLandscape*)material)->landscapeNoiseTexture = 0;
            *(void**)&((BSLightingShaderMaterialLODLandscape*)material)->terrainTexOffsetY = 0;
            *((int*)material + 0x30) = 0;
            return (BSLightingShaderMaterialLODLandscape*)(material);  // src: GUESS (low)
        }
        return allocated;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_141527db0  name: BSLightingShaderMaterialLODLandscape::ClearTextures  // src: COMMONLIB (vtable slot 0x9: void ClearTextures() override)
__int64 BSLightingShaderMaterialLODLandscape::ClearTextures_141527db0() {
    SKD_FN(141527db0);
    __int64 ret;  // src: GUESS (low)
    volatile long* refPtr;  // src: GUESS (medium)
    ret = BSLightingShaderMaterialBase_ClearTextures(this);  // src: GUESS (low)
    refPtr = (volatile long*)this->parentDiffuseTexture;
    if (refPtr) {
        this->parentDiffuseTexture = nullptr;
        ret = (unsigned)_InterlockedExchangeAdd(refPtr + 2, -1);
        if ((int)ret == 1)
            ret = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refPtr)->DeleteThis)(refPtr);
    }
    refPtr = (volatile long*)this->parentNormalTexture;
    if (refPtr) {
        this->parentNormalTexture = nullptr;
        ret = (unsigned)_InterlockedExchangeAdd(refPtr + 2, -1);
        if ((int)ret == 1)
            ret = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refPtr)->DeleteThis)(refPtr);
    }
    refPtr = *(volatile long**)&this->landscapeNoiseTexture;
    if (refPtr) {
        *(void**)&this->landscapeNoiseTexture = 0;
        if (_InterlockedExchangeAdd(refPtr + 2, -1) == 1)
            return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refPtr)->DeleteThis)(refPtr);
    }
    return ret;  // src: GUESS (low)
}

// sub_141527e60  name: BSLightingShaderMaterialLODLandscape::ReceiveValuesFromRootMaterial  // src: COMMONLIB (vtable slot 0xa: void ReceiveValuesFromRootMaterial(bool a_skinned, bool a_rimLighting, bool a_softLighting, bool a_backLighting, bool a_MSN) override)
void* BSLightingShaderMaterialLODLandscape::ReceiveValuesFromRootMaterial(char a_skinned /* src: GUESS (high) */, char a_rimLighting /* src: GUESS (high) */, char a_softLighting /* src: GUESS (high) */, unsigned char a_backLighting /* src: GUESS (high) */, char a_MSN /* src: GUESS (high) */, void* unkArg7 /* src: GUESS (low) */, void* unkArg8 /* src: GUESS (low) */) {
    SKD_FN(141527e60);
    BSLightingShaderMaterialLODLandscape* self /* src: GUESS (high) */ = this;
    Struct_141527e60_selfBytes* selfBytes = (Struct_141527e60_selfBytes*)self;  // raw base for the slot offsets below (src: GUESS (low))
    void* rootMaterial = (void*)(unsigned long long)a_backLighting;  // src: GUESS (low)
    BSLightingShaderMaterialBase_ReceiveValuesFromRootMaterial(self, a_skinned, a_rimLighting, a_softLighting, a_backLighting, a_MSN, unkArg7, unkArg8);
    // Each slot takes a reference on the shared root material if it is still empty.
    if (!selfBytes->rootMaterial) {
        rootMaterial = g_pNiSourceTexture_12;
        if (rootMaterial) {
            _InterlockedIncrement((volatile long*)&((NiRefObject*)rootMaterial)->_refCount);
            selfBytes->rootMaterial = rootMaterial;
        }
    }
    if (!selfBytes->parentNormalTexture) {
        rootMaterial = g_pNiSourceTexture_12;
        if (rootMaterial) {
            _InterlockedIncrement((volatile long*)&((NiRefObject*)rootMaterial)->_refCount);
            selfBytes->parentNormalTexture = rootMaterial;
        }
    }
    if (!selfBytes->parentDiffuseTexture) {
        rootMaterial = g_pNiSourceTexture_12;
        if (rootMaterial) {
            _InterlockedIncrement((volatile long*)&((NiRefObject*)rootMaterial)->_refCount);
            selfBytes->parentDiffuseTexture = rootMaterial;
        }
    }
    return rootMaterial;  // src: GUESS (low)
}

// sub_141528ff0  name: BSLightingShaderMaterialLODLandscape::~BSLightingShaderMaterialLODLandscape  // src: COMMONLIB (vtable slot 0x0: ~BSLightingShaderMaterialLODLandscape() override)
// sub_141528ff0 -- BSLightingShaderMaterialLODLandscape scalar deleting destructor (flags bit0 = also free the 0xc8-byte object).
void* BSLightingShaderMaterialLODLandscape::DeletingDtor(unsigned flags) {
    SKD_FN(141528ff0);
    BSLightingShaderMaterialLODLandscape* self = this;
    self->Destruct();
    if (flags & 1) operator_delete_sized(self, 0xc8);
    return self;
}

// sub_141527ca0  name: BSLightingShaderMaterialLODLandscape::CopyMembers  // src: COMMONLIB (vtable slot 0x2: void CopyMembers(BSShaderMaterial* a_src) override)
// Copies state from a2 into a1: calls sub_1415237e0, swaps three refcounted pointers (+0xA0/+0xA8/+0xB0), copies dwords at +0xB8/+0xBC/+0xC0.
long long BSLightingShaderMaterialLODLandscape::CopyMembers_141527ca0(BSShaderMaterial* apSource /* name src: FO4_PDB */) {
    SKD_FN(141527ca0);
    long decrement = -1;  // src: GUESS (medium) addend for interlocked release
    BSLightingShaderMaterialBase_CopyMembers(this, apSource);

    NiRefObject* prevA = (NiRefObject*)*(volatile long**)&this->parentDiffuseTexture;  // src: GUESS (medium)
    volatile long* srcA = *(volatile long**)&((Struct_141527ca0_apSource*)apSource)->parentDiffuseTexture;  // src: GUESS (medium)
    if ((volatile long*)prevA != srcA) {
        if (srcA)
            _InterlockedIncrement(srcA + 2);
        *(volatile long**)&this->parentDiffuseTexture = srcA;
        if (prevA && _InterlockedExchangeAdd((volatile long*)&prevA->_refCount, decrement) == 1)
            prevA->DeleteThis();
    }

    NiRefObject* prevB = (NiRefObject*)*(volatile long**)&this->parentNormalTexture;  // src: GUESS (medium)
    volatile long* srcB = *(volatile long**)&((Struct_141527ca0_apSource*)apSource)->parentNormalTexture;  // src: GUESS (medium)
    if ((volatile long*)prevB != srcB) {
        if (srcB)
            _InterlockedIncrement(srcB + 2);
        *(volatile long**)&this->parentNormalTexture = srcB;
        if (prevB && _InterlockedExchangeAdd((volatile long*)&prevB->_refCount, decrement) == 1)
            prevB->DeleteThis();
    }

    NiRefObject* prevC = (NiRefObject*)*(volatile long**)&this->landscapeNoiseTexture;  // src: GUESS (medium)
    volatile long* srcC = *(volatile long**)&((Struct_141527ca0_apSource*)apSource)->landscapeNoiseTexture;  // src: GUESS (medium)
    if ((volatile long*)prevC != srcC) {
        if (srcC)
            _InterlockedIncrement(srcC + 2);
        *(volatile long**)&this->landscapeNoiseTexture = srcC;
        if (prevC && _InterlockedExchangeAdd((volatile long*)&prevC->_refCount, decrement) == 1)
            prevC->DeleteThis();
    }

    *(unsigned int*)&this->terrainTexOffsetY = ((Struct_141527ca0_apSource*)apSource)->terrainTexOffsetY;
    *(unsigned int*)&this->terrainTexFade = ((Struct_141527ca0_apSource*)apSource)->terrainTexFade;
    s64 copiedDword = ((Struct_141527ca0_apSource*)apSource)->unkC0;  // src: GUESS (medium) [retyped copiedDword -> s64: GUESS (confidence: low), read off the code]
    this->unkC0 = copiedDword;
    return copiedDword;  // src: GUESS (low)
}

// sub_141527f10  name: BSLightingShaderMaterialLODLandscape::GetTextures  // src: COMMONLIB (vtable slot 0xb: void GetTextures(void) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// Collects non-null pointer fields from an object into an output array and returns the count.
unsigned int BSLightingShaderMaterialLODLandscape::GetTextures(void** out /* src: GUESS (medium) */) {
    SKD_FN(141527f10);
    void** material = (void**)this;
    unsigned int count = 0;

    void* diffuseTexture = material[0x48 / 8];
    if (diffuseTexture) {
        out[count++] = diffuseTexture;
    }

    void* normalTexture = material[0x58 / 8];
    if (normalTexture) {
        out[count++] = normalTexture;
    }

    void* rimTexture = material[0x60 / 8];
    if (rimTexture) {
        out[count++] = rimTexture;
    }

    void* specularTexture = material[0x68 / 8];
    if (specularTexture) {
        out[count++] = specularTexture;
    }

    Opaque_141527f10_v4* landBlendTexture = (Opaque_141527f10_v4*)material[0xB0 / 8];
    if (landBlendTexture) {
        out[count++] = landBlendTexture;
    }

    void* noiseTexture = material[0xA0 / 8];
    if (noiseTexture) {
        out[count++] = noiseTexture;
    }

    void* parentTexture = material[0xA8 / 8];
    if (parentTexture) {
        out[count++] = parentTexture;
    }

    return count;
}
