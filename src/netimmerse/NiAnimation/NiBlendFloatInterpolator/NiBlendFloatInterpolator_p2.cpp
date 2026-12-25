// NiBlendFloatInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBlendFloatInterpolator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiBlendFloatInterpolator.cpp.
#include "types/NiBlendInterpolator.h"
#include "types/NiBlendFloatInterpolator.h"
#include "types/NiFloatInterpolator.h"
#include "types/NiInterpolator.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <xmmintrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct MemoryManager;
struct NiBlendInterpolator;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" const float DAT_141a5590c;
extern "C" NiBlendInterpolator* NiBlendInterpolator_ctor_5ccf0(NiBlendInterpolator*);
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char vtbl_141a54e08[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
#define F(T, o) (*(T*)(d + (o)))
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
struct Obj {
    char d[0x50];  // raw object bytes; the +0x48 slot is a float here, while types/NiBlendFloatInterpolator.h types it as uint32 unk48
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void*) {}
    Obj() {
        NiBlendInterpolator_ctor_5ccf0((NiBlendInterpolator*)this);
        F(void*, 0) = vtbl_141a54e08;
        F(float, 0x48) = kFloat_NegMax_copy5;
    }
};
}
namespace {
// Saves and restores the thread-local allocation tag around the allocation.
struct TagScope_140f68e30 {
    unsigned old;
    TagScope_140f68e30(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_140f68e30() { core1_tlsAllocTag = old; }
};
struct Obj_140f68e30 {
    char d[0x50];
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void*) {}
    Obj_140f68e30() {
        NiBlendInterpolator_ctor_5ccf0((NiBlendInterpolator*)this);
        *(void**)d = vtbl_141a54e08;
        ((NiBlendFloatInterpolator*)d)->floatValue = kFloat_NegMax_copy5;
    }
};
}

// sub_140f687b0  name: NiBlendFloatInterpolator::CopyMembers  // src: FO4_PDB (NiBlendFloatInterpolator::CopyMembers, obj order: same position between paired neighbours, sim 1.00)
unsigned int NiBlendFloatInterpolator::CopyMembers(NiBlendFloatInterpolator* pkDest /* name src: FO4_PDB */, void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f687b0);
    this->NiBlendInterpolator::CopyMembers((char*)pkDest, (char*)kCloning);
    // Copy the 32-bit field at +0x48 from source to destination.
    unsigned int value = *(uint32_t*)&this->floatValue;  // this: GUESS (medium)
    *(uint32_t*)&pkDest->floatValue = value;
    return value;  // this: GUESS (low)
}

// sub_140f68c40  name: NiBlendFloatInterpolator::StoreSingleValue  // src: FO4_PDB (NiBlendFloatInterpolator::StoreSingleValue, Diaphora partial match (Local affinity, ratio 0.829), agrees with candidate rank 1)
// sub_140f68c40 -- NiBlendFloatInterpolator single-interpolator Update(time, target, out): fixed time +0x34 when flag 1
// (+0x18) is set, else the incoming time; -FLT_MAX = no value. The child (+0x28, vfunc 0x148) is updated into the cached
// float (+0x48) and that is copied to *out; on failure both get -FLT_MAX.
// 2026-11-12: the time is a float in xmm1; it was declared as an integer (default 0.0 instead of the incoming time) and
// the child got rdx instead of the time.
char NiBlendFloatInterpolator::StoreSingleValue(float time, NiObjectNET* target /* src: GUESS (low) */, unsigned int* out /* src: GUESS (medium) */) {
    SKD_FN(140f68c40);
    if (this->flags & 1)
        time = this->singleTime;
    unsigned int negmax_bits = 0xFF7FFFFFu;  // src: GUESS (medium) -FLT_MAX bit pattern
    if (time == *(float*)&negmax_bits)
        return 0;
    uint32_t* cache = (uint32_t*)&this->floatValue;  // src: GUESS (medium) cached result float
    NiFloatInterpolator* child = (NiFloatInterpolator*)(this->singleInterpolator);  // src: GUESS (medium) child interpolator
    if (child->Update5(time, target, cache)) {
        *out = *cache;
        return 1;
    }
    *cache = 0xFF7FFFFFu;
    *out = 0xFF7FFFFFu;
    return 0;
}

