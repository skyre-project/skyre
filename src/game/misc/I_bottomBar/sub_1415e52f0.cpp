// name: I_BottomBar::SetEntryFlagByName  // src: GUESS (confidence: medium) (nested scan over containers matching a name string, then ORs flag 0x800 into the matched entry)
// Scans a list of containers for an entry whose name equals a2; on match sets flag 0x800 on the entry and returns 1.
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415e52f0_nameStr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e52f0_nameStr {
    char* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e52f0_nameStr) == 0x20, "Struct_1415e52f0_nameStr layout");
}

namespace {
// Struct_1415e52f0_data: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e52f0_data {
    unsigned char _pad_0[0x50];
    unsigned int kind;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x14];
    void* nameHolder;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_1415e52f0_data) == 0x70, "Struct_1415e52f0_data layout");
}

namespace {
// Struct_1415e52f0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e52f0_entry {
    void* widget;                        // 00  src: GUESS (low)
    unsigned int flags;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1415e52f0_entry) == 0x10, "Struct_1415e52f0_entry layout");
}

namespace {
// Struct_1415e52f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e52f0_self {
    unsigned char _pad_0[0x78];
    void* containers;  // 78  src: GUESS (low)
    unsigned char _pad_80[0x8];
    unsigned int containerCount;  // 88  src: GUESS (medium)
    unsigned char _pad_8C[0x4];
};
static_assert(sizeof(Struct_1415e52f0_self) == 0x90, "Struct_1415e52f0_self layout");
}
extern "C" char DAT_141b58020[];
extern "C" char sub_1415e52f0(Struct_1415e52f0_self* self /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */) {
    unsigned long long index = 0;  // src: GUESS (medium)
    Struct_1415e52f0_entry* match = 0;  // src: GUESS (medium)
    if (self->containerCount == 0) return 0;
    for (;;) {
        char* containers = (char*)self->containers;  // src: GUESS (medium)
        unsigned long long offset = 8 * index;  // src: GUESS (medium)
        unsigned entryIndex = 0;  // src: GUESS (medium)
        if ((unsigned)((*(long long*)(*(char**)(containers + offset) + 0x60) - *(long long*)(*(char**)(containers + offset) + 0x58)) >> 3)) {
            for (;;) {
                char* container = *(char**)(containers + offset);  // src: GUESS (medium)
                Struct_1415e52f0_entry* entry = (Struct_1415e52f0_entry*)(*(void* (**)(void*, unsigned))(*(char**)container + 0xE0))(container, entryIndex);  // src: GUESS (medium)
                match = entry;
                if (entry) {
                    Struct_1415e52f0_data* data = (Struct_1415e52f0_data*)entry->widget;  // src: GUESS (medium)
                    if (data) {
                        if (data->kind == 1) {
                            Struct_1415e52f0_nameStr* nameStr;  // src: GUESS (medium)
                            char* nameHolder = (char*)data->nameHolder;  // src: GUESS (medium)
                            if (nameHolder) {
                                nameStr = (Struct_1415e52f0_nameStr*)(nameHolder + 0x58);
                                if (nameStr->capacity >= 0x10) nameStr = (Struct_1415e52f0_nameStr*)nameStr->next;
                            } else {
                                nameStr = (Struct_1415e52f0_nameStr*)str_Empty_19;
                            }
                            if (!strcmp(name, (char*)nameStr)) goto found;
                        }
                    }
                }
                containers = (char*)self->containers;
                if (++entryIndex >= (unsigned)((*(long long*)(*(char**)(containers + offset) + 0x60) - *(long long*)(*(char**)(containers + offset) + 0x58)) >> 3))
                    break;
            }
        }
        index = (unsigned)(index + 1);
        if ((unsigned)index >= self->containerCount) return 0;
    }
found:  // match holds the entry whose name equaled the argument
    match->flags |= 0x800;
    return 1;
}
