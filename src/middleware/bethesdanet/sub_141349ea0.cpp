// name: std::uninitialized_copy_141349ea0  // src: GUESS (confidence: high) (copy-constructs 0x2040-byte elements in two parts, returns the end of the copies)
// Copy-constructs a range of 0x2040-byte records into raw memory. Returns the end of the copies.
struct Record {
    char unk0000[0x80];
    char unk0080[0x1FC0];  // 0080
};
static_assert(sizeof(Record) == 0x2040, "Record layout");

extern "C" void FixedStringW_FixedStringW_Copy_49f30(Record* self, const Record* other);  // 141349f30: copies the first part
extern "C" void FixedStringW_FixedStringW_Copy_49fe0(char* self, const char* other);  // 141349fe0: copies the second part

extern "C" Record* sub_141349ea0(const Record* first, const Record* last, Record* target) {
    for (const Record* source = first; source != last; ++source, ++target) {
        FixedStringW_FixedStringW_Copy_49f30(target, source);
        FixedStringW_FixedStringW_Copy_49fe0(target->unk0080, source->unk0080);
    }
    return target;
}
