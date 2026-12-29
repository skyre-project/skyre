// name: std::uninitialized_copy  // src: GUESS (confidence: medium) (copy-constructs the two parts of each 0x680-byte record into new memory)
// Copies the records [first, last) to `target`, which is not initialised yet. Returns the end of the copies.
struct Record {
    char base[0x448];                   // 000
    char extension[0x238];              // 448
};
static_assert(sizeof(Record) == 0x680, "Record size");

extern "C" void bnet_ServerAddress_assign_83fd0(void* base, const void* other);  // 141383fd0: the copy constructors of the two parts
extern "C" void bnet_HttpConnection_ctor(void* extension, const void* other);  // 1413d2c80

extern "C" Record* sub_1413e3a50(const Record* first, const Record* last, Record* target) {
    for (const Record* source = first; source != last; ++source, ++target) {
        bnet_ServerAddress_assign_83fd0(target->base, source->base);
        bnet_HttpConnection_ctor(target->extension, source->extension);
    }
    return target;
}
