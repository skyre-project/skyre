// NiBlendAccumTransformInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBlendAccumTransformInterpolator.h
#include "types/MemoryManager.h"
#include "types/NiBlendAccumTransformInterpolator.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiStream.h"
#include "types/BSStream.h"
#include "types/NiBlendInterpolator.h"
#include <stdint.h>
#include <string.h>
#include "skd_ints.h"
#include "types/NiObjectNET.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f6ae40_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f6ae40_rec {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x20];          // 04  src: SHAPE (embedded object: address only)
    unsigned char unk24[0x20];          // 24  src: SHAPE (embedded object: address only)
    float rotationMatrix;                        // 44  src: GUESS (low)
};
static_assert(sizeof(Struct_140f6ae40_rec) == 0x48, "Struct_140f6ae40_rec layout");
}

namespace {
// Struct_140f6ac50_accumArray_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f6ac50_accumArray_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x60];
};
static_assert(sizeof(Struct_140f6ac50_accumArray_el) == 0x68, "Struct_140f6ac50_accumArray_el layout");
}

namespace {
// Struct_140f6b170_accumArray_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f6b170_accumArray_el {
    unsigned char _pad_0[0x4];
    unsigned char deltaTransform[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x60];
};
static_assert(sizeof(Struct_140f6b170_accumArray_el) == 0x68, "Struct_140f6b170_accumArray_el layout");
}

namespace {
// Struct_140f6b230_accumArray_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f6b230_accumArray_el {
    unsigned char unk00[0x4];           // 00  src: SHAPE (embedded object: address only)
    unsigned char transform[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x60];
};
static_assert(sizeof(Struct_140f6b230_accumArray_el) == 0x68, "Struct_140f6b230_accumArray_el layout");
}

namespace {
// Struct_140f6b170_kValue: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f6b170_kValue {
    unsigned char _pad_0[0x4];
    int translateY;                          // 04  src: GUESS (low)
    int translateZ;                          // 08  src: GUESS (low)
    float rotation;                        // 0C  src: GUESS (low)
    unsigned char _pad_10[0xC];
    float scale;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f6b170_kValue) == 0x20, "Struct_140f6b170_kValue layout");
}

namespace {
// Struct_140f6b170_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f6b170_v3 {
    float translateX;                        // 00  src: GUESS (medium)
    int translateY;                          // 04  src: GUESS (low)
    int translateZ;                          // 08  src: GUESS (low)
    unsigned char rotation[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float rotationX;                        // 10  src: GUESS (low)
    unsigned char _pad_14[0x8];
    float scale;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f6b170_v3) == 0x20, "Struct_140f6b170_v3 layout");
}
struct Opaque_140f6b010_block;

// Opaque_140f6b230_newSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f6b230_newSlot;

// Opaque_140f6b230_slotPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f6b230_slotPtr;

// Opaque_140f6b3e0_activeInfo: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f6b3e0_activeInfo;

namespace {
// Struct_140f6b080_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f6b080_entry {
    void* interpolator;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    float normalizedWeight;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    float entryTime;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140f6b080_entry) == 0x20, "Struct_140f6b080_entry layout");
}

namespace {
// Struct_140f6b230_oldRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f6b230_oldRec {
    float translateX;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    float rotateX;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x8];
    float scale;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f6b230_oldRec) == 0x20, "Struct_140f6b230_oldRec layout");
}

namespace {
// Struct_140f6b3e0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f6b3e0_entry {
    unsigned int unk00;                 // 00
    unsigned int translateX;                 // 04  src: GUESS (low)
    unsigned char _pad_8[0xC];
    unsigned int rotateX;  // 14  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned int scale;                 // 20  src: GUESS (medium)
    unsigned int unk24;                 // 24
    unsigned char _pad_28[0xC];
    unsigned int unk34;  // 34
    unsigned char _pad_38[0x8];
    unsigned int unk40;                 // 40
    unsigned char rotationMatrix[0x10];          // 44  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float unk54;                        // 54
    unsigned char _pad_58[0xC];
    unsigned int unk64;  // 64
};
static_assert(sizeof(Struct_140f6b3e0_entry) == 0x68, "Struct_140f6b3e0_entry layout");
}

namespace {
// Struct_140f6b170_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f6b170_v6 {
    int unk00;                          // 00
    int translateY;                          // 04  src: GUESS (low)
    int translateZ;                          // 08  src: GUESS (low)
    float rotation;                        // 0C  src: GUESS (low)
    unsigned char _pad_10[0xC];
    float scale;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f6b170_v6) == 0x20, "Struct_140f6b170_v6 layout");
}

namespace {
// Struct_140f6b230_srcRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f6b230_srcRec {
    unsigned int unk00;                 // 00
    unsigned int translateY;                 // 04  src: GUESS (low)
    unsigned int translateZ;                 // 08  src: GUESS (low)
    unsigned char rotation[0x10];          // 0C  src: GUESS (medium)
    unsigned int accumulatedTransformValueScale;                 // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f6b230_srcRec) == 0x20, "Struct_140f6b230_srcRec layout");
}

