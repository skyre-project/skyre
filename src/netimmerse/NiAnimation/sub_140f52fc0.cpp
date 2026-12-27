// name: NiTPointerMap::Clear  // src: GUESS (confidence: low) (walks 0x18-byte entries, releases live slots at +0x10, resets count and buffer, called from NiContro)
// sub_140f52fc0: teardown of an array-owning object (walk 0x18-byte entries, release live slots, reset header).
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f52fc0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f52fc0_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f52fc0_entry_2) == 0x10, "Struct_140f52fc0_entry_2 layout");
}

namespace {
// Struct_140f52fc0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f52fc0_entry {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140f52fc0_entry) == 0x18, "Struct_140f52fc0_entry layout");
}

namespace {
// Struct_140f52fc0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f52fc0_self {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f52fc0_self) == 0x8, "Struct_140f52fc0_self layout");
}

extern "C" void BSFixedString_Release(void* str) throw(...);  // 140eb1100: BSFixedString::Release
extern "C" void EmptyFunction_53990(void*, void*) throw(...);  // 140f53990
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct ScatterEntry40f52fc0 {
    unsigned long long key;  // a BSFixedString
    unsigned long long value;
    ScatterEntry40f52fc0* next;
};
struct ScatterTable40f52fc0 {
    unsigned int unk00;
    unsigned int capacity;
    unsigned int freeCount;
    unsigned int lastFree;
    void* sentinel;
    void* unk18;
    ScatterEntry40f52fc0* entries;

    void ReleaseEntries() {
        ScatterEntry40f52fc0* storage = entries;
        // one-time init of the allocator before freeing the array
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(storage, false);
    }
    void ClearEach(bool releaseStorage) {
        ScatterEntry40f52fc0* entry = entries;
        if (entry) {
            unsigned int count = capacity;
            while (count--) {
                if (entry->next) {
                    EmptyFunction_53990(entry, &entry->value);
                    entry->next = 0;
                    BSFixedString_Release(&entry->key);
                }
                ++entry;
            }
            if (releaseStorage) {
                ReleaseEntries();
                capacity = 0;
                freeCount = 0;
                entries = 0;
                lastFree = 0;
                return;
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        lastFree = capacity;
    }
};
}

// body: MUDCRAB (unmapped/support/ScatterTable_f52fc0.cpp)
extern "C" void sub_140f52fc0(clib::BSTScatterTableBody* self /* src: GUESS (medium) */) noexcept {
    ((ScatterTable40f52fc0*)self)->ClearEach(true);
}
