// name: Actor::SetOrClearSlotBit  // src: GUESS (confidence: low) (lazy 0xC8-byte bitmap at +0x4A8, set/clear one bit)
#include "types/MemoryManager.h"
#include <windows.h>

// Opaque_1403e8410_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403e8410_block;

namespace {
// Struct_1403e8410_slotPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e8410_slotPtr {
    unsigned char _pad_0[0x4A8];
    void* bitmap;  // 4A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e8410_slotPtr) == 0x4B0, "Struct_1403e8410_slotPtr layout");
}

extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* TESRace_FaceRelatedData_ctor(void* p);  // 1403eafe0

// Lazily allocate per-slot bitmap block at +0x4A8, then set/clear one bit.
extern "C" long long sub_1403e8410(char* base /* src: GUESS (low) */, int slot /* src: GUESS (low) */, int row /* src: GUESS (low) */, unsigned int bit /* src: GUESS (medium) */, bool set /* src: GUESS (high) */) {
    long long rowIndex = row;  // src: GUESS (low)
    Struct_1403e8410_slotPtr* slotPtr = (Struct_1403e8410_slotPtr*)(base + (long long)slot * 8);  // src: GUESS (medium)
    char* bitmap = (char*)slotPtr->bitmap;  // src: GUESS (medium)
    if (!bitmap) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_1403e8410_block* block = (Opaque_1403e8410_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xC8, 0, 0);  // src: GUESS (medium)
        if (block)
            bitmap = (char*)TESRace_FaceRelatedData_ctor(block);
        else
            bitmap = 0;
        slotPtr->bitmap = bitmap;
    }
    unsigned int wordIndex = bit >> 5;  // src: GUESS (medium)
    unsigned int* word = (unsigned int*)(bitmap + 4 * (wordIndex + 8 * rowIndex));  // src: GUESS (medium)
    unsigned int mask = 1u << (bit - 0x20 * wordIndex);  // src: GUESS (medium)
    unsigned int oldWord = *word;  // src: GUESS (medium)
    if (set) {
        *word = mask | oldWord;
    } else {
        mask = oldWord & ~mask;
        *word = mask;
    }
    return mask;  // src: GUESS (low)
}