namespace {
// Struct_140f6b3e0_sampled: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f6b3e0_sampled {
    unsigned int unk00;                 // 00
    unsigned int translateY;                 // 04  src: GUESS (low)
    unsigned int translateZ;                 // 08  src: GUESS (low)
    float rotation;                        // 0C  src: GUESS (medium)
    unsigned char _pad_10[0xC];
    unsigned int accumulatedTransformValueScale;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f6b3e0_sampled) == 0x20, "Struct_140f6b3e0_sampled layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiBlendAccumTransformInterpolator_CopyMembers(long long a, long long b, long long c);  // 140f6a9e0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s /* src: GUESS (low) */) : slot(s), old(*s) { *s = 0x3F; }
    ~TagScope() { *slot = old; }
};
}
extern "C" void NiQuatTransform_LoadBinary(char* self, NiStream* kStream);  // 140f60100
extern "C" void NiMatrix3_LoadBinary(float* m, NiStream* owner);  // 140edfae0
extern "C" float DAT_1420cf250;
extern "C" float DAT_1420cf254;
extern "C" float DAT_1420cf258;
extern "C" float DAT_141a53380;
extern "C" char DAT_14331dde8[];
extern "C" char DAT_1420ced98[];
extern "C" char DAT_1420ceda8[];
extern "C" unsigned DAT_1420cedb8;
extern "C" long long NiQuatTransform_SaveBinary(char* p, NiStream* owner);  // 140f60170
extern "C" unsigned NiMatrix3_SaveBinary(float* m, NiStream* owner);  // 140edfb70
extern "C" char DAT_141a55590[];
extern "C" char NiBlendAccumTransformInterpolator_StoreSingleValue(void*, float, void*, void*);  // 140f6b530
extern "C" void NiBlendInterpolator_ComputeNormalizedWeights(void*, float, void*);  // 140f5c720
extern "C" void NiBlendAccumTransformInterpolator_CalculateValue(void*, unsigned char, float, void*);  // 140f6c410
extern "C" char NiBlendAccumTransformInterpolator_BlendValues(void*, float, void*, void*);  // 140f6b930
extern "C" void* NiQuatTransform_HierApply(void* a, void* b, void* c);  // 140f5fe60
extern "C" unsigned char DAT_141a52960;
namespace {
// Resets one 0x68-byte slot record to the -FLT_MAX sentinel fill.
__forceinline void fill_slot(char* slotRec /* src: GUESS (medium) */) {
    *(unsigned*)(slotRec + 0x00) = 0xFF7FFFFF;
    *(unsigned*)(slotRec + 0x04) = 0xFF7FFFFF;
    *(unsigned*)(slotRec + 0x14) = 0xFF7FFFFF;
    *(unsigned*)(slotRec + 0x20) = 0xFF7FFFFF;
    *(unsigned*)(slotRec + 0x24) = 0xFF7FFFFF;
    *(unsigned*)(slotRec + 0x34) = 0xFF7FFFFF;
    *(unsigned*)(slotRec + 0x40) = 0xFF7FFFFF;
    _mm_storeu_ps((float*)(slotRec + 0x44), _mm_loadu_ps((float const*)NiMatrix3_IDENTITY));
    _mm_storeu_ps((float*)(slotRec + 0x54), _mm_loadu_ps((float const*)g_Sun_Update_float));
    *(int*)(slotRec + 0x64) = g_Sun_Update_float_2;
}
}
extern "C" float DAT_1417f4248;
struct MemoryManager;
// 140cde250
namespace {
struct TagScope_140f6af70 {
    int* slot;
    int old;
    TagScope_140f6af70() {
        slot = (int*)(((char**)__readgsqword(0x58))[(*(unsigned*)&g_tls_index)] + 0x768);
        old = *slot;
        *slot = 0x3f;
    }
    ~TagScope_140f6af70() { *slot = old; }
};
}
namespace {
// Struct_140f6b530_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f6b530_entry {
    float time;                        // 00  src: GUESS (low)
    unsigned char localTransform[0x20];          // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char deltaTranslate[0x10];          // 24  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char deltaRotateX[0xC];           // 34  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char deltaScale[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f6b530_entry) == 0x48, "Struct_140f6b530_entry layout");
}
// Opaque_140f6b530_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f6b530_result;
namespace {
// Struct_140f6b530_copied: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f6b530_copied {
    int unk00;                          // 00
    int unk04;                          // 04
    int unk08;                          // 08
    float unk0C;                        // 0C
    unsigned char _pad_10[0xC];
    float unk1C;  // 1C
};
static_assert(sizeof(Struct_140f6b530_copied) == 0x20, "Struct_140f6b530_copied layout");
}
extern "C" void NiQuatTransform_HierInvert(void* a, void* b);
namespace {
struct Rec {
    float f0, f1, f2;
    float f3[4];
    float f4;
};

inline float negmax() {
    unsigned b = 0xFF7FFFFFu;
    return *(float*)&b;
}
inline float fl(const char* p) { return *(const float*)p; }

inline void initRec(Rec* r) {
    r->f0 = g_NiBlendAccumTransformInterpolator_CalculateValue_float;
    r->f1 = g_NiBlendAccumTransformInterpolator_CalculateValue_float_2;
    r->f2 = g_NiBlendAccumTransformInterpolator_CalculateValue_float_3;
    memcpy(r->f3, g_NiQuaternion, 16);
    r->f4 = kFloat_NegMax_copy4;
}

inline void copyRec(char* dst, const char* src) {
    *(int*)(dst + 0x0) = *(const int*)(src + 0x0);
    *(int*)(dst + 0x4) = *(const int*)(src + 0x4);
    *(int*)(dst + 0x8) = *(const int*)(src + 0x8);
    memcpy(dst + 0xc, src + 0xc, 16);
    *(int*)(dst + 0x1c) = *(const int*)(src + 0x1c);
}
}
// 140cde250
namespace {
struct TagScope_140f6caa0 {
    unsigned* slot;
    unsigned old;
    TagScope_140f6caa0(unsigned* s) : slot(s), old(*s) { *s = 0x3f; }
    ~TagScope_140f6caa0() { *slot = old; }
};
}

