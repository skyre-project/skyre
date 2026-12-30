// name: BSGraphics::State::FindCameraDataCache  // src: GUESS (confidence: high) (searches the camera data array at 0xB8 by NiCamera and jitter flag, returns its view data)
// sub_14101ccb0 -- find entry (stride 0x290) in array at +0xb8 (count +0xc8) with key qword == a2 and byte +0x284 == a3.
// Returns entry+0x10, or 0x10 when not found.
#include "types/NiCamera.h"

namespace {
// Struct_14101ccb0_entry_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14101ccb0_entry_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x288];
};
static_assert(sizeof(Struct_14101ccb0_entry_el) == 0x290, "Struct_14101ccb0_entry_el layout");
}

namespace {
// Struct_14101ccb0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14101ccb0_entry_2 {
    unsigned char _pad_0[0x10];
    unsigned char cameraData[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14101ccb0_entry_2) == 0x18, "Struct_14101ccb0_entry_2 layout");
}

namespace {
// Struct_14101ccb0_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14101ccb0_entry {
    unsigned char _pad_0[0x284];
    char unk284;  // 284
    unsigned char _pad_285[0xB];
};
static_assert(sizeof(Struct_14101ccb0_entry) == 0x290, "Struct_14101ccb0_entry layout");
}

namespace {
// Struct_14101ccb0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSGraphics::State at the same offsets
struct Struct_14101ccb0_self {
    unsigned char _pad_0[0xB8];
    void* cameraDataCache;  // B8
    unsigned char _pad_C0[0x8];
    unsigned int count;  // C8  src: GUESS (low)
    unsigned char _pad_CC[0x4];
};
static_assert(sizeof(Struct_14101ccb0_self) == 0xD0, "Struct_14101ccb0_self layout");
}
extern "C" char* sub_14101ccb0(Struct_14101ccb0_self* self /* src: GUESS (medium) */, NiCamera* key /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */) {
    unsigned count = self->count;  // src: GUESS (high)
    if (count) {
        Struct_14101ccb0_entry* entry = (Struct_14101ccb0_entry*)self->cameraDataCache;  // src: GUESS (high)
        char* entryEnd = (char*)((Struct_14101ccb0_entry_el*)entry)[(unsigned long long)count].unk00;  // src: GUESS (high)
        while ((char*)entry != entryEnd) {
            if (*(unsigned long long*)entry == ((unsigned long long)key) && entry->unk284 == flag)
                return (char*)((Struct_14101ccb0_entry_2*)entry)->cameraData;
            ++entry;
        }
    }
    return (char*)0x10;
}
