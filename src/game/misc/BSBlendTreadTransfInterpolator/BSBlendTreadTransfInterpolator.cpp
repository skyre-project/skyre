// BSBlendTreadTransfInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSBlendTreadTransfInterpolator.h
#include "types/Struct_140f6d060.h"
#include "types/BSBlendTreadTransfInterpolator.h"
#include "types/NiBlendInterpolator.h"
#include <stdint.h>
#include <intrin.h>
#include "types/NiKeyBasedInterpolator.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f6d060_subBytes: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f6d060_subBytes {
    unsigned char _pad_0[0x28];
    float frequency;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140f6d060_subBytes) == 0x2C, "Struct_140f6d060_subBytes layout");
}

// Opaque_140f6d060_interpTarget: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f6d060_interpTarget;

namespace {
// Struct_140f6d060_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f6d060_entry {
    void* subBytes;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x4];
    float normalizedWeight;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    float updateTime;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140f6d060_entry) == 0x20, "Struct_140f6d060_entry layout");
}
extern "C" void BSBlendTreadTransfInterpolator_dtor_6d040(void** a);  // 140f6d040
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" char DAT_141a55b70[];
extern "C" void NiBlendInterpolator_ComputeNormalizedWeights(void* self);  // 140f5c720
extern "C" float DAT_1417f4248;
extern "C" float DAT_141a52964;
extern "C" float DAT_141a53380;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420cf250;
extern "C" float DAT_1420cf254;
extern "C" float DAT_1420cf258;
extern "C" char DAT_14331dde8[];
// not 16-byte aligned: unaligned loads only
namespace {
struct StackTransform {
    float f0;
    float f4;
    float f8;
    unsigned char padC[0x10];
    float f1C;
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
struct MemoryManager;
struct NiBlendInterpolator;
namespace {
// Struct_140f6cf00_a1: a record only this function uses, as far as it is known; src: SHAPE (used as BSBlendTreadTransfInterpolator by the code it comes from or goes to, field names from there)
struct Struct_140f6cf00_a1 {
    unsigned char _pad_0[0x48];
    unsigned int currLerp;  // 48
};
static_assert(sizeof(Struct_140f6cf00_a1) == 0x4C, "Struct_140f6cf00_a1 layout");
}
extern "C" void* vtbl_141a55b70[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" long long NiBlendInterpolator_CopyMembers(NiBlendInterpolator* self, NiBlendInterpolator* a2, void* a3);
extern "C" NiBlendInterpolator* NiBlendInterpolator_ctor_5ccf0(NiBlendInterpolator* self);
// 140f5ccf0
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

struct BSBlendTreadTransfInterpolator_140f6cf00 {
    void* vftable;
    char pad[0x40];
    unsigned int field48;

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void*, size_t) noexcept {}

    __forceinline BSBlendTreadTransfInterpolator_140f6cf00() {
        NiBlendInterpolator_ctor_5ccf0((NiBlendInterpolator*)&vftable);
        vftable = vtbl_141a55b70;
        field48 = 0;
    }
};

}
// Opaque_140f6cfe0_cloning: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f6cfe0_cloning;
// 140cde250: MemoryManager::GetThreadScrapHeap
namespace {
struct TagScope_140f6ce40 {
    unsigned old;
    TagScope_140f6ce40(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_140f6ce40() { core1_tlsAllocTag = old; }
};
}
// 140cde250
namespace {
struct TagScope_140f6d650 {
    unsigned old;
    TagScope_140f6d650(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_140f6d650() { core1_tlsAllocTag = old; }
};
}

// sub_140f5f650  name: BSBlendTreadTransfInterpolator::`vector deleting destructor'  // src: LE_MAP (??_EBSBlendTreadTransfInterpolator@@UAEPAXI@Z, matched by vtable slot 0x0 of BSBlendTreadTransfInterpolator; was: BSBlendTreadTransfInterpolator::~BSBlendTreadTransfInterpolator (src: FNV_XBOX_PDB))
// Vector deleting destructor (0x50-byte elements, count cookie at this-8); deleteFlags&2 = array, deleteFlags&1 = sized delete.
long long BSBlendTreadTransfInterpolator::DeletingDtor_140f5f650(int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140f5f650);
    try {
        if ((deleteFlags & 2) != 0) {
            CRT_EHVectorDestructorIterator(this, 0x50, *(unsigned long long*)((long long)this - 8), (void (*)(void*))BSBlendTreadTransfInterpolator_dtor_6d040);
            if ((deleteFlags & 1) != 0)
                operator_delete_array_sized((void*)((long long)this - 8), 0x50ULL * *(unsigned long long*)((long long)this - 8) + 8);
            return (long long)this - 8;
        } else {
            BSBlendTreadTransfInterpolator_dtor_6d040((void**)this);
            if ((deleteFlags & 1) != 0)
                operator_delete_sized(this, 0x50);
            return ((long long)this);
        }
    } catch (...) {
        throw;
    }
}

// sub_140f6d010  name: BSBlendTreadTransfInterpolator::BSBlendTreadTransfInterpolator  // src: FO4_PDB (BSBlendTreadTransfInterpolator::BSBlendTreadTransfInterpolator, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.911), agrees with candidate rank 1)
// sub_140f6d010: BSBlendTreadTransfInterpolator ctor (base ctor, zero +0x48, set vptr, return this)
BSBlendTreadTransfInterpolator* BSBlendTreadTransfInterpolator::Construct() {
    SKD_FN(140f6d010);
    this->Construct_140f5ccf0();
    this->currLerp = 0;  // cleared after the base ctor, before the vptr is set
    (*(void**)this) = BSBlendTreadTransfInterpolator_vftable;
    return this;
}

// sub_140f6d060  name: BSBlendTreadTransfInterpolator::Update1  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x25 of NiInterpolator; the name our header has for it from CommonLib)
// sub_140f6d060: evaluates single or blended controller sub-tracks and updates phase at +0x48
bool BSBlendTreadTransfInterpolator::Update1(float time /* src: GUESS (medium) */, Opaque_140f6d060_interpTarget* interpTarget /* src: GUESS (low) */, Struct_140f6d060* outTransform /* src: GUESS (medium) */) {
    SKD_FN(140f6d060);
    typedef bool(__fastcall * VFunc128)(void*, float, void*, void*);

    uint8_t mode = this->interpCount;  // src: GUESS (high)
    bool result = false;  // src: GUESS (high)

    if (mode == 1) {
        float t = time;  // src: GUESS (medium)
        if ((this->flags & 1) != 0) {
            t = this->singleTime;
        }
        if (t == kFloat_NegMax_copy2) {
            outTransform->translateX = 0xFF7FFFFFu;
            *(uint32_t*)&outTransform->unk10 = 0xFF7FFFFFu;
            outTransform->scale = 0xFF7FFFFFu;
            result = false;
        } else {
            NiKeyBasedInterpolator* sub = this->singleInterpolator;  // src: GUESS (medium)
            VFunc128 fn = *(VFunc128*)(*(char**)sub + 0x128);  // src: GUESS (medium)
            if (!fn(sub, t, interpTarget, outTransform)) {
                outTransform->translateX = 0xFF7FFFFFu;
                *(uint32_t*)&outTransform->unk10 = 0xFF7FFFFFu;
                outTransform->scale = 0xFF7FFFFFu;
                result = false;
            } else {
                Struct_140f6d060_subBytes* subBytes = (Struct_140f6d060_subBytes*)this->singleInterpolator;  // src: GUESS (medium)
                float one = kFloat_1_copy10;  // src: GUESS (medium)
                float phase = subBytes->frequency + this->currLerp;  // src: GUESS (medium)
                this->currLerp = phase;
                if (phase > one) {
                    this->currLerp = phase - one;
                } else if (phase < 0.0f) {
                    this->currLerp = phase + one;
                }

                // normalize the quaternion stored at out+0x0C when its W-slot is not the sentinel
                if (outTransform->unk10 != kFloat_NegMax) {
                    __m128 q = _mm_loadu_ps((const float*)&outTransform->unk0C);  // src: GUESS (medium)
                    __m128 qY = _mm_shuffle_ps(q, q, 0x55);  // src: GUESS (medium)
                    __m128 qZ = _mm_shuffle_ps(q, q, 0xAA);  // src: GUESS (medium)
                    __m128 qW = _mm_shuffle_ps(q, q, 0xFF);  // src: GUESS (medium)

                    __m128 sum = _mm_mul_ss(q, q);  // src: GUESS (medium)
                    sum = _mm_add_ss(sum, _mm_mul_ss(qY, qY));
                    sum = _mm_add_ss(sum, _mm_mul_ss(qZ, qZ));
                    sum = _mm_add_ss(sum, _mm_mul_ss(qW, qW));

                    __m128 invLen = _mm_div_ss(_mm_set_ss(one), _mm_sqrt_ss(sum));  // src: GUESS (medium)
                    __m128 nX = _mm_mul_ss(q, invLen);  // src: GUESS (medium)
                    __m128 nY = _mm_mul_ss(qY, invLen);  // src: GUESS (medium)
                    __m128 nZ = _mm_mul_ss(qZ, invLen);  // src: GUESS (medium)
                    __m128 nW = _mm_mul_ss(qW, invLen);  // src: GUESS (medium)

                    __m128 r = _mm_shuffle_ps(nX, nX, 0xE1);  // src: GUESS (medium)
                    r = _mm_move_ss(r, nY);
                    r = _mm_shuffle_ps(r, r, 0xC6);
                    r = _mm_move_ss(r, nZ);
                    r = _mm_shuffle_ps(r, r, 0x27);
                    r = _mm_move_ss(r, nW);
                    r = _mm_shuffle_ps(r, r, 0x39);
                    _mm_storeu_ps((float*)&outTransform->unk0C, r);
                }
                result = true;
            }
        }
    } else if (mode != 0) {
        NiBlendInterpolator_ComputeNormalizedWeights(this);
        uint8_t i = 0;  // src: GUESS (high)
        float accum = 0.0f;  // src: GUESS (medium)
        for (; i < this->arraySize; ++i) {
            Struct_140f6d060_entry* entry = (Struct_140f6d060_entry*)((char*)this->interpArray + ((size_t)i << 5));  // src: GUESS (medium)
            void* sub = entry->subBytes;  // src: GUESS (medium)
            if (sub != nullptr && entry->normalizedWeight > 0.0f) {
                float t = time;  // src: GUESS (medium)
                if ((this->flags & 1) != 0) {
                    t = entry->updateTime;
                }
                if (t != kFloat_NegMax_copy2) {
                    StackTransform localOut;  // src: GUESS (medium)
                    localOut.f0 = g_NiBlendAccumTransformInterpolator_CalculateValue_float;
                    localOut.f4 = g_NiBlendAccumTransformInterpolator_CalculateValue_float_2;
                    localOut.f8 = g_NiBlendAccumTransformInterpolator_CalculateValue_float_3;
                    _mm_storeu_ps((float*)localOut.padC, _mm_loadu_ps((const float*)g_NiQuaternion));
                    localOut.f1C = kFloat_NegMax_copy4;

                    VFunc128 fn = *(VFunc128*)(*(char**)sub + 0x128);  // src: GUESS (medium)
                    if (fn(sub, t, interpTarget, &localOut)) {
                        Struct_140f6d060_subBytes* subBytes = (Struct_140f6d060_subBytes*)entry->subBytes;  // src: GUESS (medium)
                        accum += subBytes->frequency * entry->normalizedWeight;
                    }
                }
            }
        }

        float phase = accum + this->currLerp;  // src: GUESS (medium)
        float one = kFloat_1_copy10;  // src: GUESS (medium)
        this->currLerp = phase;
        if (phase > one) {
            this->currLerp = phase - one;
        } else if (phase < 0.0f) {
            this->currLerp = phase + one;
        }

        outTransform->translateX = 0xFF7FFFFFu;
        *(uint32_t*)&outTransform->unk10 = 0xFF7FFFFFu;
        outTransform->scale = 0xFF7FFFFFu;
        result = true;
    }

    this->lastTime = time;
    return result;
}

// sub_140f6d700  name: BSBlendTreadTransfInterpolator::~BSBlendTreadTransfInterpolator  // src: GUESS (confidence: high) (scalar deleting destructor; resets vtable, calls base NiBlendInterpolator dtor, frees 0x50 bytes whe)
// sub_140f6d700: BSBlendTreadTransfInterpolator scalar deleting destructor (size 0x50)
BSBlendTreadTransfInterpolator* BSBlendTreadTransfInterpolator::DeletingDtor_140f6d700(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140f6d700);
    // reset the vftable to this class before running the base destructor
    (*(void**)this) = BSBlendTreadTransfInterpolator_vftable;
    this->NiBlendInterpolator::Destruct();
    // bit 0 set means free the object, sized 0x50
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x50);
    return this;
}