// sub_140f6a130  name: NiBlendAccumTransformInterpolator::`scalar deleting destructor'  // src: LE_MAP (??_GNiBlendAccumTransformInterpolator@@UAEPAXI@Z, matched by vtable slot 0x0 of NiBlendAccumTransformInterpolator; was: NiBlendAccumTransformInterpolator::~NiBlendAccumTransformInterpolator (src: FNV_XBOX_PDB))
// Deleting-dtor thunk: runs sub_140f6b010 on this, then frees 0x78-byte object via sub_1415a743c if (flags & 1).
NiBlendAccumTransformInterpolator* NiBlendAccumTransformInterpolator::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140f6a130);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x78u);
    return this;
}

// sub_140f6a910  name: NiBlendAccumTransformInterpolator::CreateClone  // src: FO4_PDB (NiBlendAccumTransformInterpolator::CreateClone, vttail_end sim 0.66)
// sub_140f6a910: sets TLS tag 0x3F around lazy-init alloc + sub_140f6a9e0 call, returns allocated object (or 0).
long long NiBlendAccumTransformInterpolator::CreateClone(long long extra /* src: GUESS (low) */) {
    SKD_FN(140f6a910);
    // per-thread tag slot, restored on scope exit
    int* tlsTagSlot = (int*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium)
    TagScope tag(tlsTagSlot);  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiBlendAccumTransformInterpolator* allocated = (NiBlendAccumTransformInterpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x78u, 0, 0);  // src: GUESS (medium)
    long long result;  // src: GUESS (medium)
    if (allocated)
        result = (long long)allocated->Construct();
    else
        result = 0;
    NiBlendAccumTransformInterpolator_CopyMembers((long long)this, result, extra);
    return result;
}

// sub_140f6ac50  name: NiBlendAccumTransformInterpolator::LoadBinary  // src: FO4_PDB (NiBlendAccumTransformInterpolator::LoadBinary, vttail_end sim 0.67)
// Allocates and initializes per-entry array (0x68 stride) at self+0x68, then runs per-entry init calls; tail-calls sub_140f60100(self+0x48, ctx).
void NiBlendAccumTransformInterpolator::LoadBinary(NiStream* ctx__p /* src: GUESS (low) */) {
    SKD_FN(140f6ac50);
    BSStream* ctx = (BSStream*)ctx__p;
    this->NiBlendInterpolator::LoadBinary(ctx);
    u64 count = this->arraySize;  // src: GUESS (medium) entry count
    u64 hi;  // src: GUESS (low) high half of 128-bit product
    unsigned long long lo = _umul128(count, 0x68ull, &hi);  // src: GUESS (low) low half of 128-bit product
    u64 allocSize = hi ? ~0ull : lo;  // src: GUESS (medium) byte size, saturates on overflow
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    char* arr = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, false);  // src: GUESS (medium) per-entry array
    char* arrBase = arr;  // src: GUESS (medium) array base kept for the store below
    if (arr) {
        if (count) {
            char* entry = arr + 0xC;  // src: GUESS (medium) cursor into entries
            do {
                *(float*)(entry - 0x8) = g_NiBlendAccumTransformInterpolator_CalculateValue_float;
                entry += 0x68;
                *(float*)(entry - 0x6c) = g_NiBlendAccumTransformInterpolator_CalculateValue_float_2;
                *(float*)(entry - 0x68) = g_NiBlendAccumTransformInterpolator_CalculateValue_float_3;
                _mm_storeu_ps((float*)(entry - 0x64), _mm_loadu_ps((const float*)g_NiQuaternion));
                *(float*)(entry - 0x54) = kFloat_NegMax_copy4;
                *(float*)(entry - 0x50) = g_NiBlendAccumTransformInterpolator_CalculateValue_float;
                *(float*)(entry - 0x4c) = g_NiBlendAccumTransformInterpolator_CalculateValue_float_2;
                *(float*)(entry - 0x48) = g_NiBlendAccumTransformInterpolator_CalculateValue_float_3;
                _mm_storeu_ps((float*)(entry - 0x44), _mm_loadu_ps((const float*)g_NiQuaternion));
                *(unsigned*)(entry - 0x74) = 0xff7fffffu;
                *(unsigned*)(entry - 0x70) = 0xff7fffffu;
                *(unsigned*)(entry - 0x60) = 0xff7fffffu;
                *(unsigned*)(entry - 0x54) = 0xff7fffffu;
                *(unsigned*)(entry - 0x50) = 0xff7fffffu;
                *(unsigned*)(entry - 0x40) = 0xff7fffffu;
                *(unsigned*)(entry - 0x34) = 0xff7fffffu;
                _mm_storeu_ps((float*)(entry - 0x30), _mm_loadu_ps((const float*)NiMatrix3_IDENTITY));
                _mm_storeu_ps((float*)(entry - 0x20), _mm_loadu_ps((const float*)g_Sun_Update_float));
                *(unsigned*)(entry - 0x10) = g_Sun_Update_float_2;
                --count;
            } while (count);
        }
    } else {
        arrBase = nullptr;
    }
    unsigned char i = 0;  // src: GUESS (medium) loop index over entries
    this->accumArray = arrBase;  // store the new entry array into the interpolator
    for (; i < this->arraySize; ++i) {
        char* entry = (char*)((Struct_140f6ac50_accumArray_el*)this->accumArray)[(unsigned long long)i].unk00;  // src: GUESS (medium) current entry
        NiQuatTransform_LoadBinary(entry + 0x4, ctx);
        NiQuatTransform_LoadBinary(entry + 0x24, ctx);
        NiMatrix3_LoadBinary((float*)(entry + 0x44), ctx);
    }
    NiQuatTransform_LoadBinary((char*)&this->accumulatedTransformValueTranslate, ctx);
}

