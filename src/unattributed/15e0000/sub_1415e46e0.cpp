// name: Unattributed_ResetEmbeddedHandle  // src: GUESS (confidence: low) (zeroes self+0x40 and self, releases object at self+0x48 via vfunc+0x20 with an embedded-or-heap flag)
// Zero a1+0x40 / dword a1; if a1+0x48 holds an object, call its vfunc +0x20 with (obj, obj != a1+8), then clear a1+0x40+8 slot. Returns a1.

namespace {
// Struct_1415e46e0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e46e0_base {
    unsigned char _pad_0[0x38];
    char* target;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e46e0_base) == 0x40, "Struct_1415e46e0_base layout");
}

namespace {
// Struct_1415e46e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e46e0_self {
    unsigned int eventId;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned char functionStorage[0x38];          // 08  src: GUESS (medium)
    void* target;                        // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e46e0_self) == 0x48, "Struct_1415e46e0_self layout");
}
extern "C" void* sub_1415e46e0(Struct_1415e46e0_self* self /* src: GUESS (medium) */) {
    self->target = 0;
    Struct_1415e46e0_base* base = (Struct_1415e46e0_base*)&self->functionStorage;  // src: GUESS (low)
    self->eventId = 0;
    char* obj = base->target;  // src: GUESS (low)
    if (obj) {
        bool notBase = obj != (char*)base;  // src: GUESS (low)
        (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, notBase);
        base->target = 0;
    }
    return self;  // src: GUESS (low)
}
