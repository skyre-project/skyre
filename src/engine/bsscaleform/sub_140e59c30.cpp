// name: BSUIScaleformData::Rescale  // src: GUESS (confidence: low) (divides integer fields across three sub-tables by one divisor, returns self; class and name are gues)
// sub_140e59c30: divide array elements across three sub-tables by factor
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140e59c30_group: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e59c30_group {
    unsigned char _pad_0[0x20];
    unsigned long long elemData;           // 20  src: GUESS (low)
    unsigned long long elementCount;           // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e59c30_group) == 0x30, "Struct_140e59c30_group layout");
}

namespace {
// Struct_140e59c30_groupList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e59c30_groupList {
    unsigned char _pad_0[0x10];
    unsigned long long entries;           // 10  src: GUESS (medium)
    unsigned long long count;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e59c30_groupList) == 0x20, "Struct_140e59c30_groupList layout");
}

namespace {
// Struct_140e59c30_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e59c30_self {
    unsigned char _pad_0[0x58];
    unsigned long long groupList;           // 58  src: GUESS (low)
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
};
static_assert(sizeof(Struct_140e59c30_self) == 0x70, "Struct_140e59c30_self layout");
}

extern "C" uint64_t* sub_140e59c30(Struct_140e59c30_self* self /* src: GUESS (low) */, uint32_t divisor /* src: GUESS (medium) */) {
    // Table 1: a list of groups, each holding an array of 16-byte elements.
    Struct_140e59c30_groupList* groupList = (Struct_140e59c30_groupList*)self->groupList;  // src: GUESS (low)
    u64 groupIdx = 0;  // src: GUESS (low)
    if (groupList->count > 0) {
        do {
            Struct_140e59c30_group* group = (Struct_140e59c30_group*)*(uint64_t*)(groupList->entries + groupIdx * 8);  // src: GUESS (low)
            u64 elemIdx = 0;  // src: GUESS (low)
            if (group->elementCount > 0) {
                u64 elemOffset = 0;  // src: GUESS (low)
                do {
                    uint64_t elemData = group->elemData;  // src: GUESS (low)
                    elemOffset += 0x10;
                    elemIdx++;
                    *(uint64_t*)(elemData + elemOffset - 8) /= (uint64_t)divisor;
                } while (elemIdx < group->elementCount);
            }
            groupIdx++;
        } while (groupIdx < groupList->count);
    }

    // Table 2: 32-bit field plus 64-bit field per 0x20-byte element.
    Struct_140e59c30_groupList* table2 = (Struct_140e59c30_groupList*)self->unk60;  // src: GUESS (low)
    u64 idx2 = 0;  // src: GUESS (low)
    if (table2->count > 0) {
        u64 offset2 = 0;  // src: GUESS (low)
        do {
            uint64_t data2a = table2->entries;  // src: GUESS (low)
            offset2 += 0x20;
            idx2++;
            *(uint32_t*)(data2a + offset2 - 0x10) /= divisor;
            uint64_t data2b = table2->entries;  // src: GUESS (low)
            *(uint64_t*)(data2b + offset2 - 8) /= (uint64_t)divisor;
        } while (idx2 < table2->count);
    }

    // Table 3: 64-bit field per 0x18-byte element.
    Struct_140e59c30_groupList* table3 = (Struct_140e59c30_groupList*)self->unk68;  // src: GUESS (low)
    u64 idx3 = 0;  // src: GUESS (low)
    if (table3->count > 0) {
        u64 offset3 = 0;  // src: GUESS (low)
        do {
            uint64_t data3 = table3->entries;  // src: GUESS (low)
            offset3 += 0x18;
            idx3++;
            *(uint64_t*)(data3 + offset3 - 8) /= (uint64_t)divisor;
        } while (idx3 < table3->count);
    }

    return (uint64_t*)self;  // src: GUESS (low)
}
