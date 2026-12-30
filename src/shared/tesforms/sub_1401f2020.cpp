// name: BGSListForm::ContainsForm  // src: GUESS (confidence: low) (linear scan of a pointer array at self+8 for a needle, returns found bool)
// sub_1401f2020 (SkyrimSE.exe 1.7.104.0): linear search of pointer array (count +0x18 of struct at self+8) for x

// Opaque_1401f2020_needle: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f2020_needle;

namespace {
// Struct_1401f2020_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f2020_self {
    unsigned char _pad_0[0x8];
    void* list;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1401f2020_self) == 0x10, "Struct_1401f2020_self layout");
}

namespace {
// Struct_1401f2020_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f2020_list {
    void* items;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x10];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1401f2020_list) == 0x20, "Struct_1401f2020_list layout");
}
extern "C" bool sub_1401f2020(Struct_1401f2020_self* self, Opaque_1401f2020_needle* needle /* src: GUESS (medium) */) {
    bool found = false;  // src: GUESS (high)
    Struct_1401f2020_list* list = (Struct_1401f2020_list*)self->list;  // src: GUESS (medium)
    if (list != 0) {
        unsigned int count = list->count;  // src: GUESS (medium)
        if (count != 0) {
            void** items = (void**)list->items;  // src: GUESS (medium)
            unsigned int index = 0;  // src: GUESS (high)
            do {
                if (items[index] == needle) {
                    found = true;
                    break;
                }
                index++;
            } while (index < count);
        }
    }
    return found;  // src: GUESS (low)
}
