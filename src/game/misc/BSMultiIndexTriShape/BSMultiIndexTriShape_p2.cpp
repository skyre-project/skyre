// BSMultiIndexTriShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMultiIndexTriShape.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSMultiIndexTriShape.cpp.
#include "types/BSTriShape.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/BSMultiIndexTriShape.h"
#include "types/NiCloningProcess.h"
#include "types/NiRefObject.h"
#include "types/NiObject.h"
#include "types/BSShaderProperty.h"
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_141575320_dstMaterial: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141575320_dstMaterial {
    unsigned char _pad_0[0x58];
    void* texture;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_141575320_dstMaterial) == 0x60, "Struct_141575320_dstMaterial layout");
}

namespace {
// Struct_141575320_srcRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141575320_srcRef {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141575320_srcRef) == 0xC, "Struct_141575320_srcRef layout");
}
struct Opaque_141574f90_dstOldBuffer;
struct Opaque_141574f90_srcBuffer;
extern "C" void BSTriShape_CopyMembers(BSTriShape*, BSTriShape*, NiCloningProcess*);  // 140ef1ba0
extern "C" void BSGraphics_Renderer_IncRef(void*, void*);  // 14100d880
extern "C" __int64 BSGraphics_Renderer_DecRef(__int64 context, volatile signed __int32* refObj);  // 14100d890
extern "C" char DAT_143331f40[];
extern "C" void BSShaderProperty_SetFlags(BSShaderProperty* self, int a, bool b);  // 1414e7ef0
extern "C" char DAT_1433d49d8[];
struct BSTriShape;
extern "C" void NiCloningProcess_TableType_NiObject_NiObject_dtor(char* self) noexcept;  // 14020ade0
extern "C" void BSTArrayBase_ClearAndDeallocate(char* self);  // 14020aea0
extern "C" BSTriShape* BSTriShape_ctor_f2250(void* self);  // 140ef2250
extern "C" char vtbl_141b4c5a0[];
extern "C" char DAT_142079518[];
extern "C" char DAT_142079514[];
extern "C" int DAT_14331c600;
extern "C" unsigned char DAT_1420cedf4;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct CloneMap1 {
    int pad0;
    int zero1;
    int zero2;
    int zero3;
    void* sentinel;
    void* unk18;
    void* buckets;

    __forceinline CloneMap1()
        : zero1(0), zero2(0), zero3(0), sentinel(g_TESBoundObject_Clone3D_77e20_data_2), buckets(0) {}
    __forceinline ~CloneMap1() {
        NiCloningProcess_TableType_NiObject_NiObject_dtor((char*)this);
    }
};

struct CloneMap2 {
    int pad0;
    int zero1;
    int zero2;
    int zero3;
    void* sentinel;
    void* unk18;
    void* buckets;

    __forceinline CloneMap2()
        : zero1(0), zero2(0), zero3(0), sentinel(g_TESBoundObject_Clone3D_77e20_data), buckets(0) {}
    __forceinline ~CloneMap2() {
        BSTArrayBase_ClearAndDeallocate((char*)this);
    }
};

struct CloningProcess {
    void* unk00;
    CloneMap1 map1;
    CloneMap2 map2;
    int copyType;
    unsigned char appendChar;
    float scaleX;
    float scaleY;
    float scaleZ;

    __forceinline CloningProcess()
        : map1(),
          map2(),
          copyType(g_TES_ctor_int_3),
          appendChar(g_TESBoundObject_Clone3D_77e20_flag),
          scaleX(1.0f),
          scaleY(1.0f),
          scaleZ(1.0f) {}
};

#pragma pack(push, 4)  // retail lays the qword fields at 4-byte aligned offsets
struct BaseTriShape {
    char pad[0x150];
    unsigned char flags150;
    char pad151[0xF];
    uint64_t unk160;
    char pad168[0x48];
    volatile long* ref1b0;
    unsigned char byte1b8;
    char pad1b9[3];
    uint64_t qword1bc;
    uint64_t qword1c4;

