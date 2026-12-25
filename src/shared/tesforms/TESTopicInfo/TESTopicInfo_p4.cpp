// TESTopicInfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESTopicInfo.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with TESTopicInfo.cpp.
#include "types/MemoryManager.h"
#include "types/TESTopicInfo.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403f41f0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403f41f0_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403f41f0_entry_2) == 0x10, "Struct_1403f41f0_entry_2 layout");
}

namespace {
// Struct_1403f41f0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403f41f0_this {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
};
static_assert(sizeof(Struct_1403f41f0_this) == 0x10, "Struct_1403f41f0_this layout");
}

namespace {
// Struct_1403f41f0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403f41f0_entry {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1403f41f0_entry) == 0x18, "Struct_1403f41f0_entry layout");
}
extern "C" void EmptyFunction_f47c0(void*, void*);  // 1403f47c0
extern "C" char DAT_14369ac98[];
extern "C" MemoryManager DAT_14369a810;

// sub_1403f41f0  name: TESTopicInfo::ClearResponseData  // src: GUESS (confidence: medium) (frees the 0x18-stride entry array at self+0x20 via MemoryManager::Deallocate, releases per-entry poi)
// Tears down a 0x18-stride entry array at self+0x20 (count at +4) and resets the header.
void TESTopicInfo::ClearResponseData_1403f41f0() {
    SKD_FN(1403f41f0);
    Struct_1403f41f0_entry* entry = (Struct_1403f41f0_entry*)this->parentTopic;  // src: GUESS (medium) entry array base
    if (entry) {
        int count = ((Struct_1403f41f0_this*)this)->unk04;  // src: GUESS (medium) entry count
        if (count) {
            do {
                --count;
                if (entry->unk10) {
                    EmptyFunction_f47c0(entry, ((Struct_1403f41f0_entry_2*)entry)->unk08);
                    entry->unk10 = 0;
                }
                ++entry;
            } while (count);
            entry = (Struct_1403f41f0_entry*)this->parentTopic;
        }
        // one-time init of the allocator before freeing the array
        if (*(int*)MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entry, false);
        *(unsigned long long*)&((Struct_1403f41f0_this*)this)->unk04 = 0;
        this->parentTopic = 0;
        ((Struct_1403f41f0_this*)this)->unk0C = 0;
    } else {
        *(unsigned long long*)&((Struct_1403f41f0_this*)this)->unk04 = 0;
        ((Struct_1403f41f0_this*)this)->unk0C = 0;
    }
}
