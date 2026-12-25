// NiFloatController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiFloatController.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiFloatController.cpp.
#include "types/NiFloatData.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/NiObject.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiFloatController.h"
#include "skd_ints.h"
extern "C" char DAT_14181fa18[];
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" unsigned char DAT_14331eb80[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" NiObject* NiObject_ctor(NiObject* self /* src: GUESS (low) */);  // 140edcbc0

// sub_140f98420  name: NiFloatController::ReplaceAnim  // src: FO4_PDB (NiFloatController::ReplaceAnim, Diaphora partial match (Local affinity, ratio 0.754), agrees with candidate rank 1)
// sub_140f98420: NiFloatData-style refcounted holder init/swap, then fill of result from a3 table.
unsigned int NiFloatController::ReplaceAnim(int uiNumKeys /* name src: FO4_PDB */, unsigned int* pkKeys /* name src: FO4_PDB */, int eType /* name src: FO4_PDB */) {
    SKD_FN(140f98420);
    s64 index64 = eType;  // src: GUESS (low)  widened index for table lookup
    NiFloatData* newHolder;  // src: GUESS (low)
    if (this->floatData == 0) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiFloatData* holder = (NiFloatData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
        newHolder = holder;
        if (holder) {
            NiObject_ctor(holder);
            *(void**)newHolder = NiFloatData_vftable;
            newHolder->numKeys = 0;
            newHolder->keys = 0;
            newHolder->type = 0;
            newHolder->keySize = 0;
        } else {
            newHolder = 0;
        }
        NiFloatData* prev = this->floatData;  // src: GUESS (medium)  previous holder being replaced
        if (((char*)prev) != (char*)newHolder) {
            if (newHolder)
                _InterlockedIncrement((volatile long*)&newHolder->_refCount);
            this->floatData = newHolder;
            if (prev && _InterlockedExchangeAdd((volatile long*)&prev->_refCount, -1) == 1)
                ((NiRefObject*)prev)->DeleteThis();
        }
    }
    this->floatData->ReplaceAnim((NiFloatKey*)pkKeys, uiNumKeys, eType);
    int stride = NiAnimationKey_ms_keysizes[index64];  // src: GUESS (medium)  per-index element size
    this->lastIdx = 0;
    unsigned int firstValue = *pkKeys;  // src: GUESS (medium)
    *(unsigned int*)&this->loKeyTime = firstValue;
    unsigned int offset = (unsigned int)(uiNumKeys - 1) * (unsigned int)stride;  // src: GUESS (medium)
    *(unsigned int*)&this->hiKeyTime = *(unsigned int*)((char*)pkKeys + offset);
    return firstValue;  // src: GUESS (low)
}
