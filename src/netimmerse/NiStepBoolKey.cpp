// NiStepBoolKey: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiStepBoolKey.h
#include "types/NiStepBoolKey.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" bool NiAnimationKey_OkayToInsert(float a1, void* a2, unsigned int a3, void* a4, unsigned char a5);
extern "C" __int64 NiBoolKey_GenInterpDefault(float a1, __int64 a2, unsigned int a3, unsigned int a4, unsigned char a5);
extern "C" char* ReturnArgument_920e0(char* a);
extern "C" void EmptyFunction_920f0(void* a1);
extern "C" void operator_delete_array_sized(__int64 aw1);
// 1415a7f50
namespace {
struct Elem8 {
    float t;
    char v;
    char pad[3];
    Elem8() { ReturnArgument_920e0((char*)this); }
    ~Elem8() { EmptyFunction_920f0(this); }
    static void* operator new[](size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete[](void* p, size_t) noexcept {
        operator_delete_array_sized((__int64)p);
    }
};
}
namespace {
// Struct_140f920c0_a: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f920c0_a {
    unsigned char _pad_0[0x4];
    unsigned char keyBool;  // 04  src: GUESS (medium)
    unsigned char _pad_5[0x3];
};
static_assert(sizeof(Struct_140f920c0_a) == 0x8, "Struct_140f920c0_a layout");
}
namespace {
// Struct_140f920c0_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f920c0_out {
    unsigned char result;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140f920c0_out) == 0x8, "Struct_140f920c0_out layout");
}
extern "C" char DAT_141b5be28[];

// sub_140f91f10  name: NiStepBoolKey::Insert  // src: LE_MAP (?Insert@NiStepBoolKey@@KA_NMAAPAVNiAnimationKey@@AAI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f91f10: inserts an 8-byte keyframe element (mode 5) into a heap array
// static
bool NiStepBoolKey::Insert(float time /* src: GUESS (medium) */, void* keys__p, unsigned int* count /* src: GUESS (medium) */) {
    SKD_FN(140f91f10);
    Elem8** keys /* src: GUESS (medium) */ = (Elem8**)keys__p;
    Elem8* oldArr = *keys;  // src: GUESS (high)
    int idx = 0;  // src: GUESS (medium)
    if (!NiAnimationKey_OkayToInsert(time, oldArr, *count, &idx, 8))
        return false;

    Elem8* newArr = new Elem8[*count + 1];  // src: GUESS (high)
    unsigned int uIdx = idx;  // src: GUESS (medium)
    memcpy(newArr, oldArr, 8ULL * uIdx);

    unsigned int total = *count;  // src: GUESS (medium)
    if (total > uIdx) {
        memcpy(newArr + (uIdx + 1), oldArr + uIdx, 8 * (total - uIdx));
        total = *count;
    }

    char blend = NiBoolKey_GenInterpDefault(time, (__int64)oldArr, 5, total, 8);  // src: GUESS (low)
    newArr[uIdx].t = time;
    newArr[uIdx].v = blend;

    ++*count;
    delete[] oldArr;
    *keys = newArr;
    return true;
}

// sub_140f920c0  name: NiStepBoolKey::Interpolate  // src: FO4_PDB (?Interpolate@NiStepBoolKey@@KAXMPEBVNiAnimationKey@@0PEAX@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.9, 4.3 above the next one)
// sub_140f920c0: step select: *out = (t >= 1.0f) ? b[4] : a[4] (byte). xmm0 = t, rdx = a, r8 = b, r9 = out.
// static
void NiStepBoolKey::Interpolate(float t /* src: GUESS (medium) */, void* a__p, void* b__p, void* out__p) {
    SKD_FN(140f920c0);
    const Struct_140f920c0_a* a /* src: GUESS (low) */ = (const Struct_140f920c0_a*)a__p;
    const Struct_140f920c0_a* b /* src: GUESS (low) */ = (const Struct_140f920c0_a*)b__p;
    Struct_140f920c0_out* out /* src: GUESS (medium) */ = (Struct_140f920c0_out*)out__p;
    if (t >= *(float*)kFloat_1_copy10)
        out->result = b->keyBool;
    else
        out->result = a->keyBool;
}
