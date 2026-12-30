// name: AppendItemToSlotArray  // src: GUESS (confidence: low) (appends a 0x40-byte slot at self+0x80 with grow path via sub_140131960, clones item's +0x38 child vi)
// Conditional 0x40-byte slot append at self+0x78 (grow via sub_140131960 when full), then release a->+0x38 via RAII guard.

namespace {
// Struct_141608e20_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141608e20_item {
    unsigned char _pad_0[0x38];
    char* target;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141608e20_item) == 0x40, "Struct_141608e20_item layout");
}

namespace {
// Struct_141608e20_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141608e20_slot {
    unsigned char _pad_0[0x38];
    void* target;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141608e20_slot) == 0x40, "Struct_141608e20_slot layout");
}

namespace {
// Struct_141608e20_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141608e20_self {
    unsigned char _pad_0[0x78];
    unsigned char functions[0x8];           // 78  src: GUESS (medium)
    void* end;                        // 80  src: GUESS (medium)
    void* capacityEnd;                        // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_141608e20_self) == 0x90, "Struct_141608e20_self layout");
}
struct Vec;
extern "C" char* std_vector_function_Emplace_reallocate(void* v /* src: GUESS (low) */, void* where /* src: GUESS (low) */, const void* val /* src: GUESS (low) */);  // 140131960

namespace {
struct ReleaseGuard {
    char* owner;  // src: GUESS (medium) (object whose +0x38 is released)
    ~ReleaseGuard() {
        char* held = *(char**)(owner + 0x38);  // src: GUESS (medium) (value stored at +0x38)
        if (held) {
            (*(void (**)(void*, bool))(*(char**)held + 0x20))(held, held != owner);
            *(void**)(owner + 0x38) = 0;
        }
    }
};
}

extern "C" void sub_141608e20(Struct_141608e20_self* self /* src: GUESS (high) */, Struct_141608e20_item* item /* src: GUESS (medium) */) {
    ReleaseGuard g = {(char*)item};  // src: GUESS (low) (RAII guard releasing item+0x38 on exit)
    Struct_141608e20_slot* slot = (Struct_141608e20_slot*)self->end;  // src: GUESS (medium) (current end of slot array)
    if ((char*)self->capacityEnd == (char*)slot) {
        // Array is full: grow it instead of appending in place.
        std_vector_function_Emplace_reallocate(&self->functions, slot, item);
    } else {
        slot->target = 0;
        char* child = item->target;  // src: GUESS (medium) (object handed to the new slot)
        if (child) {
            slot->target = (*(void* (**)(void*, char*))(*(char**)child))(child, (char*)slot);
        }
        *(char**)&self->end += 0x40;
    }
}
