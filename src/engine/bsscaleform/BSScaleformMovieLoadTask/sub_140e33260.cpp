// name: GetMinimumRecordSize  // src: GUESS (confidence: low) (loops over record array, keeps the running minimum of per-record sizes, returns it)
// sub_140e33260: smallest size over an array of records at a1 (data +0, count +8).
// A record whose first dword has bit 31 set stores its size as a u16 at +0x16, otherwise as an int at +0x18.

namespace {
// Struct_140e33260_recordList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e33260_recordList {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140e33260_recordList) == 0xC, "Struct_140e33260_recordList layout");
}

namespace {
// Struct_140e33260_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e33260_record {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x12];
    unsigned short unk16;               // 16
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140e33260_record) == 0x20, "Struct_140e33260_record layout");
}
extern "C" int sub_140e33260(Struct_140e33260_recordList* recordList /* src: GUESS (medium) */) {
    if (recordList->unk08 == 0)
        return 0;
    unsigned long long count = *(unsigned long long*)&recordList->unk08;  // src: GUESS (medium)
    int minSize = 0x7fffffff;  // src: GUESS (medium)
    int index = 0;  // src: GUESS (high)
    while ((unsigned long long)(unsigned)index < count && index >= 0) {
        Struct_140e33260_record* record = (Struct_140e33260_record*)(*(char***)recordList)[index];  // src: GUESS (medium)
        int size;  // src: GUESS (medium)
        // bit 31 of the first dword selects the compact u16 size field
        if (record->unk00 >> 31)
            size = record->unk16;
        else
            size = record->unk18;
        ++index;
        if (size >= minSize) size = minSize;
        minSize = size;
    }
    return minSize;  // src: GUESS (low)
}
