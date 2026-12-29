// FormEntryArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FormEntryArray.h
#include "types/FormEntryArray.h"
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void BSStaticArray_TESFile_AllocateElements(FormEntryArray* self);  // 1401e2d10
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

// sub_1401e2770  name: FormEntryArray::InitQWordArrayFromSource  // src: GUESS (confidence: low) (sets count at self+8, allocates via sub_1401e2d10, then copies count qwords from src into data)
// sub_1401e2770: init array-view {data, count} and copy count qwords from src into data; returns self
FormEntryArray* FormEntryArray::InitQWordArrayFromSource(char* src /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(1401e2770);
    unsigned int index = 0;  // src: GUESS (medium)
    this->count = count;  // array-view layout: data at +0, count at +8
    this->data = 0;
    BSStaticArray_TESFile_AllocateElements(this);
    if (this->count) {
        do {
            u64 slot = index;  // src: GUESS (low)
            index++;
            *(unsigned long long*)(8 * slot + (char*)this->data) =
                *(unsigned long long*)(8 * slot + src);
        } while (index < this->count);
    }
    return this;
}

// sub_1401e2d10  name: BSStaticArray<TESFile *>::AllocateElements  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSStaticArray<TESFile *>::AllocateElements: gets memory for as many pointers as the array counts, null for none; the lists of a form's source files are made with it)
// sub_1401e2d10 -- n=this[8] (u32); if n: this[0] = MM alloc(n<<3) (lazy MM init); else this[0]=0.
void FormEntryArray::AllocateEntryArray() {
    SKD_FN(1401e2d10);
    unsigned int count = this->count;  // src: GUESS (medium)
    if (count != 0) {
        // lazy-init the memory manager on first use (MemoryManager::OneTimeInit), then allocate count * 8 bytes (MemoryManager::GetThreadScrapHeap)
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        this->data = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)count << 3, 0, 0);
        return;
    }
    this->data = 0;
}