// sub_140f6ae40  name: NiBlendAccumTransformInterpolator::SaveBinary  // src: FO4_PDB (NiBlendAccumTransformInterpolator::SaveBinary, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.770), agrees with candidate rank 1)
// sub_140f6ae40: init pass over self's 0x68-byte record array, then tail-call sub_140f60170(self+0x48, a2).
long long NiBlendAccumTransformInterpolator::Init(NiStream* owner /* src: GUESS (medium) */) {
    SKD_FN(140f6ae40);
    unsigned char recIndex;  // src: GUESS (medium)
    Struct_140f6ae40_rec* rec;  // src: GUESS (medium)
    this->NiBlendInterpolator::SaveBinary((char*)owner);
    // record count is the byte at unk19; records live at unk68, 0x68 bytes each
    for (recIndex = 0; recIndex < this->arraySize; ++recIndex) {
        rec = (Struct_140f6ae40_rec*)((Struct_140f6ac50_accumArray_el*)this->accumArray)[(unsigned)recIndex].unk00;
        NiQuatTransform_SaveBinary((char*)&rec->unk04, owner);
        NiQuatTransform_SaveBinary((char*)&rec->unk24, owner);
        NiMatrix3_SaveBinary(&rec->rotationMatrix, owner);
    }
    return NiQuatTransform_SaveBinary((char*)&this->accumulatedTransformValueTranslate, owner);
}

// sub_140f6aed0  name: NiBlendAccumTransformInterpolator::IsEqual  // src: LE_MAP (?IsEqual@NiBlendAccumTransformInterpolator@@UAE_NPAVNiObject@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140f6aed0: returns true if sub_140f5c190 passes and floats at +0x48..+0x64 (8 floats) match.
bool NiBlendAccumTransformInterpolator::IsEqual(NiObject* other /* src: GUESS (medium) */) {
    SKD_FN(140f6aed0);
    if (!this->NiBlendInterpolator::IsEqual(other))
        return false;
    // Compared as raw floats: the 0x48..0x64 block mixes float and non-float fields, so no member access.
    NiBlendAccumTransformInterpolator* selfFloats = this;  // src: GUESS (medium)
    float* otherFloats = (float*)other;  // src: GUESS (medium)
    return otherFloats[0x12] == selfFloats->accumulatedTransformValueTranslate.x  // src: GUESS (low)
           && otherFloats[0x13] == selfFloats->accumulatedTransformValueTranslate.y && otherFloats[0x14] == selfFloats->accumulatedTransformValueTranslate.z && otherFloats[0x15] == selfFloats->accumulatedTransformValueRotateW && otherFloats[0x16] == selfFloats->accumulatedTransformValueRotateX && otherFloats[0x17] == selfFloats->accumulatedTransformValueRotateY && otherFloats[0x18] == selfFloats->accumulatedTransformValueRotateZ && otherFloats[0x19] == selfFloats->accumulatedTransformValueScale;
}

