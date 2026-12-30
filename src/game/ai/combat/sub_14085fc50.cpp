// name: RemoveAllEntriesMatchingKey  // src: GUESS (confidence: low) (loops a 0x24-stride array, compares +0x20 key to *a2, erases matches via shift, returns removed coun)
// sub_14085fc50: erase all 0x24-stride entries whose key (+0x20) equals *a2; returns count removed.

namespace {
// Struct_14085fc50_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14085fc50_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x1C];
};
static_assert(sizeof(Struct_14085fc50_unk00_el) == 0x24, "Struct_14085fc50_unk00_el layout");
}

namespace {
// Struct_14085fc50_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14085fc50_cur {
    unsigned char _pad_0[0x20];
    int keyHandle;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14085fc50_cur) == 0x24, "Struct_14085fc50_cur layout");
}

namespace {
// Struct_14085fc50_array: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14085fc50_array {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14085fc50_array) == 0x18, "Struct_14085fc50_array layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" int sub_14085fc50(Struct_14085fc50_array* array /* src: GUESS (medium) */, int* key /* src: GUESS (high) */) {
    int initialCount = array->count;  // src: GUESS (high)
    Struct_14085fc50_cur* cur = 0;  // src: GUESS (medium)
    if (initialCount)
        cur = (Struct_14085fc50_cur*)array->entries;
    int count = array->count;  // src: GUESS (medium)
    for (;;) {
        char* end;  // src: GUESS (medium)
        if (count) {
            end = (char*)((Struct_14085fc50_unk00_el*)array->entries)[count].unk00;
        } else {
            count = array->count;
            end = 0;
        }
        if ((char*)cur == end)
            break;
        if (cur->keyHandle == *key) {
            char* data = (char*)array->entries;  // src: GUESS (medium)
            long long index = ((char*)cur - (char*)array->entries) / 0x24;  // src: GUESS (medium)
            if (count == 1) {
                if (data) {
                    array->count = 0;
                    count = 0;
                }
            } else {
                // shift the tail down over the erased entry
                BSTArrayBase_MoveItems(&array->count, data, index, (int)index + 1,
                                       array->count - (int)index - 1, 0x24);
                count = --array->count;
            }
            if (count) {
                cur = (Struct_14085fc50_cur*)((Struct_14085fc50_unk00_el*)array->entries)[(unsigned int)index].unk00;
            } else {
                count = 0;
                cur = 0;
            }
        } else {
            ++cur;
        }
    }
    return initialCount - count;
}
