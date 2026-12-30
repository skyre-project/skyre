// name: ReleaseRecordArray  // src: GUESS (confidence: medium) (walks 0x18-byte records at self+0x20, frees payloads, deallocates array, zeroes count and capacity)
// sub_1403eb4e0: cloned from sub_140436a80 (same instruction shape; address references re-pointed by shapeclone.py)
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_1403eb4e0: release array of 0x18-byte records at this+0x20 (count at +4), reset header
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403eb4e0_records: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403eb4e0_records {
    unsigned char _pad_0[0x8];
    char* heldRef;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403eb4e0_records) == 0x18, "Struct_1403eb4e0_records layout");
}

namespace {
// Struct_1403eb4e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403eb4e0_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int good;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* records;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1403eb4e0_self) == 0x28, "Struct_1403eb4e0_self layout");
}

extern "C" void EmptyFunction_ebea0();  // 1403ebea0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" long long sub_1403eb4e0(Struct_1403eb4e0_self* self /* src: GUESS (medium) */) {
    Struct_1403eb4e0_records* records = (Struct_1403eb4e0_records*)self->records;  // src: GUESS (medium) record array base
    s64 result;  // src: GUESS (low) never assigned on this path
    if (records) {
        int remaining = self->capacity;  // src: GUESS (medium) record count
        if (remaining) {
            do {
                --remaining;
                // Release the record's payload only if it was set.
                if (records->next) {
                    ((void (*)(void*, void*))EmptyFunction_ebea0)(records, &records->heldRef);
                    records->next = 0;
                    NiRefObject* owner = (NiRefObject*)records->heldRef;  // src: GUESS (medium) refcounted object
                    if (owner && _InterlockedExchangeAdd((volatile long*)&owner->_refCount, -1) == 1)
                        owner->DeleteThis();
                    BSFixedString_Release(records);
                }
                ++records;
            } while (remaining);
            records = (Struct_1403eb4e0_records*)self->records;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(records, false);
        *(unsigned long long*)&self->capacity = 0;
        self->records = 0;
        self->good = 0;
    } else {
        *(unsigned long long*)&self->capacity = 0;
        self->good = 0;
    }
    return result;
}
