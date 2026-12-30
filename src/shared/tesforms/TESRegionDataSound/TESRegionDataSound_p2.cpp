// TESRegionDataSound: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESRegionDataSound.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESRegionDataSound.cpp.
#include "types/TESRegionDataSound.h"

namespace {
// Struct_140253820_dataHeader: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140253820_dataHeader {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char entryCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140253820_dataHeader) == 0x18, "Struct_140253820_dataHeader layout");
}

// Opaque_140253160_elem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140253160_elem;
namespace {
// Struct_140253010_arrayHeader: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140253010_arrayHeader {
    long long soundCursor;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int allocCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140253010_arrayHeader) == 0x18, "Struct_140253010_arrayHeader layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void BSTArrayBase_MoveItems(void* cnt, void* arr, int idx, int idx1, int n, int esz);  // 140ce0980
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// sub_140253010  name: TESRegionDataSound::ClearSoundList  // src: FO4_PDB (?ClearSoundList@TESRegionDataSound@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 6.9)
long long TESRegionDataSound::ClearSoundList() {
    SKD_FN(140253010);
    Struct_140253010_arrayHeader* arrayHeader = (Struct_140253010_arrayHeader*)&this->sounds;  // BSTArray header at +0x18  // src: GUESS (high)
    long long soundCursor;  // src: GUESS (medium)
    long long soundsEnd;  // src: GUESS (medium)
    if (this->sounds.size)
        soundCursor = arrayHeader->soundCursor;
    else
        soundCursor = 0;
    for (;;) {
        unsigned allocCount = arrayHeader->allocCount;  // src: GUESS (medium)
        soundsEnd = allocCount ? arrayHeader->soundCursor + 8LL * allocCount : 0LL;
        if (soundsEnd == soundCursor)
            break;
        // release each sound with flags 0x10
        operator_delete_sized(*(void**)soundCursor, 0x10);
        soundCursor += 8;
    }
    if (arrayHeader->soundCursor) {
        BSTArrayHeapAllocator_Deallocate(arrayHeader);  // free the array buffer  // src: GUESS (low)
        arrayHeader->allocCount = 0;
    }
    return soundsEnd;  // src: GUESS (low)
}

// sub_140253160  name: TESRegionDataSound::RemoveSoundAt  // src: GUESS (confidence: medium) (removes element at index k from the sounds array, frees it, shifts tail, returns bool)
// sub_140253160 -- remove element at index k from array (count +0x28 (u32), arr +0x18), free it with
// sub_1415a743c(elem, 0x10); if count==1 zero count, else memmove tail via sub_140ce0980 and decrement count.
bool TESRegionDataSound::RemoveSoundAt(unsigned int k /* src: GUESS (medium) */) {
    SKD_FN(140253160);
    unsigned int count = this->sounds.size;  // src: GUESS (medium)
    int* pc = (int*)&this->sounds.size;  // src: GUESS (medium) pointer to the array count field
    if (k < count) {
        void** arr = (void**)this->sounds.data;  // src: GUESS (medium) backing store of sounds
        Opaque_140253160_elem* elem = (Opaque_140253160_elem*)arr[k];  // src: GUESS (medium) element being removed and freed
        if (count == 1) {
            if (arr != nullptr) {
                *pc = 0;
            }
        } else {
            // shift the tail down over the removed slot, then shrink the count
            BSTArrayBase_MoveItems(pc, arr, k, k + 1, (count - k) - 1, 8);
            *pc = *pc - 1;
        }
        operator_delete_sized(elem, 0x10);
        return true;
    }
    return false;
}

// sub_140253820  name: TESRegionDataSound::Reset  // src: GUESS (confidence: medium) (conditionally releases the holder at +0x08, zeroes its count, then clears the sounds array and frees)
// sub_140253820: conditional reset of a holder at a1+8, then calls ca0 and f30 on it.
void TESRegionDataSound::Reset() {
    SKD_FN(140253820);
    try {
        Struct_140253820_dataHeader* dataHeader = ((Struct_140253820_dataHeader*)&this->dataHeader);  // holder at +0x08
        unsigned char* target;  // src: GUESS (low) either holder+0x10 or the sounds array
        if (dataHeader->entries) {
            // holder is live: free its buffer, then zero the count at +0x18
            BSTArrayHeapAllocator_Deallocate(dataHeader);
            target = (unsigned char*)&dataHeader->entryCount;
            *(int*)target = 0;
        } else {
            target = (unsigned char*)&this->sounds;
        }
        BSTArrayBase_dtor_e0ca0(target);
        BSTArrayHeapAllocator_dtor(dataHeader);
    } catch (...) {
        throw;
    }
}
