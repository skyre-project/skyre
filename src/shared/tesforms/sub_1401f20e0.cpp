// name: BGSKeywordForm::HasKeyword  // src: GUESS (confidence: medium) (linear scan of a count-plus-array pointer list at self+8 returning found bool)
// sub_1401f20e0 (SkyrimSE.exe 1.7.104.0): linear search of pointer array (count +0x20, array +0x10 of struct at self+8) for x; returns bool

namespace {
// Struct_1401f20e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f20e0_self {
    unsigned char _pad_0[0x8];
    void* list;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1401f20e0_self) == 0x10, "Struct_1401f20e0_self layout");
}

namespace {
// Struct_1401f20e0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f20e0_list {
    unsigned char _pad_0[0x10];
    void* items;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned int count;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1401f20e0_list) == 0x28, "Struct_1401f20e0_list layout");
}
extern "C" bool sub_1401f20e0(Struct_1401f20e0_self* self, void* target /* src: GUESS (medium) */) {
    bool found = false;  // src: GUESS (medium)
    Struct_1401f20e0_list* list = (Struct_1401f20e0_list*)self->list;  // src: GUESS (medium)
    if (list != 0) {
        unsigned int count = list->count;  // src: GUESS (medium)
        if (count != 0) {
            void** items = (void**)list->items;  // src: GUESS (medium)
            unsigned int index = 0;  // src: GUESS (high)
            do {
                if (items[index] == target) {
                    found = true;
                    break;
                }
                index++;
            } while (index < count);
        }
    }
    return found;  // src: GUESS (low)
}
