// BSParticleShaderProperty: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSParticleShaderProperty.h
#include "types/NiSourceTexture.h"
#include "types/BSTriShape.h"
#include "types/MemoryManager.h"
#include "types/BSParticleShaderEmitter.h"
#include "types/BSParticleShaderProperty.h"
#include "types/BSShaderProperty.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "types/BSGeometry.h"
#include <windows.h>
#include <string.h>
#include "types/NiRefObject.h"
#include "types/BSRenderPass.h"
#include "types/BSParticleShaderGeometry.h"
#include "types/Struct_141533780.h"
#include "types/NiBound.h"
#include "global_names.h"  // global names

namespace {
// Struct_141532cb0_pendingData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141532cb0_pendingData {
    unsigned char _pad_0[0xF64];
    float unkF64;  // F64
};
static_assert(sizeof(Struct_141532cb0_pendingData) == 0xF68, "Struct_141532cb0_pendingData layout");
}

// Opaque_141532b80_oldBuffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141532b80_oldBuffer;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" BSShaderProperty* BSShaderProperty_ctor(char* self);  // 1414e7590
extern "C" void dtor_1414e7630(void*);
extern "C" void dtor_140ce0a20(void*);
extern "C" void dtor_141533f80(void*);
extern "C" char vtbl_141b42cd0[];
extern "C" __m128* DAT_143435fd8;
extern "C" unsigned int DAT_143435fe0;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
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

struct RefObj {
    void** vt;
    volatile long rc;
};

struct PtrField {
    RefObj* p;
    __forceinline PtrField() : p(nullptr) {}
    __forceinline ~PtrField() {
        RefObj* c = p;  // src: GUESS (medium)
        if (c && _InterlockedExchangeAdd(&c->rc, -1) == 1) {
            ((NiRefObject*)c)->DeleteThis();
        }
    }
};

struct ArrAlloc {
    char pad[0x10];
    __forceinline ArrAlloc() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~ArrAlloc() { dtor_140ce0a20(this); }
};

struct ArrData {
    char pad[0x08];
    __forceinline ArrData() { BSTArrayBase_ctor((char*)this); }
};

struct ArrMember {
    ArrAlloc alloc;
    ArrData data;
    __forceinline ArrMember() {}
    __forceinline ~ArrMember() { dtor_141533f80(this); }
};

struct BasePart {
    char pad[0x88];
    __forceinline BasePart() { BSShaderProperty_ctor((char*)this); }
    __forceinline ~BasePart() { dtor_1414e7630(this); }
};

struct MidPart : BasePart {
    __forceinline MidPart() { *(void**)this = vtbl_141b42cd0; }
};

struct BSParticleShaderPropertyObj : MidPart {
    char pad88[0x58];                   // 0x88 .. 0xDF
    uint64_t f_e0;                      // 0xE0
    uint64_t f_e8;                      // 0xE8
    uint64_t f_f0;                      // 0xF0
    uint64_t f_f8;                      // 0xF8
    uint64_t f_100;                     // 0x100
    uint64_t f_108;                     // 0x108
    uint64_t f_110;                     // 0x110
    uint64_t f_118;                     // 0x118
    uint64_t f_120;                     // 0x120
    uint64_t f_128;                     // 0x128
    char pad130[0x10];                  // 0x130 .. 0x13F
    PtrField ptr140;                    // 0x140
    PtrField ptr148;                    // 0x148
    ArrMember arr150;                   // 0x150 .. 0x167
    uint64_t f_168;                     // 0x168
    char pad170[0x28];                  // 0x170 .. 0x197

    __forceinline BSParticleShaderPropertyObj()
        : MidPart() {
        BSParticleShaderProperty* self = (BSParticleShaderProperty*)this;  // src: GUESS (high)
        *(uint64_t*)&self->initialVelocity1 = 0;
        *(uint64_t*)&self->intialVelocity3 = 0;
        *(uint64_t*)&self->acceleration2 = 0;
        f_100 = 0;
        f_108 = 0;
        f_110 = 0;
        f_118 = 0;
        f_120 = 0;
        f_128 = 0;
        _ReadWriteBarrier();
    }
};

