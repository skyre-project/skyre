// NiBSplineCompTransformInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBSplineCompTransformInterpolator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiBSplineCompTransformInterpolator.cpp.
#include "types/NiBSplineCompTransformInterpolator.h"
#include "types/MemoryManager.h"
#include "types/NiBSplineTransformInterpolator.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct NiBSplineTransformInterpolator;
struct NiCloningProcess;
extern "C" unsigned int NiBSplineTransformInterpolator_CopyMembers(NiBSplineTransformInterpolator* a1, void* a2, NiCloningProcess* a3);  // 140f7b320
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
struct NiBSplineBasisData;
struct NiBSplineData;
extern "C" char DAT_141a582c0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" NiBSplineTransformInterpolator* NiBSplineTransformInterpolator_ctor_7b710(NiBSplineTransformInterpolator* a1, NiBSplineData* a2, int a3, int a4, int a5, NiBSplineBasisData* a6);
// 140f7b710
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

// sub_140f79a30  name: NiBSplineCompTransformInterpolator::CopyMembers  // src: FO4_PDB (NiBSplineCompTransformInterpolator::CopyMembers, exact hash of the masked bytes, unique on both sides)
long long NiBSplineCompTransformInterpolator::CopyMembers(NiBSplineCompTransformInterpolator* pkDest /* name src: FO4_PDB */, long long kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f79a30);
    unsigned long long lastValue;  // src: GUESS (low)
    NiBSplineTransformInterpolator_CopyMembers((NiBSplineTransformInterpolator*)this, pkDest, (NiCloningProcess*)kCloning);
    pkDest->compScalarPositionOffset = this->compScalarPositionOffset;  // copies the 0x60..0x74 block (unk60..unk74)
    pkDest->compScalarPositionRange = this->compScalarPositionRange;
    pkDest->compScalarRotationOffset = this->compScalarRotationOffset;
    pkDest->compScalarRotationRange = this->compScalarRotationRange;
    pkDest->compScalarScaleOffset = this->compScalarScaleOffset;
    lastValue = (unsigned int)(*(uint32_t*)&this->compScalarScaleRange);
    *(uint32_t*)&pkDest->compScalarScaleRange = lastValue;
    return lastValue;
}

// sub_140f7a1a0  name: NiBSplineCompTransformInterpolator::Create  // src: GUESS (confidence: medium) (allocates 0x78 bytes, stores vtable, sets 0x7f7fffff sentinels)
// Allocates and constructs a NiBSplineCompTransformInterpolator (0x78 bytes) under TLS alloc-tag scope 0x3f.
// static
NiBSplineCompTransformInterpolator* NiBSplineCompTransformInterpolator::Create() {
    SKD_FN(140f7a1a0);
    try {
        TagScope scope(0x3f);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiBSplineCompTransformInterpolator* interp = (NiBSplineCompTransformInterpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x78, 0, false);  // src: GUESS (medium)
        if (interp) {
            NiBSplineTransformInterpolator_ctor_7b710((NiBSplineTransformInterpolator*)interp, 0, 0xffff, 0xffff, 0xffff, 0);  // src: GUESS (low)
            (*(void**)interp) = NiBSplineCompTransformInterpolator_vftable;
            *(uint32_t*)&interp->compScalarPositionOffset = 0x7f7fffff;
            *(uint32_t*)&interp->compScalarPositionRange = 0x7f7fffff;
            *(uint32_t*)&interp->compScalarRotationOffset = 0x7f7fffff;
            *(uint32_t*)&interp->compScalarRotationRange = 0x7f7fffff;
            *(uint32_t*)&interp->compScalarScaleOffset = 0x7f7fffff;
            *(uint32_t*)&interp->compScalarScaleRange = 0x7f7fffff;
        }
        return interp;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