// sub_140f6b010  name: NiBlendAccumTransformInterpolator::~NiBlendAccumTransformInterpolator  // src: FO4_PDB (NiBlendAccumTransformInterpolator::~NiBlendAccumTransformInterpolator, grow rv6 G3)
// sub_140f6b010: NiBlendAccumTransformInterpolator cleanup: set vtable, guarded call on +0x68, tail-call base.
long long NiBlendAccumTransformInterpolator::Destruct() {
    SKD_FN(140f6b010);
    try {
        (*(void**)this) = NiBlendAccumTransformInterpolator_vftable;  // reset vtable to this class before freeing members
        Opaque_140f6b010_block* block = (Opaque_140f6b010_block*)(this->accumArray);  // src: GUESS (medium) heap block freed below
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(block, false);
        return this->NiBlendInterpolator::Destruct();
    } catch (...) {
        throw;
    }
}

// sub_140f6b080  name: NiBlendAccumTransformInterpolator::Update1  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x25 of NiInterpolator; the name our header has for it from CommonLib)
// sub_140f6b080: mode-dispatched float update over obj's 0x20-byte entry array (obj+0x20, count obj+0x19).
char NiBlendAccumTransformInterpolator::Update(float time /* src: GUESS (medium) */, NiObjectNET* interpTarget /* src: GUESS (low) */, void* value /* src: GUESS (low) */) {
    SKD_FN(140f6b080);
    unsigned char mode = this->interpCount;  // src: GUESS (high)
    char result = 0;  // src: GUESS (medium)
    if (mode == 1) {
        result = NiBlendAccumTransformInterpolator_StoreSingleValue(this, time, interpTarget, value);
        this->lastTime = time;
    } else if (mode) {
        NiBlendInterpolator_ComputeNormalizedWeights(this, time, interpTarget);
        for (unsigned char i = 0; i < this->arraySize; ++i) {  // src: GUESS (medium)
            float entryTime = time;  // src: GUESS (low)
            Struct_140f6b080_entry* entry = &((Struct_140f6b080_entry*)this->interpArray)[i];  // src: GUESS (medium)
            if (entry->interpolator && entry->normalizedWeight != 0.0f) {
                if ((this->flags & 1) != 0)
                    entryTime = entry->entryTime;
                unsigned negmax_bits = 0xFF7FFFFFu;  // src: GUESS (medium) -- bit pattern of -FLT_MAX
                float negmax = *(float*)&negmax_bits;  // src: GUESS (medium)
                if (entryTime != negmax)
                    NiBlendAccumTransformInterpolator_CalculateValue(this, i, entryTime, interpTarget);
            }
        }
        result = NiBlendAccumTransformInterpolator_BlendValues(this, time, interpTarget, value);
        this->lastTime = time;
    } else {
        this->lastTime = time;
        return 0;
    }
    return result;
}

// sub_140f6b170  name: NiBlendAccumTransformInterpolator::GetValue  // src: FNV_XBOX_PDB (vtable slot 0x3d of NiBlendAccumTransformInterpolator, by order between named slots)
// locals: src: GUESS (confidence: medium) (named from their use)
char NiBlendAccumTransformInterpolator::GetValue(void* kValue /* name src: FO4_PDB */) {
    SKD_FN(140f6b170);
    Struct_140f6b170_v3* accumTransform = (Struct_140f6b170_v3*)&this->accumulatedTransformValueTranslate.x;
    unsigned negbits = 0xFF7FFFFFu;
    float neg = *(float*)&negbits;
    if (accumTransform->scale == neg && accumTransform->rotationX == neg && accumTransform->translateX == neg)
        return 0;
    if (this->interpCount == 1) {
        char local[40];
        Struct_140f6b170_v6* hierResult = (Struct_140f6b170_v6*)NiQuatTransform_HierApply(accumTransform, local,
                                                                                  ((Struct_140f6b170_accumArray_el*)this->accumArray)[(unsigned)this->singleIdx].deltaTransform);
        *(int*)kValue = hierResult->unk00;
        ((Struct_140f6b170_kValue*)kValue)->translateY = hierResult->translateY;
        ((Struct_140f6b170_kValue*)kValue)->translateZ = hierResult->translateZ;
        _mm_storeu_ps(&((Struct_140f6b170_kValue*)kValue)->rotation, _mm_loadu_ps(&hierResult->rotation));
        ((Struct_140f6b170_kValue*)kValue)->scale = hierResult->scale;
        return 1;
    } else {
        *(int*)kValue = *(int*)accumTransform;
        ((Struct_140f6b170_kValue*)kValue)->translateY = accumTransform->translateY;
        ((Struct_140f6b170_kValue*)kValue)->translateZ = accumTransform->translateZ;
        _mm_storeu_ps(&((Struct_140f6b170_kValue*)kValue)->rotation, _mm_loadu_ps((float*)&accumTransform->rotation));
        ((Struct_140f6b170_kValue*)kValue)->scale = accumTransform->scale;
        return 1;
    }
}

