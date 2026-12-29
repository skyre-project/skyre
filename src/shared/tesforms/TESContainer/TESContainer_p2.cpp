// TESContainer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESContainer.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESContainer.cpp.
#include "types/TESContainer.h"
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
// Opaque_1401e1070_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401e1070_item;
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);

// sub_1401e1070  name: TESContainer::AddToHead  // src: FO4_PDB (?AddToHead@TESContainer@@IEAAXPEAVContainerObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.4, gap 5.7)
void TESContainer::AddToHead(void* item__p) {
    SKD_FN(1401e1070);
    clib::TESContainer* self /* src: GUESS (low) */ = (clib::TESContainer*)this;
    Opaque_1401e1070_item* item /* src: GUESS (medium) */ = (Opaque_1401e1070_item*)item__p;
    unsigned int count /* src: GUESS (medium) */ = self->numContainerObjects + 1;
    u64 hi;
    unsigned long long lo = _umul128(8, count, &hi);
    u64 sz = hi ? ~0ULL : lo;  // saturate on overflow
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    unsigned long long* newArr /* src: GUESS (medium) */ = (unsigned long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, 0);
    newArr[0] = (unsigned long long)item;
    unsigned int i = 0;
    if (self->numContainerObjects) {
        unsigned int j;
        do {
            j = i + 1;
            newArr[j] = ((unsigned long long*)(self->containerObjects))[i];
            i = j;
        } while (j < self->numContainerObjects);
    }
    u64* oldArr /* src: GUESS (medium) */ = (u64*)self->containerObjects;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(oldArr, 0);  // free old block
    self->containerObjects = newArr;
    ++self->numContainerObjects;
}
