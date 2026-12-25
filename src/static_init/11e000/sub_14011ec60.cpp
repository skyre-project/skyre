// name: std_uninitialized_copy_0xF8  // src: GUESS (confidence: medium) (loops over 0xF8-byte elements calling a per-element copy/construct helper)
// Copies a range of records into memory that holds no objects yet.
namespace {

struct Record {
    char unk0[0xf8];
};

}  // namespace

extern "C" char* sub_14011e180(Record* self, const Record* other);  // copy constructor

extern "C" void sub_14011ec60(void* self, const Record* first, const Record* last, Record* to) {
    for (const Record* from = first; from != last; ++from)
        sub_14011e180(to++, from);
}
