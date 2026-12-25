// name: InitRecordWithDefaults  // src: GUESS (confidence: low) (sets an int to -1, zeroes two later fields, calls a second init, returns the record)
// Initializes a 0x14-byte record (-1 / zero fields), calls sub_140ce7e80(a1, a2), returns a1. (src: GUESS (low))
struct Opaque_140ce7a80_arg;

namespace {
// Struct_140ce7a80_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ce7a80_record {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long unk08;                    // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140ce7a80_record) == 0x18, "Struct_140ce7a80_record layout");
}
extern "C" void ParseIntStringConfigValue(void* a1, void* a2);  // 140ce7e80

extern "C" void* sub_140ce7a80(Struct_140ce7a80_record* record /* src: GUESS (medium) */, Opaque_140ce7a80_arg* arg /* src: GUESS (low) */) {
    try {
        record->unk00 = -1;
        record->unk08 = 0;
        record->unk10 = 0;
        ParseIntStringConfigValue(record, arg);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    return record;  // src: GUESS (low)
}