struct FullObj : BSParticleShaderPropertyObj {
    __forceinline FullObj()
        : BSParticleShaderPropertyObj() {
        BSParticleShaderProperty* self = (BSParticleShaderProperty*)this;  // src: GUESS (high)
        *(uint64_t*)&self->windPoint.x = 0;
        *(uint32_t*)&self->windPoint.z = 0;

        TagScope tag1(0x1A);  // src: GUESS (medium) allocation tag for the ptr140 release

        RefObj* old = ptr140.p;  // src: GUESS (medium)
        if (old) {
            ptr140.p = nullptr;
            if (_InterlockedExchangeAdd(&old->rc, -1) == 1) {
                ((NiRefObject*)old)->DeleteThis();
            }
        }

        *(uint64_t*)&self->particleLifetime = 0;
        *(uint64_t*)&self->initialSpeedAlongNormal = 0;
        *(uint64_t*)&self->accelerationAlongNormal = 0;
        *(uint64_t*)&self->initialVelocity2 = 0;
        *(uint64_t*)&self->acceleration1 = 0;
        *(uint64_t*)&self->acceleration3 = 0;
        *(uint64_t*)&self->birthPositionVarianceOffset = 0;
        *(uint64_t*)&self->intialRotationVariance = 0;
        *(uint32_t*)&self->rotationSpeedVariance = 0;
        *(uint8_t*)&self->textureAnimated = 0;
        *(uint64_t*)&self->animatedStartFrame = 0;
        *(uint64_t*)&self->animatedEndFrame = 0;
        *(uint64_t*)&self->animatedLoopStartVariance = 0;
        *(uint32_t*)&self->animatedFrameCountVariance = 0;
        *(uint32_t*)&self->colorScale = 0x3F800000;
        _mm_storeu_ps((float*)&self->colorKey1, _mm_setzero_ps());
        _ReadWriteBarrier();
        _mm_storeu_ps((float*)&self->colorKey2, _mm_setzero_ps());
        _mm_storeu_ps((float*)&self->colorKey3, _mm_setzero_ps());
        *(uint16_t*)&self->useWorldSpace = 1;
        *(uint8_t*)&self->particleGreyscaleAlpha = 0;
        *(uint32_t*)&self->unk170 = 0x3F800000;
        *(uint32_t*)&self->textureCountU = 1;
        *(uint64_t*)&self->textureCountV = 1;
        *(uint64_t*)&self->windPoint.y = 0;
        *(uint32_t*)&self->explosionWindSpeed = 0;

        {
            TagScope tag2(0x1A);  // src: GUESS (medium) allocation tag for the shared table
            if (!g_BSParticleShaderProperty_ptr) {
                if (MemoryManager_Instance_uiinitFence != 2) {
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                }
                __m128* buf = (__m128*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x4E0, 0, false);  // src: GUESS (medium)
                g_BSParticleShaderProperty_ptr = buf;
                unsigned int i = 0;  // src: GUESS (high) loop index over 0x4E entries
                for (;;) {
                    __m128i v = _mm_shuffle_epi32(_mm_cvtsi32_si128(i), 0);  // src: GUESS (low)
                    buf[i] = _mm_cvtepi32_ps(v);
                    if (++i >= 0x4E) {
                        break;
                    }
                    _ReadWriteBarrier();
                    buf = g_BSParticleShaderProperty_ptr;
                }
            }
            *(uint64_t*)&self->particleShaderGeometry = 0;
            *(uint64_t*)&self->particleEmitter = 0;
            ++g_BSParticleShaderProperty_count;
        }
    }
};

}
extern "C" char DAT_141b42cd0[];
extern "C" void** BSShaderProperty_DestroyMembers(void* self);  // 1414e7640
extern "C" void ReleaseRefCountedArray_339c0(clib::BSTArray<void>* refArray);  // 1415339c0
namespace {
// Drops one reference; the last release calls the object's virtual slot 1 (destroy).
__forceinline void release_ref(void* obj /* src: GUESS (high) */) {
    volatile long* refCount = (volatile long*)((char*)obj + 8);  // src: GUESS (high)
    if (_InterlockedExchangeAdd(refCount, -1) == 1)
        ((NiRefObject*)obj)->DeleteThis();
}
}
extern "C" BSRenderPass* BSShaderProperty_RenderPassArray_Add(void* a, void* b, void* c, BSGeometry* d, int e, bool f, void* g, void* h, void* i, void* j);  // 1414e78e0
extern "C" void* DAT_143698c10;
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c
namespace {
// Struct_141533780_sample: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141533780_sample {
    unsigned char _pad_0[0xE4];
    unsigned int accum;                 // E4  src: GUESS (low)
    unsigned int centerY;                 // E8  src: GUESS (low)
    unsigned int centerZ;                 // EC  src: GUESS (low)
    float weight;                        // F0  src: GUESS (low)
    unsigned char _pad_F4[0x4];
};
static_assert(sizeof(Struct_141533780_sample) == 0xF8, "Struct_141533780_sample layout");
}
namespace {
// Struct_1415335a0_first: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415335a0_first {
    unsigned char _pad_0[0x18];
    unsigned short emitterType;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415335a0_first) == 0x1A, "Struct_1415335a0_first layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);
