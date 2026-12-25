// name: std::uninitialized_copy  // src: GUESS (confidence: medium) (copy-constructs the two parts of each 0xC0-byte record into new memory)
// Copies the records [begin, end) to `target`, which is not initialised yet. Returns the end of the copies.
struct Record {
    char first[0x60];                   // 00
    char second[0x60];                  // 60
};

extern "C" void FixedString_60_FixedString_Move(void* part, const void* other);  // 1414603d0: the copy constructor of either part

extern "C" Record* sub_14145fe30(const Record* begin, const Record* end, Record* target) {
    for (const Record* source = begin; source != end; ++source, ++target) {
        FixedString_60_FixedString_Move(target->first, source->first);
        FixedString_60_FixedString_Move(target->second, source->second);
    }
    return target;
}
