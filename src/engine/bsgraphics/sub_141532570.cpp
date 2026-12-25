// name: ReleaseHolderSubObjects  // src: GUESS (confidence: low) (releases three owned sub-objects at holder slots +0x10, +0x8, +0x0 via vtable+0x10, then nulls the h)
// sub_141532570: release three owned sub-objects (slots +0x10) of *(self+0x60), then clear the pointers.

namespace {
// Struct_141532570_self_unk60: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141532570_self::unk60; class not known)
struct Struct_141532570_self_unk60 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_141532570_self_unk60) == 0x18, "Struct_141532570_self_unk60 layout");
}

namespace {
// Struct_141532570_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141532570_self {
    unsigned char _pad_0[0x60];
    Struct_141532570_self_unk60* unk60;  // 60
};
static_assert(sizeof(Struct_141532570_self) == 0x68, "Struct_141532570_self layout");
}

namespace {
// Struct_141532570_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141532570_holder {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_141532570_holder) == 0x18, "Struct_141532570_holder layout");
}
extern "C" void sub_141532570(Struct_141532570_self* obj /* src: GUESS (medium) */) {
    Struct_141532570_self* self = obj;  // src: GUESS (medium) (object the function works on)
    Struct_141532570_holder* holder = (Struct_141532570_holder*)self->unk60;  // src: GUESS (medium) (holder object at self+0x60)
    if (holder) {
        if (holder->unk00) {
            void* owned = holder->unk10;  // src: GUESS (medium) (owned sub-object at +0x10)
            if (owned) {
                (*(void (**)(void*))(*(char**)owned + 0x10))(owned);
                self->unk60->unk10 = 0;
                holder = (Struct_141532570_holder*)self->unk60;
            }
            owned = holder->unk08;
            if (owned) {
                (*(void (**)(void*))(*(char**)owned + 0x10))(owned);
                self->unk60->unk08 = 0;
                holder = (Struct_141532570_holder*)self->unk60;
            }
            owned = holder->unk00;
            (*(void (**)(void*))(*(char**)owned + 0x10))(owned);
            holder = (Struct_141532570_holder*)self->unk60;
            holder->unk00 = 0;
        }
        self->unk60 = 0;
    }
}