// 140ce0980: ArrayBase::MoveElements
namespace {
struct RefItem {
    void** vtbl;
    volatile long refCount;
    int pad0C;
    void* parent;
    uint64_t pad18;
};

struct Arr {
    RefItem** data;
    uint64_t pad08;
    uint32_t size;
};

struct EraseGuard {
    RefItem* p;
    ~EraseGuard() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};
}
namespace {
// Struct_141533870_page: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141533870_page {
    unsigned char _pad_0[0x1A];
    unsigned short pageCount;  // 1A  src: GUESS (low)
};
static_assert(sizeof(Struct_141533870_page) == 0x1C, "Struct_141533870_page layout");
}
namespace {
// Struct_141533870_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141533870_a1 {
    unsigned char _pad_0[0x150];
    unsigned long long unk150;  // 150
    unsigned char _pad_158[0x8];
    unsigned int unk160;  // 160
    unsigned char _pad_164[0x4];
};
static_assert(sizeof(Struct_141533870_a1) == 0x168, "Struct_141533870_a1 layout");
}
extern "C" float DAT_1417ed6a8;
extern "C" __m128i DAT_141b42ed0;
extern "C" __m128i DAT_141b42ee0;

// sub_141532910  name: BSParticleShaderProperty::BSParticleShaderProperty  // src: LE_MAP (??0BSParticleShaderProperty@@QAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 13.4, gap 8.5)
// sub_141532910 -- BSParticleShaderProperty::BSParticleShaderProperty
void* BSParticleShaderProperty::Construct() {
    SKD_FN(141532910);
    __assume(this != nullptr);
    return new ((void*)this) FullObj();
}

// sub_141532b80  name: BSParticleShaderProperty::~BSParticleShaderProperty  // src: EXE (RTTI BSParticleShaderProperty; destructor stores vtbl_141b42cd0)
void** BSParticleShaderProperty::Destruct() {
    SKD_FN(141532b80);
    void** self /* src: GUESS (high) */ = (void**)this;
    *self = BSParticleShaderProperty_vftable;
    NiSourceTexture* ref28 = (NiSourceTexture*)self[0x28];  // src: GUESS (medium)
    if (ref28) {
        self[0x28] = 0;
        release_ref(ref28);
    }
    if (--(*(int*)&g_BSParticleShaderProperty_count) == 0) {
        Opaque_141532b80_oldBuffer* oldBuffer = (Opaque_141532b80_oldBuffer*)(*(void**)&g_BSParticleShaderProperty_ptr);  // src: GUESS (medium)
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(oldBuffer, false);
        g_BSParticleShaderProperty_ptr = nullptr;
    }
    ReleaseRefCountedArray_339c0((clib::BSTArray<void>*)(self + 0x2A));
    NiSourceTexture* ref29 = (NiSourceTexture*)self[0x29];  // src: GUESS (medium)
    if (ref29)
        release_ref(ref29);
    NiSourceTexture* ref28Again = (NiSourceTexture*)self[0x28];  // src: GUESS (low)
    if (ref28Again)
        release_ref(ref28Again);
    return BSShaderProperty_DestroyMembers(self);
}

