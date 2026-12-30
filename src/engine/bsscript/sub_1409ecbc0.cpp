// name: BSScriptArray_ReleaseElements  // src: GUESS (confidence: low) (frees per-element refs at +0x20 block, deallocates via MemoryManager, zeroes count and header)
// Releases the 0x30-byte element array at self+0x20 (per-element cleanup), then resets the header.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1409ecbc0_record_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409ecbc0_record_b {
    int type;                          // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];          // 04
};
}

namespace {
// Struct_1409ecbc0_record: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1409ecbc0_record {
    unsigned char _pad_0[0x8];
    void* boundScript;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x18];
};
static_assert(sizeof(Struct_1409ecbc0_record) == 0x30, "Struct_1409ecbc0_record layout");
}

namespace {
// Struct_1409ecbc0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409ecbc0_self {
    unsigned char _pad_0[0x4];
    int remainingCount;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    unsigned int lastFreeIndex;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* elementBase;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1409ecbc0_self) == 0x28, "Struct_1409ecbc0_self layout");
}
extern "C" void BSScript_Object_ReleaseHeld(void* pp) noexcept;  // 140383b70
extern "C" void BSScript_BoundScript_DecRef(void* self);  // 140630200
extern "C" void EmptyFunction_f1910(void*, void*);  // 1409f1910
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1409ecbc0(Struct_1409ecbc0_self* self /* src: GUESS (high) */) {
    char* elementBase = (char*)self->elementBase;  // src: GUESS (medium) (array base at +0x20)
    if (elementBase) {
        int remainingCount = self->remainingCount;  // src: GUESS (medium) (element count at +4)
        if (remainingCount) {
            Struct_1409ecbc0_record* record = (Struct_1409ecbc0_record*)(elementBase + 0x18);  // src: GUESS (medium) (per-element record, 0x30 stride)
            do {
                --remainingCount;
                if (record->next) {
                    EmptyFunction_f1910(elementBase, (char*)record - 0x10);
                    record->next = 0;
                    if (((Struct_1409ecbc0_record_b*)record)[-1].type == 1) {
                        BSScript_BoundScript_DecRef(record->boundScript);
                        BSScript_BoundScript_DecRef(*(void**)record);
                        BSScript_Object_ReleaseHeld((char*)record - 8);
                    }
                }
                elementBase += 0x30;
                ++record;
            } while (remainingCount);
            elementBase = (char*)self->elementBase;
        }
        // One-time init guard before releasing the block.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(elementBase, false);
        *(unsigned long long*)&self->remainingCount = 0;
        self->elementBase = 0;
        self->lastFreeIndex = 0;
    } else {
        *(unsigned long long*)&self->remainingCount = 0;
        self->lastFreeIndex = 0;
    }
}
