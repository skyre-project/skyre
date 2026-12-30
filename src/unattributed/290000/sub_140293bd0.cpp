// name: BSTHashMap::Destroy  // src: GUESS (confidence: low) (frees 0x18-byte entry array at self+0x20, releases per-entry value at +0x10, resets count/capacity)
// Tears down the 0x18-byte entry array at self+0x20 (per-entry release), then resets the header fields.
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140293bd0_HdrReset_hdr: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140293bd0_HdrReset_hdr {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_140293bd0_HdrReset_hdr) == 0x10, "Struct_140293bd0_HdrReset_hdr layout");
}

namespace {
// Struct_140293bd0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140293bd0_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140293bd0_entry_2) == 0x10, "Struct_140293bd0_entry_2 layout");
}

namespace {
// Struct_140293bd0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140293bd0_entry {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140293bd0_entry) == 0x18, "Struct_140293bd0_entry layout");
}

namespace {
// Struct_140293bd0_header: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140293bd0_header {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140293bd0_header) == 0x8, "Struct_140293bd0_header layout");
}

// Opaque_140293bd0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140293bd0_self;
extern "C" void EmptyFunction_94260();  // 140294260
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

namespace {
struct HdrReset {
    char* hdr;  // src: GUESS (medium) object whose count/capacity fields are reset on scope exit
    ~HdrReset() {
        // Reset the header fields at +4 and +0xc once the array is released.
        *(unsigned long long*)&((Struct_140293bd0_HdrReset_hdr*)hdr)->unk04[0] = 0;
        ((Struct_140293bd0_HdrReset_hdr*)hdr)->unk0C = 0;
    }
};
}

extern "C" void sub_140293bd0(clib::BSTScatterTableBody* header /* src: GUESS (medium) same object as self, byte-addressed */) {
    Struct_140293bd0_entry* entry = (Struct_140293bd0_entry*)*(char**)&header->entries;  // src: GUESS (medium) current entry in the 0x18-byte array
    if (entry) {
        HdrReset g = {(char*)header};
        int remaining = header->capacity;  // src: GUESS (medium) entry count
        if (remaining) {
            do {
                --remaining;
                if (entry->next) {
                    ((void (*)(void*, void*))EmptyFunction_94260)(entry, ((Struct_140293bd0_entry_2*)entry)->unk08);
                    entry->next = 0;
                }
                ++entry;
            } while (remaining);
            entry = (Struct_140293bd0_entry*)*(char**)&header->entries;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entry, false);
        header->entries = nullptr;
    } else {
        *(unsigned long long*)((Struct_140293bd0_header*)header)->unk04 = 0;
        *(int*)&header->good = 0;
    }
}