// sub_141532cb0  name: BSParticleShaderProperty::GetRenderPasses  // src: COMMONLIB (vtable slot 0x2a: RenderPassArray* GetRenderPasses(BSGeometry* a_geometry, std::uint32_t a_arg2, BSShaderAccumulator* a_accumulator) override)
// sub_141532cb0: validate arg, emit queued records via sub_1414e78e0 (count from float at [a1+0x190]+0xf64 or single-record fallback); returns a1+0x40 or 0
void* BSParticleShaderProperty::GetRenderPasses(BSGeometry* geometry /* src: GUESS (high) */, uint32_t renderPass /* src: GUESS (low) */, BSShaderAccumulator* accumulator) {
    SKD_FN(141532cb0);
    // Reject pass ids 0xC-0xF and 0x10-0x11, and geometry with no entry at +0x15A.
    if ((unsigned)(renderPass - 0xC) <= 3 || (unsigned)(renderPass - 0x10) <= 1 || (static_cast<BSTriShape*>(geometry)->vertexCount) == 0)
        return 0;
    if (this->renderPassList.head == 0) {
        BSParticleShaderEmitter* pendingData = this->particleEmitter;  // src: GUESS (low)
        if (pendingData) {
            float countFloat = ((Struct_141532cb0_pendingData*)pendingData)->unkF64;  // src: GUESS (medium)
            unsigned index = 0;  // src: GUESS (medium)
            int truncCount = countFloat;  // src: GUESS (medium)
            int recordType = (pendingData->emitterType != 3) + 0x5C000069;  // src: GUESS (low)
            int count = truncCount;  // src: GUESS (medium)
            if (truncCount != (int)0x80000000 && (float)truncCount != countFloat) {
                int signBit = (*(unsigned*)&countFloat >> 31) & 1;  // src: GUESS (low)
                count = truncCount + (signBit ^ 1);
            }
            if (count) {
                do {
                    // Queue one record per pending entry (BSShaderProperty::AppendRenderPass).
                    BSRenderPass* record = BSShaderProperty_RenderPassArray_Add(&this->renderPassList, g_BSParticleShader_ptr, this, geometry, recordType, false, 0, 0, 0, 0);  // src: GUESS (medium)
                    record->extraParam = index;
                    index++;
                    record->accumulationHint = 1;
                } while (index < (unsigned)count);
            }
        } else {
            // Single-record fallback: pick the record type from the two flag bytes.
            unsigned char variant = *(unsigned char*)&this->particleGreyscaleAlpha;  // src: GUESS (low)
            BSRenderPass* record;  // src: GUESS (medium) [retyped record -> BSRenderPass: GUESS (confidence: medium), read off the code]
            if (this->grayscaleToColor) {
                if (variant)
                    record = BSShaderProperty_RenderPassArray_Add(&this->renderPassList, g_BSParticleShader_ptr, this, geometry, 0x5C000066, false, 0, 0, 0, 0);
                else
                    record = BSShaderProperty_RenderPassArray_Add(&this->renderPassList, g_BSParticleShader_ptr, this, geometry, 0x5C000067, false, 0, 0, 0, 0);
            } else {
                if (variant)
                    record = BSShaderProperty_RenderPassArray_Add(&this->renderPassList, g_BSParticleShader_ptr, this, geometry, 0x5C000068, false, 0, 0, 0, 0);
                else
                    record = BSShaderProperty_RenderPassArray_Add(&this->renderPassList, g_BSParticleShader_ptr, this, geometry, 0x5C000065, false, 0, 0, 0, 0);
            }
            record->accumulationHint = 1;
        }
    }
    return &this->renderPassList;
}