// sub_140f6b230  name: NiBlendAccumTransformInterpolator::AddInterpInfo  // src: FNV_XBOX_PDB (vtable slot 0x39 of NiBlendAccumTransformInterpolator, by order between named slots)
// sub_140f6b230: reset per-slot float records (-FLT_MAX fill) selected by sub_140f5c410; mode 1/2 handling.
unsigned int NiBlendAccumTransformInterpolator::AddInterpInfo_140f6b230(void* target /* src: GUESS (low) */, float time /* src: GUESS (medium) */, char flag /* src: GUESS (low) */, float value /* src: GUESS (low) */) {
    SKD_FN(140f6b230);
    unsigned char oldSlot = this->singleIdx;  // src: GUESS (medium) previous slot index
    unsigned char slot = this->NiBlendInterpolator::AddInterpInfo(target, time, flag, value);  // src: GUESS (medium) slot picked by sub_140f5c410
    if (slot != kInt8_255) {
        Opaque_140f6b230_slotPtr* slotPtr = (Opaque_140f6b230_slotPtr*)((Struct_140f6b230_accumArray_el*)this->accumArray)[slot].unk00;  // src: GUESS (medium) record for the selected slot
        fill_slot((char*)slotPtr);
        unsigned char mode = this->interpCount;  // src: GUESS (medium) mode byte
        if (mode == 1) {
            this->reset = 1;
            return slot;  // src: GUESS (low)
        }
        if (mode == 2) {
            unsigned negMaxBits = 0xFF7FFFFF;  // src: GUESS (high) -FLT_MAX bit pattern
            float negMax = *(float*)&negMaxBits;  // src: GUESS (high) -FLT_MAX value
            char buf[40];  // src: GUESS (medium) scratch for sub_140f5fe60 result
            if (this->accumulatedTransformValueScale == negMax &&
                this->accumulatedTransformValueRotateX == negMax &&
                this->accumulatedTransformValueTranslate.x == negMax) {
            } else {
                Struct_140f6b230_oldRec* oldRec = (Struct_140f6b230_oldRec*)((Struct_140f6b230_accumArray_el*)this->accumArray)[oldSlot].transform;  // src: GUESS (medium) record of previous slot
                if (oldRec->scale != negMax ||
                    oldRec->rotateX != negMax ||
                    oldRec->translateX != negMax) {
                    Struct_140f6b230_srcRec* srcRec = (Struct_140f6b230_srcRec*)NiQuatTransform_HierApply(&this->accumulatedTransformValueTranslate.x, buf, oldRec);  // src: GUESS (medium) merged record
                    *(unsigned int*)&this->accumulatedTransformValueTranslate.x = srcRec->unk00;
                    *(uint32_t*)&this->accumulatedTransformValueTranslate.y = srcRec->translateY;
                    *(uint32_t*)&this->accumulatedTransformValueTranslate.z = srcRec->translateZ;
                    _mm_storeu_ps(&this->accumulatedTransformValueRotateW, _mm_loadu_ps((float const*)&srcRec->rotation));
                    *(unsigned int*)&this->accumulatedTransformValueScale = srcRec->accumulatedTransformValueScale;
                }
            }
            Opaque_140f6b230_newSlot* newSlot = (Opaque_140f6b230_newSlot*)((Struct_140f6b230_accumArray_el*)this->accumArray)[oldSlot].unk00;  // src: GUESS (medium) previous slot record, reset
            fill_slot((char*)newSlot);
        }
    }
    return slot;  // src: GUESS (low)
}

// sub_140f6b3e0  name: NiBlendAccumTransformInterpolator::RemoveInterpInfo  // src: FNV_XBOX_PDB (vtable slot 0x3a of NiBlendAccumTransformInterpolator, by order between named slots)
char* NiBlendAccumTransformInterpolator::RemoveInterpInfo(unsigned char slot /* src: GUESS (medium) */) {
    SKD_FN(140f6b3e0);
    char buf[40];  // src: GUESS (low) scratch buffer for the sampler output
    float sentinel = kFloat_NegMax;  // src: GUESS (low) compared against cached values
    if (this->interpCount == 1) {
        unsigned char blendIdx = this->singleIdx;  // src: GUESS (medium)
        if (slot == blendIdx && (this->accumulatedTransformValueScale != sentinel || this->accumulatedTransformValueRotateX != sentinel || this->accumulatedTransformValueTranslate.x != sentinel)) {
            float* cacheEntry = (float*)((Struct_140f6b170_accumArray_el*)this->accumArray)[(unsigned long long)blendIdx].deltaTransform;  // src: GUESS (medium)
            if (cacheEntry[7] != sentinel || cacheEntry[4] != sentinel || cacheEntry[0] != sentinel) {
                Struct_140f6b3e0_sampled* sampled = (Struct_140f6b3e0_sampled*)NiQuatTransform_HierApply(&this->accumulatedTransformValueTranslate.x, buf, cacheEntry);  // src: GUESS (low)
                *(unsigned int*)&this->accumulatedTransformValueTranslate.x = sampled->unk00;
                *(uint32_t*)&this->accumulatedTransformValueTranslate.y = sampled->translateY;
                *(uint32_t*)&this->accumulatedTransformValueTranslate.z = sampled->translateZ;
                _mm_storeu_ps(&this->accumulatedTransformValueRotateW, _mm_loadu_ps(&sampled->rotation));
                *(unsigned int*)&this->accumulatedTransformValueScale = sampled->accumulatedTransformValueScale;
            }
        }
    }
    Opaque_140f6b3e0_activeInfo* activeInfo = (Opaque_140f6b3e0_activeInfo*)*(char**)((char*)this->interpArray + ((unsigned long long)slot << 5));  // src: GUESS (low)
    unsigned long long result = (unsigned long long)this->NiBlendInterpolator::RemoveInterpInfo(slot);  // src: GUESS (medium) status returned by the dispatch
    if (this->interpCount == 1) {
        if (activeInfo) {
            unsigned long long entryIdx = this->singleIdx;  // src: GUESS (medium)
            this->reset = 1;
            Struct_140f6b3e0_entry* entry = &((Struct_140f6b3e0_entry*)this->accumArray)[entryIdx];  // src: GUESS (medium)
            // Reset cached slot values to -FLT_MAX (sentinel "unset").
            entry->unk00 = 0xFF7FFFFF;
            entry->translateX = 0xFF7FFFFF;
            entry->rotateX = 0xFF7FFFFF;
            entry->scale = 0xFF7FFFFF;
            entry->unk24 = 0xFF7FFFFF;
            entry->unk34 = 0xFF7FFFFF;
            entry->unk40 = 0xFF7FFFFF;
            _mm_storeu_ps((float*)&entry->rotationMatrix, _mm_loadu_ps((float*)NiMatrix3_IDENTITY));
            _mm_storeu_ps(&entry->unk54, _mm_loadu_ps((float*)g_Sun_Update_float));
            result = (g_Sun_Update_float_2);
            entry->unk64 = (g_Sun_Update_float_2);
        }
    }
    return (char*)(result);
}