// sub_140f6cf00  name: BSBlendTreadTransfInterpolator::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141a55b70 (RTTI BSBlendTreadTransfInterpolator) = NiObject::CreateClone in include/RE/N/NiObject.h)
// BSBlendTreadTransfInterpolator::CreateClone (0x140f6cf00)
void* BSBlendTreadTransfInterpolator::CreateClone_140f6cf00(NiCloningProcess* cloningProcess) {
    SKD_FN(140f6cf00);
    Struct_140f6cf00_a1* object /* src: GUESS (low) */ = (Struct_140f6cf00_a1*)this;
    TagScope tag(0x3F);
    BSBlendTreadTransfInterpolator_140f6cf00* clone = new BSBlendTreadTransfInterpolator_140f6cf00();
    NiBlendInterpolator_CopyMembers((NiBlendInterpolator*)object, (NiBlendInterpolator*)clone, cloningProcess);
    clone->field48 = object->currLerp;
    return clone;
}

// sub_140f6cfe0  name: BSBlendTreadTransfInterpolator::CopyMembers  // src: FO4_PDB (BSBlendTreadTransfInterpolator::CopyMembers, Diaphora partial match (Local affinity, ratio 0.752), agrees with candidate rank 1)
unsigned int BSBlendTreadTransfInterpolator::CopyMembers_140f6cfe0(BSBlendTreadTransfInterpolator* pkDest /* name src: FO4_PDB */, void* kCloning__p) {
    SKD_FN(140f6cfe0);
    Opaque_140f6cfe0_cloning* kCloning /* name src: FO4_PDB */ = (Opaque_140f6cfe0_cloning*)kCloning__p;
    this->CopyMembers((char*)pkDest, (char*)kCloning);
    unsigned int value = *(uint32_t*)&this->currLerp;  // src: GUESS (medium)
    *(uint32_t*)&pkDest->currLerp = value;
    return value;  // src: GUESS (low)
}

