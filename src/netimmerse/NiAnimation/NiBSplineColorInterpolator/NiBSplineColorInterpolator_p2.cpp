// NiBSplineColorInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBSplineColorInterpolator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiBSplineColorInterpolator.cpp.
#include <intrin.h>
#include "types/NiBSplineColorInterpolator.h"
#include "types/MemoryManager.h"
#include "types/NiBSplineInterpolator.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct NiBSplineInterpolator;
struct NiCloningProcess;
extern "C" void* NiBSplineInterpolator_CopyMembers(NiBSplineInterpolator*, NiBSplineInterpolator*, NiCloningProcess*);  // 140f97450
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
extern "C" char DAT_141a57880[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140cde250
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

// sub_140f77f10  name: NiBSplineColorInterpolator::CopyMembers  // src: FO4_PDB (NiBSplineColorInterpolator::CopyMembers, obj order: same position between paired neighbours, sim 0.71)
unsigned int NiBSplineColorInterpolator::CopyMembers(NiBSplineColorInterpolator* dst /* src: GUESS (medium) */, void* kCloning /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140f77f10);
    NiBSplineInterpolator_CopyMembers(this, dst, (NiCloningProcess*)kCloning);
    // copy the 16-byte float block at 0x30 (unk30..unk3C)
    _mm_storeu_ps(&dst->colorAValueR, _mm_loadu_ps(&this->colorAValueR));
    unsigned int value = this->colorACPHandle;  // this: GUESS (medium)
    dst->colorACPHandle = value;
    return value;  // this: GUESS (low)
}

// sub_140f783f0  name: NiBSplineColorInterpolator::Create  // src: GUESS (confidence: medium) (allocates 0x48 bytes, stores vtable, sets fields 0x30/0x38/0x40)
// Allocates and constructs a NiBSplineColorInterpolator (0x48 bytes) under TLS alloc-tag scope 0x3f.
// static
NiBSplineColorInterpolator* NiBSplineColorInterpolator::Create() {
    SKD_FN(140f783f0);
    try {
        TagScope scope(0x3f);  // src: GUESS (medium)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiBSplineColorInterpolator* obj = (NiBSplineColorInterpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (high)
        if (obj) {
            obj->Construct_140f97aa0(0, 0);  // src: GUESS (low)
            (*(void**)obj) = NiBSplineColorInterpolator_vftable;
            // colorAValue (R,G,B,A) is zeroed as two 8-byte stores spanning two floats each
            *(unsigned long long*)&obj->colorAValueR = 0;
            *(unsigned long long*)&obj->colorAValueB = 0;
            obj->colorACPHandle = 0xffff;
        }
        return obj;
    } catch (...) {
        throw;
    }
}
