// name: BGSListForm::ContainsForm  // src: GUESS (confidence: low) (linear scan of pointer array via self+8 list for a matching item, returns bool)
// sub_1401f2080 (SkyrimSE.exe 1.7.104.0): linear search of pointer array (count +0x1c, array +8 of struct at self+8) for x

// Opaque_1401f2080_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f2080_item;

namespace {
// Struct_1401f2080_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f2080_self {
    unsigned char _pad_0[0x8];
    void* list;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1401f2080_self) == 0x10, "Struct_1401f2080_self layout");
}

namespace {
// Struct_1401f2080_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f2080_list {
    unsigned char _pad_0[0x8];
    void* items;  // 08  src: GUESS (low)
    unsigned char _pad_10[0xC];
    unsigned int count;  // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_1401f2080_list) == 0x20, "Struct_1401f2080_list layout");
}
extern "C" bool sub_1401f2080(Struct_1401f2080_self* self, Opaque_1401f2080_item* item /* src: GUESS (medium) */) {
    bool found = false;  // src: GUESS (medium)
    Struct_1401f2080_list* list = (Struct_1401f2080_list*)self->list;  // src: GUESS (medium)
    if (list != 0) {
        unsigned int count = list->count;  // src: GUESS (medium)
        if (count != 0) {
            void** items = (void**)list->items;  // src: GUESS (medium)
            unsigned int index = 0;  // src: GUESS (high)
            do {
                if (items[index] == item) {
                    found = true;
                    break;
                }
                index++;
            } while (index < count);
        }
    }
    return found;  // src: GUESS (low)
}
