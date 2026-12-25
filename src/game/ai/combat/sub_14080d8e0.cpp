// name: CombatController::ClearEntries  // src: GUESS (confidence: low) (loops 0x18-byte entries releasing non-null slots at +0x10, then zeroes count and array pointer)
// sub_14080d8e0: clears and resets the entry array at +0x1818 and counts at +0x4/+0xC.

namespace {
// Struct_14080d8e0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14080d8e0_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14080d8e0_entry_2) == 0x10, "Struct_14080d8e0_entry_2 layout");
}

namespace {
// Struct_14080d8e0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14080d8e0_entry {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14080d8e0_entry) == 0x18, "Struct_14080d8e0_entry layout");
}

namespace {
// Struct_14080d8e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14080d8e0_self {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x1808];
    void* unk1818;  // 1818
};
static_assert(sizeof(Struct_14080d8e0_self) == 0x1820, "Struct_14080d8e0_self layout");
}

extern "C" void EmptyFunction_0dc80(void* rcx, void* rdx);  // 14080dc80

namespace {
struct DummyGuard {
    ~DummyGuard() {}
};
}  // namespace

extern "C" void sub_14080d8e0(Struct_14080d8e0_self* self /* src: GUESS (medium) */) {
    DummyGuard g;
    Struct_14080d8e0_entry* entry = (Struct_14080d8e0_entry*)self->unk1818;  // src: GUESS (medium) entry array base
    if (entry) {
        unsigned remaining = self->unk04;  // src: GUESS (medium) entry count
        if (remaining) {
            do {
                --remaining;
                if (entry->unk10 != nullptr) {
                    try {
                        EmptyFunction_0dc80(entry, ((Struct_14080d8e0_entry_2*)entry)->unk08);
                    } catch (...) {
                        throw;
                    }
                    entry->unk10 = nullptr;
                }
                ++entry;
            } while (remaining);
        }
        *(unsigned long long*)&self->unk04 = 0;
        self->unk1818 = nullptr;
        self->unk0C = 0;
    } else {
        *(unsigned long long*)&self->unk04 = 0;
        self->unk0C = 0;
    }
}
