// name: BSScript::Variable::InitValue  // src: GUESS (confidence: medium) (writes a 16-bit type tag and flag, copy-assigns a string at +8 for type 2, else zeroes +8 and +0x10)
// sub_1414970c0: init a 16-bit-tagged record at a1 (type=a2, flag=1); if a2==2 copy-assign from sub_14017eed0(), else zero slots +8/+0x10. (src: GUESS (low))

// Opaque_1414970c0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414970c0_src;

namespace {
// Struct_1414970c0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414970c0_record {
    unsigned short type;               // 00  src: GUESS (low)
    unsigned short unk02;               // 02
    unsigned char _pad_4[0x4];
    void* stringPayload;                        // 08  src: GUESS (low)
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1414970c0_record) == 0x18, "Struct_1414970c0_record layout");
}
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040

extern "C" void* sub_1414970c0(Struct_1414970c0_record* record /* src: GUESS (medium) */, int type /* src: GUESS (medium) */) {
    record->type = type;
    record->unk02 = 1;
    if (type == 2) {
        Opaque_1414970c0_src* src = (Opaque_1414970c0_src*)InputEvent_QUserEvent_7eed0();  // src: GUESS (medium)
        BSFixedString_ctor_b1040(&record->stringPayload, src);  // src: GUESS (low)
        return record;  // src: GUESS (low)
    } else {
        record->unk10 = 0;
        record->stringPayload = 0;
        return record;  // src: GUESS (low)
    }
}