// sub_140f6cb30  name: NiBlendAccumTransformInterpolator::NiBlendAccumTransformInterpolator  // src: LE_MAP (??0NiBlendAccumTransformInterpolator@@IAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
NiBlendAccumTransformInterpolator* NiBlendAccumTransformInterpolator::Construct() {
    SKD_FN(140f6cb30);
    this->Construct_140f5ccf0();
    *(char**)((char*)this + 0x00) = NiBlendAccumTransformInterpolator_vftable;
    this->accumulatedTransformValueTranslate.x = g_NiBlendAccumTransformInterpolator_CalculateValue_float;
    *(float*)((char*)this + 0x4c) = g_NiBlendAccumTransformInterpolator_CalculateValue_float_2;
    *(float*)((char*)this + 0x50) = g_NiBlendAccumTransformInterpolator_CalculateValue_float_3;
    _mm_storeu_si128((__m128i*)((char*)this + 0x54),
                     _mm_loadu_si128((const __m128i*)g_NiQuaternion));
    this->accumulatedTransformValueScale = kFloat_NegMax_copy4;
    this->accumArray = nullptr;
    this->reset = 0;
    return this;
}

// sub_140f6af70  name: NiBlendAccumTransformInterpolator::CreateObject  // src: FO4_PDB (order: between 140f6aed0 and 140f6b010; position, no other candidate close, 2 direct neighbours paired; FO4 size 134, here 141)
// Allocates a 0x78-byte object from the MemoryManager under a TLS tag scope (0x3f), then passes it to sub_140f6cb30.
// static
NiBlendAccumTransformInterpolator* NiBlendAccumTransformInterpolator::CreateObject() {
    SKD_FN(140f6af70);
    TagScope_140f6af70 t;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiBlendAccumTransformInterpolator* obj = (NiBlendAccumTransformInterpolator*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x78, 0, 0);  // src: GUESS (medium)
    if (obj)
        obj = obj->Construct();  // src: GUESS (low)
    return obj;  // src: GUESS (low)
}

