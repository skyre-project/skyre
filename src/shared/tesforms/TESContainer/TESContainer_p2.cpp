// TESContainer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESContainer.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESContainer.cpp.
#include "types/TESContainer.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
// Opaque_1401e1070_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401e1070_item;
namespace {
// Struct_1401e1070_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of TESContainer at the same offsets
struct Struct_1401e1070_self {
    unsigned char _pad_0[0x8];
    void* containerObjectsA;            // 08  // src: FO4_PDB (confidence: medium) (TESContainer::pContainerObjectsA)
    unsigned int numContainerObjects;                 // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1401e1070_self) == 0x18, "Struct_1401e1070_self layout");
}
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);

// sub_1401e1070  name: TESContainer::AddToHead  // src: FO4_PDB (?AddToHead@TESContainer@@IEAAXPEAVContainerObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.4, gap 5.7)
void TESContainer::AddToHead(void* item__p) {
    SKD_FN(1401e1070);
    Struct_1401e1070_self* self /* src: GUESS (low) */ = (Struct_1401e1070_self*)this;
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
            newArr[j] = ((unsigned long long*)(self->containerObjectsA))[i];
            i = j;
        } while (j < self->numContainerObjects);
    }
    u64* oldArr /* src: GUESS (medium) */ = (u64*)self->containerObjectsA;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(oldArr, 0);  // free old block
    self->containerObjectsA = newArr;
    ++self->numContainerObjects;
}