    __forceinline BaseTriShape() {
        BSTriShape_ctor_f2250(this);
    }
    __forceinline ~BaseTriShape() {}
};
#pragma pack(pop)
static_assert(offsetof(BaseTriShape, qword1bc) == 0x1bc && offsetof(BaseTriShape, qword1c4) == 0x1c4, "retail layout");

struct MultiIndexTriShape : BaseTriShape {
    __forceinline MultiIndexTriShape(BSTriShape* src) : BaseTriShape() {
        *(void**)this = vtbl_141b4c5a0;
        this->unk160 = 0;
        this->ref1b0 = nullptr;
        this->byte1b8 = 0;
        *(uint64_t*)((char*)this + 0x1bc) = 0;
        *(uint64_t*)((char*)this + 0x1c4) = 0;

        TagScope tag(0x26);
        CloningProcess cp;
        src->CopyMembers((BSTriShape*)this, (NiCloningProcess*)&cp);

        volatile long* p = this->ref1b0;
        if (p) {
            this->ref1b0 = nullptr;
            if (_InterlockedExchangeAdd(p + 2, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
        this->flags150 = 7;
    }
};

}

// sub_141574f90  name: BSMultiIndexTriShape::CopyMembers  // src: FO4_PDB (BSMultiIndexTriShape::CopyMembers, name bridge: our GUESS name, sim 0.84, call graph consistent)
// Copies src's altIndexBuffer, altPrimCount and materialParams block into dst, with ref/unref calls on DAT_143331f40.
__int64 BSMultiIndexTriShape::CopyMembers(BSMultiIndexTriShape* pkDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    SKD_FN(141574f90);
    BSTriShape_CopyMembers(this, pkDest, kCloning);
    Opaque_141574f90_dstOldBuffer* dstOldBuffer = (Opaque_141574f90_dstOldBuffer*)(pkDest->altIndexBuffer);  // this: GUESS (medium)
    if (dstOldBuffer)
        BSGraphics_Renderer_DecRef((__int64)BSGraphics_gRenderer, (volatile signed __int32*)dstOldBuffer);
    Opaque_141574f90_srcBuffer* srcBuffer = (Opaque_141574f90_srcBuffer*)(this->altIndexBuffer);  // this: GUESS (low)
    if (srcBuffer) {
        BSGraphics_Renderer_IncRef(BSGraphics_gRenderer, srcBuffer);  // this: GUESS (low)
        srcBuffer = (Opaque_141574f90_srcBuffer*)(this->altIndexBuffer);  // reload after the ref call
    }
    pkDest->altIndexBuffer = srcBuffer;
    uint32_t primCount = this->altPrimCount;  // this: GUESS (low)
    pkDest->altPrimCount = primCount;
    _mm_storeu_si128((__m128i*)&pkDest->materialParams,
                     _mm_loadu_si128((const __m128i*)&this->materialParams));
    return primCount;
}

// sub_141575270  name: BSMultiIndexTriShape::AddAdditionalTriList  // src: FO4_PDB (BSMultiIndexTriShape::AddAdditionalTriList, Diaphora partial match (Local affinity, ratio 0.758), agrees with candidate rank 1)
// Swap object pointer at this+0x160 (release old via sub_14100d890, acquire new via sub_14100d880), store int at this+0x168.
void BSMultiIndexTriShape::AddAdditionalTriList(int aiPrimitiveCount /* name src: FO4_PDB */, void* apIndexBuffer /* name src: FO4_PDB */) {
    SKD_FN(141575270);
    void* oldBuffer = this->altIndexBuffer;  // src: GUESS (high)
    if (oldBuffer)
        BSGraphics_Renderer_DecRef((__int64)BSGraphics_gRenderer, (volatile signed __int32*)oldBuffer);
    BSGraphics_Renderer_IncRef(BSGraphics_gRenderer, apIndexBuffer);
    this->altPrimCount = aiPrimitiveCount;
    this->altIndexBuffer = apIndexBuffer;
}

// sub_1415752e0  name: BSMultiIndexTriShape::RemoveAdditionalTriList  // src: FO4_PDB (BSMultiIndexTriShape::RemoveAdditionalTriList, Diaphora partial match (Local affinity, ratio 0.745), agrees with candidate rank 1)
// Releases the object at this+0x160 via sub_14100d890 (global DAT_143331f40) and clears the slot.
void BSMultiIndexTriShape::RemoveAdditionalTriList() {
    SKD_FN(1415752e0);
    volatile signed int* indexBuffer = (volatile signed int*)this->altIndexBuffer;  // src: GUESS (medium)
    if (indexBuffer) {
        BSGraphics_Renderer_DecRef((__int64)BSGraphics_gRenderer, indexBuffer);
        this->altIndexBuffer = 0;
    }
}

// sub_141575320  name: BSMultiIndexTriShape::CloneAdditionalShaderProperty  // src: FO4_PDB (?CloneAdditionalShaderProperty@BSMultiIndexTriShape@@QEAAXPEAVBSShaderProperty@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.5, gap 7.1)
void BSMultiIndexTriShape::CloneAdditionalShaderProperty(NiObject* src /* src: GUESS (medium) */) {
    SKD_FN(141575320);
    if (src && src->GetRTTI() == (void*)BSLightingShaderProperty_ms_RTTI) {
        BSShaderProperty* clone = (BSShaderProperty*)src->Clone();  // src: GUESS (medium)
        clone->SetMaterial((BSShaderMaterial*)*(char**)&clone->material, true);
        BSShaderProperty* curShader = this->shaderProperty;  // src: GUESS (medium)
        if (curShader && curShader->GetRTTI() == (void*)BSLightingShaderProperty_ms_RTTI) {
            BSShaderProperty* srcShader = this->shaderProperty;  // src: GUESS (medium)
            BSShaderProperty_SetFlags(clone, 0x25, (srcShader->flags & 0x2000000000ULL) != 0);
            volatile Struct_141575320_srcRef* srcRef = (Struct_141575320_srcRef*)*(volatile long**)((char*)srcShader->material + 0x58);  // src: GUESS (low)
            if (srcRef) {
                Struct_141575320_dstMaterial* dstMaterial = (Struct_141575320_dstMaterial*)*(char**)&clone->material;  // src: GUESS (low)
                NiRefObject* oldRef = (NiRefObject*)*(volatile long**)&dstMaterial->texture;  // src: GUESS (low)
                if ((volatile long*)oldRef != &srcRef->unk00) {
                    _InterlockedIncrement((volatile long*)&srcRef->refCount);
                    *(volatile long**)&dstMaterial->texture = &srcRef->unk00;
                    if (oldRef) {
                        if (_InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
                            oldRef->DeleteThis();
                    }
                }
            }
            clone->lightData = srcShader->lightData;
        }
        clone->SetupGeometry(this);
        BSShaderProperty* oldAdditional = this->additionalShaderProperty;  // src: GUESS (medium)
        if (((volatile long*)oldAdditional) != (volatile long*)clone) {
            _InterlockedIncrement((volatile long*)&clone->_refCount);
            this->additionalShaderProperty = clone;
            if (oldAdditional) {
                if (_InterlockedExchangeAdd((volatile long*)((char*)oldAdditional + 8), -1) == 1)
                    oldAdditional->DeleteThis();
            }
        }
    }
}

// sub_141575020  name: BSMultiIndexTriShape::BSMultiIndexTriShape  // src: FO4_PDB (BSMultiIndexTriShape::BSMultiIndexTriShape, grow rv6 G3)
// sub_141575020: BSMultiIndexTriShape copy constructor
void* BSMultiIndexTriShape::Construct_141575020(BSTriShape* sourceShape /* src: GUESS (high) */) {
    SKD_FN(141575020);
    __assume(this != nullptr);
    return new ((void*)this) MultiIndexTriShape(sourceShape);
}