// sub_140f68cd0  name: NiBlendFloatInterpolator::BlendValues  // src: LE_MAP (?BlendValues@NiBlendFloatInterpolator@@IAE_NMPAVNiObjectNET@@AAM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Weighted-average evaluation over an entry array with virtual per-entry callbacks; returns success flag and result via *a4.
char NiBlendFloatInterpolator::BlendValues(float time /* src: GUESS (medium) */, void* context /* src: GUESS (low) */, float* result /* src: GUESS (high) */) {
    SKD_FN(140f68cd0);
    bool hasValid = false;  // src: GUESS (medium)
    unsigned char idx = 0;  // src: GUESS (high)
    float weightedSum = 0.0f;  // src: GUESS (medium)
    float totalWeight = 1.0f;  // src: GUESS (medium)
    *(uint32_t*)&this->floatValue = 0;
    if (this->arraySize) {
        do {
            char* entries = (char*)this->interpArray;  // src: GUESS (medium)
            __int64 entryOffset = 0x20LL * idx;  // src: GUESS (low)
            NiInterpolator* child = *(NiInterpolator**)(entries + entryOffset);  // src: GUESS (medium)
            if (child) {
                float weight = *(float*)(entries + entryOffset + 0xC);  // src: GUESS (medium)
                if (weight > 0.0f) {
                    float t = time;  // src: GUESS (medium)
                    if (((char*)this)[0x18] & 1)
                        t = *(float*)(entries + entryOffset + 0x18);
                    unsigned negbits = 0xFF7FFFFFu;  // -FLT_MAX sentinel bit pattern
                    float neg = *(float*)&negbits;
                    if (t == neg) {
                        totalWeight = totalWeight - weight;
                    } else {
                        float childResult;  // src: GUESS (medium)
                        char ok = child->Update5(t, (NiObjectNET*)context, &childResult);  // retail +0x80 / +0x8f: xmm1 = the child's time (src: GUESS (low))
                        weight = *(float*)((char*)this->interpArray + entryOffset + 0xC);
                        if (!ok) {
                            totalWeight = totalWeight - weight;
                        } else {
                            hasValid = true;
                            this->floatValue = (float)(weight * childResult) + this->floatValue;
                        }
                    }
                }
            }
            ++idx;
        } while (idx < this->arraySize);
        weightedSum = this->floatValue;
    }
    float average = weightedSum / totalWeight;  // src: GUESS (medium)
    this->floatValue = average;
    if (hasValid) {
        *result = average;
        return 1;
    } else {
        unsigned fmax = 0xFF7FFFFFu;  // -FLT_MAX sentinel bit pattern
        *result = -*(float*)&fmax;
        *(uint32_t*)&this->floatValue = 0xFF7FFFFFu;
        return 0;
    }
}

// sub_140f68910  name: NiBlendFloatInterpolator::CreateObject  // src: FO4_PDB (order: between 140f688c0 and 140f68be0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 170, here 177)
// sub_140f68910: cloned from sub_140f68e30 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140f68910: NiBlendFloatInterpolator factory: under alloc-tag scope 0x3f allocate 0x50 bytes, run base ctor, set float at +0x48; returns object or null.
// static
void* NiBlendFloatInterpolator::CreateObject() {
    SKD_FN(140f68910);
    TagScope g(0x3f);
    return new Obj;
}

// sub_140f68e30  name: NiBlendFloatInterpolator::Create  // src: GUESS (confidence: medium) (factory: 0x50-byte alloc, base ctor, +0x48 float init)
// sub_140f68e30: NiBlendFloatInterpolator factory: under alloc-tag scope 0x3f allocate 0x50 bytes, run base ctor, set float at +0x48; returns object or null.
// static
void* NiBlendFloatInterpolator::Create() {
    SKD_FN(140f68e30);
    TagScope_140f68e30 g(0x3f);  // src: GUESS (medium) allocation tag scope for this object type
    return new Obj_140f68e30;
}