// sub_141533a60  name: BSParticleShaderProperty::~BSParticleShaderProperty  // src: COMMONLIB (vtable slot 0x0: virtual ~BSParticleShaderProperty())
void* BSParticleShaderProperty::DeletingDtor(unsigned int deleteFlag /* src: GUESS (high) */) {
    SKD_FN(141533a60);
    BSParticleShaderProperty* self /* src: GUESS (high) */ = this;
    NiRefObject* refObj140;  // src: GUESS (medium) (ref-counted member at slot 0x28)
    Opaque_141532b80_oldBuffer* staticBuffer;  // src: GUESS (medium) (value released under the static guard)
    NiRefObject* refObj148;  // src: GUESS (medium) (ref-counted member at slot 0x29)
    NiRefObject* refObj140b;  // src: GUESS (medium) (second read of slot 0x28)

    // Vtable pointer is reset first so the object looks like the base type during teardown.
    *((void**)self) = BSParticleShaderProperty_vftable;
    refObj140 = self->particleShaderTexture;
    if (refObj140) {
        self->particleShaderTexture = 0;
        if (_InterlockedExchangeAdd((volatile long*)&refObj140->_refCount, 0xFFFFFFFF) == 1)
            refObj140->DeleteThis();
    }
    if (!--(*(int*)&g_BSParticleShaderProperty_count)) {
        staticBuffer = (Opaque_141532b80_oldBuffer*)(*(void**)&g_BSParticleShaderProperty_ptr);
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(staticBuffer, false);
        g_BSParticleShaderProperty_ptr = nullptr;
    }
    ReleaseRefCountedArray_339c0((clib::BSTArray<void>*)(&self->particleEmitters));
    refObj148 = self->particlePaletteTexture;
    if (refObj148 && _InterlockedExchangeAdd((volatile long*)&refObj148->_refCount, 0xFFFFFFFF) == 1)
        refObj148->DeleteThis();
    refObj140b = self->particleShaderTexture;
    if (refObj140b && _InterlockedExchangeAdd((volatile long*)&refObj140b->_refCount, 0xFFFFFFFF) == 1)
        refObj140b->DeleteThis();
    ((BSShaderProperty*)self)->DestroyMembers();
    // Bit 0 of the argument requests the sized (heap-freeing) delete.
    if ((deleteFlag & 1) != 0)
        operator_delete_sized((void**)self, 0x198);
    return self;
}

// sub_141533780  name: BSParticleShaderProperty::UpdateGeometryBounds  // src: LE_MAP (?UpdateGeometryBounds@BSParticleShaderProperty@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 15.5, gap 11.2)
// sub_141533780: accumulate weighted record from a1->0x150 array into a1->0x168->0x110 (+512.0 bias or zero)
void BSParticleShaderProperty::UpdateGeometryBounds() {
    SKD_FN(141533780);
    BSParticleShaderGeometry* dst = this->particleShaderGeometry;  // src: GUESS (medium) (record pointer at +0x168)
    if (!dst)
        return;
    NiBound* accum = (NiBound*)&dst->modelBound;  // src: GUESS (medium) (accumulator inside dst)
    bool haveFirst = false;  // src: GUESS (high) (set once the first valid sample is copied)
    for (unsigned idx = 0; idx < (this->particleEmitters.size); ++idx) {  // src: GUESS (high) (loop index)
        BSParticleShaderEmitter* entry = ((BSParticleShaderEmitter**)this->particleEmitters.data)[(size_t)idx];  // src: GUESS (medium) (element of array at +0x150)
        Struct_141533780_sample* sample = (Struct_141533780_sample*)entry->GetBoundsObject();  // src: GUESS (medium) (result of vcall slot 2)
        if (sample && (*(unsigned*)&sample->weight)) {
            if (haveFirst) {
                accum->Merge((float*)&sample->accum);  // NiBound::Merge into the accumulator
            } else {
                haveFirst = true;
                float weight = sample->weight;  // src: GUESS (low) (weight field of sample)
                *(unsigned*)accum = sample->accum;
                *(unsigned int*)&accum->center.y = sample->centerY;
                *(unsigned int*)&accum->center.z = sample->centerZ;
                accum->radius = weight;
            }
        }
    }
    if (haveFirst)
        accum->radius = accum->radius + 512.0f;  // bias applied only when samples were found
    else
        *(unsigned int*)&accum->radius = 0;
}

// sub_141533bd0  name: BSParticleShaderProperty::GetBaseTexture  // src: COMMONLIB (vtable slot 0x37)
NiSourceTexture* BSParticleShaderProperty::GetBaseTexture() {
    SKD_FN(141533bd0);
    return this->particleShaderTexture;
}