// sub_140f6b530  name: NiBlendAccumTransformInterpolator::StoreSingleValue  // src: LE_MAP (?StoreSingleValue@NiBlendAccumTransformInterpolator@@IAE_NMPAVNiObjectNET@@AAVNiQuatTransform@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Blend/update a 0x68-stride keyed entry in self and emit a 0x20 result record into result (returns 1), or 0 if no match.
char NiBlendAccumTransformInterpolator::StoreSingleValue(float time /* src: GUESS (medium) */, NiObjectNET* interpTarget /* src: GUESS (low) */, void* result__p) {
    SKD_FN(140f6b530);
    Opaque_140f6b530_result* result /* src: GUESS (medium) */ = (Opaque_140f6b530_result*)result__p;
    Rec recBegin;  // src: GUESS (low)
    Rec recMid;  // src: GUESS (low)
    Rec recEnd;  // src: GUESS (low)
    Rec scratch;  // src: GUESS (low)
    int beginKeyBits;  // src: GUESS (low)  time bits read via *(float*)&
    int endKeyBits;  // src: GUESS (low)  time bits read via *(float*)&
    Struct_140f6b530_entry* entry;  // src: GUESS (medium)
    char* interp;  // src: GUESS (low)
    unsigned slot;  // src: GUESS (medium)
    Rec* rec;  // src: GUESS (low)
    Struct_140f6b530_copied* copied;  // src: GUESS (low)
    Struct_140f6b530_copied* outRec;  // src: GUESS (low)
    float negMax = negmax();  // src: GUESS (medium) sentinel value

    if ((((char*)this)[0x18] & 1) != 0)
        time = this->singleTime;
    if (time != negMax) {
        slot = (unsigned char)((char*)this)[0x1b];
        entry = (Struct_140f6b530_entry*)((char*)this->accumArray + 0x68 * slot);
        interp = *(char**)((char*)this->interpArray + 0x20 * slot);
        if (entry->time != time) {
            if (time < entry->time) {
                if (fl((char*)&entry->deltaScale) == negMax && fl((char*)&entry->deltaRotateX) == negMax && fl((char*)&entry->deltaTranslate) == negMax) {
                    (*(void (**)(void*, void*, void*))(*(char**)interp + 0x190))(interp, &endKeyBits, &beginKeyBits);
                    initRec(&recBegin);
                    (*(void (**)(void*, float, void*, void*))(*(char**)interp + 0x128))(interp, *(float*)&endKeyBits, interpTarget, &recBegin);
                    initRec(&recEnd);
                    (*(void (**)(void*, float, void*, void*))(*(char**)interp + 0x128))(interp, *(float*)&beginKeyBits, interpTarget, &recEnd);
                    initRec(&recMid);
                    NiQuatTransform_HierInvert(&recBegin, &recMid);
                    rec = (Rec*)NiQuatTransform_HierApply(&recEnd, &scratch, &recMid);
                    copyRec((char*)&entry->deltaTranslate, (const char*)rec);
                }
                if (fl((char*)&this->accumulatedTransformValueScale) != negMax || fl((char*)&this->accumulatedTransformValueRotateX) != negMax || fl((char*)&this->accumulatedTransformValueTranslate) != negMax) {
                    copied = (Struct_140f6b530_copied*)NiQuatTransform_HierApply(&this->accumulatedTransformValueTranslate.x, &scratch, &entry->deltaTranslate);
                    copyRec((char*)&this->accumulatedTransformValueTranslate, (const char*)copied);
                }
            }
            (*(void (**)(void*, float, void*, void*))(*(char**)interp + 0x128))(interp, time, interpTarget, &entry->localTransform);
        }
        entry->time = time;
        if (((char*)this)[0x70])
            goto LABEL_19;
        if (fl((char*)&this->accumulatedTransformValueScale) != negMax) {
        LABEL_28:
            slot = (unsigned char)((char*)this)[0x1b];
            outRec = (Struct_140f6b530_copied*)NiQuatTransform_HierApply(&this->accumulatedTransformValueTranslate.x, &scratch, (char*)this->accumArray + 0x68 * slot + 4);
            copyRec((char*)result, (const char*)outRec);
            return 1;
        }
        if (fl((char*)&this->accumulatedTransformValueRotateX) == negMax && fl((char*)&this->accumulatedTransformValueTranslate) == negMax) {
        LABEL_19:
            slot = (unsigned char)((char*)this)[0x1b];
            initRec(&recBegin);
            NiQuatTransform_HierInvert((char*)this->accumArray + 0x68 * slot + 4, &recBegin);
            if (fl((char*)&this->accumulatedTransformValueScale) == negMax && fl((char*)&this->accumulatedTransformValueRotateX) == negMax && fl((char*)&this->accumulatedTransformValueTranslate) == negMax) {
                copyRec((char*)&this->accumulatedTransformValueTranslate, (const char*)&recBegin);
            } else {
                outRec = (Struct_140f6b530_copied*)NiQuatTransform_HierApply(&this->accumulatedTransformValueTranslate.x, &scratch, &recBegin);
                copyRec((char*)&this->accumulatedTransformValueTranslate, (const char*)outRec);
            }
            ((char*)this)[0x70] = 0;
        }
        if (fl((char*)&this->accumulatedTransformValueScale) != negMax || fl((char*)&this->accumulatedTransformValueRotateX) != negMax || fl((char*)&this->accumulatedTransformValueTranslate) != negMax)
            goto LABEL_28;
    }
    return 0;
}

// sub_140f6caa0  name: NiBlendAccumTransformInterpolator::Create  // src: GUESS (confidence: medium) (allocates 0x78 bytes via MemoryManager, runs a post-init on the object, returns it; a static factory)
// sub_140f6caa0: set TLS tag 0x3f, lazily init MM, allocate 0x78 bytes, post-process, restore tag.
// static
NiBlendAccumTransformInterpolator* NiBlendAccumTransformInterpolator::Create() {
    SKD_FN(140f6caa0);
    unsigned* tlsTag = (unsigned*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);  // src: GUESS (medium)
    TagScope_140f6caa0 tag(tlsTag);
    // DAT_14369ac98 == 2 means the memory manager is already initialised
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiBlendAccumTransformInterpolator* obj = (NiBlendAccumTransformInterpolator*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x78, 0, false);  // src: GUESS (medium)
    if (obj)
        obj = obj->Construct();  // src: GUESS (low)
    return obj;  // src: GUESS (low)
}
