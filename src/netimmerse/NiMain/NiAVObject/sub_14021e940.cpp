// name: ResetLinkedRecord  // src: GUESS (confidence: low) (zeroes fields, self-links a sentinel at +0x28, returns the record; owner class unclear)
// sub_14021e940: reset a record (zero +0x20, a self-linked sentinel at +0x28, tail fields) and return it.

namespace {
// Struct_14021e940_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14021e940_record {
    unsigned char _pad_0[0x20];
    long long unk20;                    // 20
    unsigned char unk28[0x38];          // 28
    long long unk60;                    // 60
    unsigned char _pad_68[0x8];
    long long unk70;  // 70
};
static_assert(sizeof(Struct_14021e940_record) == 0x78, "Struct_14021e940_record layout");
}

namespace {
// Struct_14021e940_sentinel: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14021e940_sentinel {
    long long unk00;                    // 00
    void* sentinel;                        // 08  src: GUESS (low)
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_14021e940_sentinel) == 0x38, "Struct_14021e940_sentinel layout");
}
extern "C" char* sub_14021e940(Struct_14021e940_record* record /* src: GUESS (low) */) {
    Struct_14021e940_sentinel* sentinel = (Struct_14021e940_sentinel*)&record->unk28;  // src: GUESS (low) self-linked list head at +0x28
    record->unk20 = 0;
    sentinel->unk00 = 0;
    sentinel->sentinel = sentinel;
    sentinel->unk10 = 0;
    sentinel->unk18 = 0;
    sentinel->unk20 = 0;
    sentinel->unk28 = 0;
    sentinel->unk30 = 0;
    record->unk60 = 0;
    record->unk70 = 0;
    return (char*)record;  // src: GUESS (low)
}
