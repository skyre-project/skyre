// name: ReleaseRecordRange  // src: GUESS (confidence: low) (loops count records at 0x40 stride, deallocates slot +0x10 via MemoryManager::Deallocate, releases t)
// sub_140575f40: loop over a3 records at a1->base + (a2<<6) + 0x28, releasing the three slots of each record.
#include "types/Struct_140575240.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140575f40_record: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140575f40_record {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x28];
};
static_assert(sizeof(Struct_140575f40_record) == 0x40, "Struct_140575f40_record layout");
}

// Opaque_140575f40_slot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140575f40_slot;

extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_140575f40(Struct_140575240* recordTable /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    if (count) {
        try {
            Struct_140575f40_record* record = (Struct_140575f40_record*)((char*)recordTable->records + ((unsigned long long)index << 6) + 0x28);  // src: GUESS (medium)
            unsigned remaining = count;  // src: GUESS (high)
            do {
                Opaque_140575f40_slot* slot = (Opaque_140575f40_slot*)record->unk10;  // src: GUESS (medium)
                if (slot) {
                    // the allocator's one-time init guard must be set before freeing
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    MemoryManager_Instance_cbuffer.Deallocate(slot, false);
                }
                FreeBlockAndNull(record);
                FreeBlockAndNull((char*)record - 0x10);
                FreeBlockAndNull((char*)record - 0x20);
                ++record;
                --remaining;
            } while (remaining);
        } catch (...) {
            throw;
        }
    }
}
