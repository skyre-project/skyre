// name: ClearEntriesAndFreeBuffer  // src: GUESS (confidence: medium) (loops 0x18-stride entries nulling slot +0x10, then deallocates buffer and zeroes count/capacity fiel)
// sub_1401f41c0: clear array entries (0x18 stride, slot +0x10 nulled via sub_140eb1100), then reset container fields.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401f41c0_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f41c0_entries_2 {
    unsigned char _pad_0[0x8];
    unsigned char mappedItem[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1401f41c0_entries_2) == 0x10, "Struct_1401f41c0_entries_2 layout");
}

namespace {
// Struct_1401f41c0_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f41c0_entries {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f41c0_entries) == 0x18, "Struct_1401f41c0_entries layout");
}

namespace {
// Struct_1401f41c0_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f41c0_container {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int good;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1401f41c0_container) == 0x28, "Struct_1401f41c0_container layout");
}

extern "C" void EmptyFunction_901f0();  // 1401901f0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1401f41c0(Struct_1401f41c0_container* container /* src: GUESS (medium) */) {
    try {
        Struct_1401f41c0_entries* entries = (Struct_1401f41c0_entries*)container->entries;  // src: GUESS (medium)
        if (entries) {
            int remaining = container->capacity;  // src: GUESS (medium)
            if (remaining) {
                do {
                    --remaining;
                    if (entries->next) {
                        ((void (*)(char*, char*))EmptyFunction_901f0)((char*)entries, (char*)((Struct_1401f41c0_entries_2*)entries)->mappedItem);
                        entries->next = 0;
                        BSFixedString_Release(entries);
                    }
                    ++entries;
                } while (remaining);
                entries = (Struct_1401f41c0_entries*)container->entries;
            }
            // one-time init guard for the memory manager
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(entries, false);
            *(long long*)&container->capacity = 0;
            container->entries = 0;
            container->good = 0;
        } else {
            *(long long*)&container->capacity = 0;
            container->good = 0;
        }
    } catch (...) {
        throw;
    }
}