// sub_140f6ce40  name: BSBlendTreadTransfInterpolator::Create  // src: GUESS (confidence: medium) (0x50-byte alloc, vtable store, tag scope 0x3f)
// sub_140f6ce40: cloned from sub_140f6d650 (same instruction shape; address references re-pointed by shapeclone.py)
// Allocates and constructs a BSBlendTreadTransfInterpolator (0x50 bytes) under TLS alloc-tag scope 0x3f.
// static
BSBlendTreadTransfInterpolator* BSBlendTreadTransfInterpolator::Create() {
    SKD_FN(140f6ce40);
    try {
        TagScope_140f6ce40 scope(0x3f);
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        BSBlendTreadTransfInterpolator* interp = (BSBlendTreadTransfInterpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium)
        if (interp) {
            interp->Construct_140f5ccf0();  // src: GUESS (low)
            *(void**)interp = BSBlendTreadTransfInterpolator_vftable;  // vtable pointer
            *(unsigned int*)&interp->currLerp = 0;
        }
        return interp;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140f6d650  name: BSBlendTreadTransfInterpolator::Create  // src: GUESS (confidence: medium) (allocates 0x50-byte object and sets vtable)
// Allocates and constructs a BSBlendTreadTransfInterpolator (0x50 bytes) under TLS alloc-tag scope 0x3f.
// static
BSBlendTreadTransfInterpolator* BSBlendTreadTransfInterpolator::Create_140f6d650() {
    SKD_FN(140f6d650);
    try {
        TagScope_140f6d650 scope(0x3f);
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        BSBlendTreadTransfInterpolator* interp = (BSBlendTreadTransfInterpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium)
        if (interp) {
            interp->Construct_140f5ccf0();  // src: GUESS (low)
            (*(void**)interp) = BSBlendTreadTransfInterpolator_vftable;
            interp->currLerp = 0;  // default field value after construction
        }
        return interp;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