// sub_1415335a0  name: BSParticleShaderProperty::RemoveRefItemFromArray  // src: GUESS (confidence: low) (linear search of array at +0x150, shifts elements, releases removed refcounted item, clears item->pa)
// RemoveRefItemFromArray
// sub_1415335a0: remove refcounted item from array at +0x150 and update +0x190
void BSParticleShaderProperty::RemoveRefItemFromArray(void* item__p) {
    SKD_FN(1415335a0);
    RefItem* item /* src: GUESS (high) */ = (RefItem*)item__p;
    if (!item)
        return;

    Arr* arr = (Arr*)&this->particleEmitters;  // src: GUESS (medium) item array at +0x150
    uint32_t idx = 0xFFFFFFFFu;  // src: GUESS (high) index of item, -1 = not found
    uint32_t n = arr->size;  // src: GUESS (high) element count
    uint32_t i = 0;  // src: GUESS (high) scan counter
    if (!n)
        return;

    do {
        if (idx != 0xFFFFFFFFu)
            break;
        idx = i;
        if (arr->data[i] != item)
            idx = 0xFFFFFFFFu;
        ++i;
    } while (i < n);

    if (idx == 0xFFFFFFFFu)
        return;

    uint32_t rem = n - idx - 1;  // src: GUESS (medium) elements after idx
    uint32_t moveCount = 1;  // src: GUESS (medium) elements to shift down
    if (rem < 1)
        moveCount = rem;

    {
        EraseGuard g{arr->data[idx]};  // src: GUESS (medium) releases the removed item
    }

    BSTArrayBase_MoveItems(&arr->size, arr->data, idx, arr->size - moveCount, moveCount, 8);

    RefItem* cached = nullptr;  // src: GUESS (medium) cached sole remaining item
    if (--arr->size == 1) {
        RefItem* first = arr->data[0];  // src: GUESS (medium) remaining element
        if ((uint16_t)(((Struct_1415335a0_first*)first)->emitterType - 3) <= 1u)
            cached = first;
    }
    *(RefItem**)&this->particleEmitter = cached;
    item->parent = nullptr;
}

// sub_141533870  name: BSParticleShaderProperty::FillParticleVertexBuffer  // src: GUESS (confidence: medium) (iterates particle pages at a1+0x150, skips dead entries by sentinel float, expands each 0x30 entry i)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141533870: expands 0x30-byte particle entries across pages into 4-vertex (0xc0-byte) quad vertex data.
void BSParticleShaderProperty::FillParticleVertexBuffer(void* a2__p, unsigned int particleCount /* src: GUESS (medium) */) {
    SKD_FN(141533870);
    __m128i* vertexOut = (__m128i*)a2__p;
    __m128i indexStepA = _mm_load_si128(&kInt4_0_0_0_10001);
    unsigned int pageIdx = 0;
    __m128i indexStepB = _mm_load_si128(&kInt4_0_0_0_1000100);

    if (this->particleEmitters.size <= 0)
        return;

    float skipVal = kFloat_Max;

    do {
        if (!particleCount)
            break;

        Struct_141533870_page* page = (Struct_141533870_page*)((uintptr_t*)this->particleEmitters.data)[(uintptr_t)pageIdx];
        unsigned int pageCount = page->pageCount;
        const __m128i* src = (const __m128i*)((uintptr_t)page + 0x30);

        unsigned int n = particleCount;
        if (pageCount < particleCount)
            n = pageCount;
        particleCount -= n;

        while (n) {
            if (skipVal != *(const float*)src) {
                __m128i indexLanes = _mm_loadu_si128(src + 2);
                __m128i posLanes = _mm_loadu_si128(src);
                __m128i colorLanes = _mm_loadu_si128(src + 1);

                _mm_storeu_si128(vertexOut + 0, posLanes);
                _mm_storeu_si128(vertexOut + 1, colorLanes);
                _mm_storeu_si128(vertexOut + 2, indexLanes);

                _mm_storeu_si128(vertexOut + 3, posLanes);
                _mm_storeu_si128(vertexOut + 4, colorLanes);
                indexLanes = _mm_add_epi32(indexLanes, indexStepA);
                _mm_storeu_si128(vertexOut + 5, indexLanes);

                _mm_storeu_si128(vertexOut + 6, posLanes);
                _mm_storeu_si128(vertexOut + 7, colorLanes);
                indexLanes = _mm_add_epi32(indexLanes, indexStepB);
                _mm_storeu_si128(vertexOut + 8, indexLanes);

                _mm_storeu_si128(vertexOut + 9, posLanes);
                _mm_storeu_si128(vertexOut + 10, colorLanes);
                indexLanes = _mm_sub_epi32(indexLanes, indexStepA);
                _mm_storeu_si128(vertexOut + 11, indexLanes);

                vertexOut += 12;
                --n;
            }
            src += 3;
        }

        ++pageIdx;
    } while (pageIdx < this->particleEmitters.size);
}
