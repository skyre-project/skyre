// NiMultiTargetTransformController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiMultiTargetTransformController.h
#include "types/NiBlendTransformInterpolator.h"
#include "types/NiMultiTargetTransformController.h"
#include <string.h>
#include "skd_ints.h"
extern "C" void MemoryManager_Free_0bac0(void* p);  // 14010bac0
extern "C" void crt_NiFree(const char* a);  // 140eaca30

// sub_140f5e490  name: NiMultiTargetTransformController::ReAllocateStorage  // src: FO4_PDB (NiMultiTargetTransformController::ReAllocateStorage, Diaphora partial match (Same rare KOKA hash, ratio 0.824), agrees with candidate rank 1)
// sub_140f5e490: grow-and-copy buffer at a1 (count +0x58, ptr +0x48/+0x50) when count < a2
__int64 NiMultiTargetTransformController::ReAllocateStorage(unsigned short usCount /* name src: FO4_PDB */) {
    SKD_FN(140f5e490);
    unsigned short oldCount = this->numInterps;  // src: GUESS (medium)
    unsigned short requestedCount = usCount;  // src: GUESS (low)
    s64 result;
    if (oldCount < usCount) {
        NiAVObject** oldTargets = this->targets;  // src: GUESS (medium)
        NiBlendTransformInterpolator* oldBlend = this->blendInterps;  // src: GUESS (medium)
        if (oldBlend) {
            // release the old blend interpolator; the refcount sits 8 bytes before the object
            if (*(void**)((char*)oldBlend - 8))
                ((void (*)(void*, int))(*(NiBlendTransformInterpolator_vtbl**)(oldBlend))->__vecDelDtor)(oldBlend, 3);
            else
                MemoryManager_Free_0bac0((char*)oldBlend - 8);
        }
        this->blendInterps = nullptr;
        this->targets = nullptr;
        this->AllocateStorage(requestedCount);
        memcpy(this->targets, oldTargets, (size_t)oldCount * 8);
        crt_NiFree((char*)oldTargets);
    }
    return result;
}
