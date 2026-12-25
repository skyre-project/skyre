// name: UninitializedCopyRange  // src: GUESS (confidence: medium) (copy-constructs a range of 0xF8-byte records into raw memory via sub_14011e180)
// std::uninitialized_copy for the 0xF8-byte record of sub_14011e180. Returns the end of the copies.
namespace {
struct Record {
    char unk00[0xF8];
};
}

extern "C" Record* sub_14011e180(Record* self, const Record* source);  // the record's copy constructor

extern "C" Record* sub_14011ece0(void* /*allocator*/, const Record* first, const Record* last, Record* target) {
    for (const Record* source = first; source != last; ++source)
        sub_14011e180(target++, source);
    return target;
}
