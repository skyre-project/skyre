// name: NiAnimationKey::CopySequence  // src: FO4_PDB (NiAnimationKey::CopySequence, grow rv6 G1)
// sub_140f602e0: recursive animation-key packer. For a primitive channel type it scans `count` strided floats at
// `data` (stride from a per-type table), counting values >= lo and stopping if one exceeds hi; if any were counted it
// allocates a result array with the per-type allocator, copies each in-range element (per-type copy routine) and
// rebases its first float by lo. For the compound type 4 it packs its three child channels (types at +0x20, counts
// at +0x14/+0x18/+0x1c, data ptrs at +0x30/+0x38/+0x40) recursively into a new 0x58-byte group object.
#include "types/MemoryManager.h"

namespace {
// Struct_140f602e0_outPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f602e0_outPtr {
    void* keys;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f602e0_outPtr) == 0x8, "Struct_140f602e0_outPtr layout");
}

// Opaque_140f602e0_s0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f602e0_s0;

// Opaque_140f602e0_s1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f602e0_s1;

// Opaque_140f602e0_s2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f602e0_s2;

namespace {
// Struct_140f602e0_groupPtr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f602e0_groupPtr {
    unsigned char _pad_0[0x14];
    int xKeyCount;                          // 14  src: GUESS (medium)
    int yKeyCount;                          // 18  src: GUESS (medium)
    int zKeyCount;                          // 1C  src: GUESS (medium)
    int xKeyType;                          // 20  src: GUESS (medium)
    int yKeyType;                          // 24  src: GUESS (medium)
    int zKeyType;                          // 28  src: GUESS (medium)
    unsigned char xKeySize;                // 2C  src: GUESS (medium)
    unsigned char yKeySize;                // 2D  src: GUESS (medium)
    unsigned char zKeySize;                // 2E  src: GUESS (medium)
    unsigned char _pad_2F[0x1];
    void* childSetA;                        // 30  src: GUESS (low)
    void* childSetB;                        // 38  src: GUESS (low)
    void* childSetC;                        // 40  src: GUESS (low)
    long long unk48;                    // 48
    int unk50;                          // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140f602e0_groupPtr) == 0x58, "Struct_140f602e0_groupPtr layout");
}
extern "C" unsigned char DAT_14331eb80[];  // per-type element stride in bytes
extern "C" void* (*DAT_14331e5e0[])(unsigned count);  // per-type array allocator
extern "C" void (*DAT_14331e4c0[])(void* dst, void* src);  // per-type element copy
extern "C" MemoryManager DAT_14369a810;  // memory manager
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" int DAT_14369ac98;  // memory manager init flag

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void EHVectorConstructorIterator(void* p, unsigned long long size, long long count, void (*ctor)(), void (*dtor)());  // 1415a7fc4
extern "C" void NiEulerRotKey_ctor();  // 140f60860
extern "C" void EmptyFunction_608c0();  // 140f608c0
extern "C" void NiEulerRotKey_CleanUp(void* group);  // 140f6e4c0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140f602e0(
    int kindHi /* src: GUESS (low) */,
    int chanType /* src: GUESS (medium) */,
    char* data /* src: GUESS (medium) */,
    unsigned count /* src: GUESS (medium) */,
    float hiLimit /* src: GUESS (medium) */,
    float loLimit /* src: GUESS (medium) */,
    Struct_140f602e0_outPtr* outPtr /* src: GUESS (medium) */,
    int* outCount /* src: GUESS (medium) */) {
    if (chanType == 4) {
        int childCounts[3];  // src: GUESS (medium)
        int childTypes[3];  // src: GUESS (medium)
        void* childData[3];  // src: GUESS (medium)
        for (int i = 0; i < 3; ++i) {
            int childType = *(int*)(data + 0x20 + 4 * i);  // src: GUESS (medium)
            childTypes[i] = childType;
            sub_140f602e0(0, childType, *(char**)(data + 0x30 + 8 * i), *(unsigned*)(data + 0x14 + 4 * i), hiLimit, loLimit, (Struct_140f602e0_outPtr*)(&childData[i]), &childCounts[i]);
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        long long* block = (long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, 0);  // src: GUESS (medium)
        Struct_140f602e0_groupPtr* group;  // src: GUESS (medium)
        if (block) {
            *block = 1;
            group = (Struct_140f602e0_groupPtr*)(block + 1);
            EHVectorConstructorIterator(group, 0x58, 1, NiEulerRotKey_ctor, EmptyFunction_608c0);
        } else {
            group = 0;
        }
        outPtr->keys = group;
        *outCount = 1;
        Struct_140f602e0_groupPtr* groupPtr = (Struct_140f602e0_groupPtr*)outPtr->keys;  // src: GUESS (medium)
        int cnt0 = childCounts[0], cnt1 = childCounts[1], cnt2 = childCounts[2];  // src: GUESS (medium)
        Opaque_140f602e0_s0* childSetA = (Opaque_140f602e0_s0*)childData[0];  // src: GUESS (medium)
        Opaque_140f602e0_s1* childSetB = (Opaque_140f602e0_s1*)childData[1];  // src: GUESS (medium)
        Opaque_140f602e0_s2* childSetC = (Opaque_140f602e0_s2*)childData[2];  // src: GUESS (medium)
        NiEulerRotKey_CleanUp(groupPtr);
        groupPtr->xKeyCount = cnt0;
        groupPtr->childSetA = childSetA;
        groupPtr->xKeyType = childTypes[0];
        groupPtr->yKeyCount = cnt1;
        groupPtr->childSetB = childSetB;
        groupPtr->yKeyType = childTypes[1];
        groupPtr->zKeyCount = cnt2;
        groupPtr->childSetC = childSetC;
        groupPtr->zKeyType = childTypes[2];
        groupPtr->unk48 = 0;
        groupPtr->unk50 = 0;
        if (cnt0)
            groupPtr->xKeySize = NiAnimationKey_ms_keysizes[childTypes[0]];
        else
            groupPtr->xKeySize = 0;
        if (cnt1)
            groupPtr->yKeySize = NiAnimationKey_ms_keysizes[groupPtr->yKeyType];
        else
            groupPtr->yKeySize = 0;
        if (cnt2)
            groupPtr->zKeySize = NiAnimationKey_ms_keysizes[groupPtr->zKeyType];
        else
            groupPtr->zKeySize = 0;
        return;
    }

    *outCount = 0;
    int idx = chanType + 6 * kindHi;  // src: GUESS (medium) per-type table index
    unsigned char stride = NiAnimationKey_ms_keysizes[idx];  // src: GUESS (high) element stride
    unsigned i = 0;  // src: GUESS (high) scan index
    for (; i < count; ++i) {
        float v = *(float*)(data + i * stride);  // src: GUESS (medium)
        if (v >= loLimit) {
            if (v > hiLimit)
                break;
            ++*outCount;
        }
    }
    if (*outCount == 0) {
        outPtr->keys = 0;
        return;
    }
    void* out = g_NiEulerRotKey_Copy_data_2[idx](*outCount);  // src: GUESS (medium)
    outPtr->keys = out;
    void (*copy)(void*, void*) = g_NiEulerRotKey_Copy_data[idx];  // src: GUESS (medium)
    *outCount = 0;
    for (unsigned j = 0; j < count; ++j) {  // src: GUESS (high) scan index
        float* src = (float*)(data + j * stride);  // src: GUESS (medium)
        if (*src >= loLimit) {
            if (*src > hiLimit)
                return;
            float* dst = (float*)((char*)outPtr->keys + (unsigned)(*outCount * stride));  // src: GUESS (medium)
            copy(dst, src);
            *dst = *src - loLimit;
            ++*outCount;
        }
    }
}
