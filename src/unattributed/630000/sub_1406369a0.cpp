// Clears per-entry 0x28-byte records at this+0x20 (count at +4), then resets the array via sub_140cde6a0 and zeroes the header fields.
// name: Clear  // src: GUESS (confidence: medium) (clears entry array then zeroes header fields)
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1406369a0_records_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406369a0_records_2 {
    unsigned char _pad_0[0x8];
    unsigned char mappedItem[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1406369a0_records_2) == 0x10, "Struct_1406369a0_records_2 layout");
}

namespace {
// Struct_1406369a0_records: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406369a0_records {
    unsigned char _pad_0[0x20];
    void* next;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406369a0_records) == 0x28, "Struct_1406369a0_records layout");
}

namespace {
// Struct_1406369a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406369a0_self {
    unsigned char _pad_0[0x4];
    int recordsLeft;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    unsigned int good;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* records;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1406369a0_self) == 0x28, "Struct_1406369a0_self layout");
}

extern "C" void EmptyFunction_36d00();  // 140636d00
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_1406369a0(Struct_1406369a0_self* self) {
    Struct_1406369a0_records* records = (Struct_1406369a0_records*)self->records;  // src: GUESS (medium) (first 0x28-byte record of the array)
    if (records) {
        int recordsLeft = self->recordsLeft;  // src: GUESS (medium) (record count)
        if (recordsLeft) {
            do {
                --recordsLeft;
                if (records->next) {  // record has a live pointer at +0x20
                    ((void (*)(void*, void*))EmptyFunction_36d00)(records, ((Struct_1406369a0_records_2*)records)->mappedItem);
                    records->next = 0;
                }
                ++records;
            } while (recordsLeft);
            records = (Struct_1406369a0_records*)self->records;
        }
        if (MemoryManager_Instance_uiinitFence != 2)  // one-time init guard for the memory manager
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // sub_140cde6a0 is MemoryManager::Deallocate
        MemoryManager_Instance_cbuffer.Deallocate(records, false);
        *(unsigned long long*)&self->recordsLeft = 0;
        self->records = 0;
        self->good = 0;
    } else {
        *(unsigned long long*)&self->recordsLeft = 0;
        self->good = 0;
    }
}
