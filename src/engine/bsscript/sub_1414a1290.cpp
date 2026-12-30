// name: BSScript::Stack::ClearEntries  // src: GUESS (confidence: medium) (called from Stack dtor; frees each non-null 16-byte entry via MemoryManager::Deallocate, then zeroes)
// sub_1414a1290: if inline/heap array at +8 is non-null, release each non-null entry via sub_140cde6a0, then sub_140ce2900(a1) and zero count at +0x38; tail-calls nullsub.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414a1290_recBytes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a1290_recBytes {
    unsigned char _pad_0[0x8];
    unsigned char elements[0x30];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int count;                 // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a1290_recBytes) == 0x3C, "Struct_1414a1290_recBytes layout");
}

extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1414a1290(int* rec /* src: GUESS (medium) (record with flag at +0, array at +8, count at +0x38) */) {
    int flag = rec[0];  // src: GUESS (medium) (sign bit selects inline vs heap storage)
    Struct_1414a1290_recBytes* recBytes = (Struct_1414a1290_recBytes*)rec;  // src: GUESS (low)
    void** cursor = (void**)&recBytes->elements;  // src: GUESS (medium)
    void** arrayData = (void**)&recBytes->elements;  // src: GUESS (medium)
    if (flag >= 0)
        arrayData = (void**)*cursor;
    unsigned* entryCount = &recBytes->count;  // src: GUESS (medium)
    if (arrayData) {
        if (flag >= 0)
            cursor = (void**)*cursor;
        if (*entryCount) {
            unsigned long long remaining = *entryCount;  // src: GUESS (medium)
            do {
                void* entry = *cursor;  // src: GUESS (medium)
                if (entry) {
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    MemoryManager_Instance_cbuffer.Deallocate(entry, false);  // MemoryManager::Deallocate
                }
                cursor += 2;  // entries are two pointers wide
                --remaining;
            } while (remaining);
        }
        BSTSmallArrayHeapAllocatorCore_Deallocate(rec);  // ReleaseOwnedBuffer
        *entryCount = 0;
    }
    BSTArrayBase_dtor_e0ca0();
}
