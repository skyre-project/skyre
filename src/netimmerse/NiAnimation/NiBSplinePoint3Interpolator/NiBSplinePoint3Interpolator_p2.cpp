// NiBSplinePoint3Interpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBSplinePoint3Interpolator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiBSplinePoint3Interpolator.cpp.
#include "types/NiBSplinePoint3Interpolator.h"
#include "types/MemoryManager.h"
#include "types/NiBSplineInterpolator.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void NiBSplineInterpolator_CopyMembers(void* a1, void* a2, void* a3);  // 140f97450
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
extern "C" char DAT_141a587f0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140cde250: MemoryManager::GetThreadScrapHeap
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

// sub_140f7ab50  name: NiBSplinePoint3Interpolator::CopyMembers  // src: FO4_PDB (NiBSplinePoint3Interpolator::CopyMembers, name bridge: our GUESS name, sim 1.00, call graph consistent)
unsigned int NiBSplinePoint3Interpolator::CopyMembers(NiBSplinePoint3Interpolator* dst /* src: GUESS (medium) */, void* kCloning /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140f7ab50);
    NiBSplineInterpolator_CopyMembers(this, dst, kCloning);
    dst->point3Value.x = this->point3Value.x;
    dst->point3Value.y = this->point3Value.y;
    dst->point3Value.z = this->point3Value.z;
    uint32_t lastCopied = this->point3CPHandle;  // this: GUESS (low) value stored to dst and returned to the caller
    dst->point3CPHandle = lastCopied;
    return lastCopied;  // this: GUESS (low)
}

// sub_140f7b060  name: NiBSplinePoint3Interpolator::Create  // src: GUESS (confidence: medium) (allocates 0x40-byte object, sets vtable)
// Allocates and constructs a NiBSplinePoint3Interpolator (0x40 bytes) under TLS alloc-tag scope 0x3f.
// static
NiBSplinePoint3Interpolator* NiBSplinePoint3Interpolator::Create() {
    SKD_FN(140f7b060);
    try {
        TagScope scope(0x3f);  // src: GUESS (high) RAII restore of alloc tag
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiBSplinePoint3Interpolator* interp = (NiBSplinePoint3Interpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, false);  // src: GUESS (medium)
        if (interp) {
            interp->Construct_140f97aa0(0, 0);  // src: GUESS (low)
            (*(void**)interp) = NiBSplinePoint3Interpolator_vftable;
            // 8-byte zero store covers unk30 and unk34
            *(unsigned long long*)&interp->point3Value.x = 0;
            interp->point3Value.z = 0;
            interp->point3CPHandle = 0xffff;
        }
        return interp;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
