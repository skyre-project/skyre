// name: std::swap  // src: GUESS (confidence: medium) (moves the first record into a local one, the second into the first, and the local one into the second)
// Exchanges two records.
#include "bnet_b_fixed_string.h"

struct Record {
    bnet::FixedString<40> value;        // 00
    bnet::FixedString<72> name;         // 48
};
static_assert(sizeof(Record) == 0xB0, "Record size");

extern "C" void bnet_Account_ExternalAccount_ExternalAccount_Move(Record* self, Record* other);  // 1413c1f20: move constructor
extern "C" void sub_1413c24f0(Record* self, Record* other);  // move assignment

extern "C" void sub_1413c1e40(Record* first, Record* second) {
    Record kept;
    bnet_Account_ExternalAccount_ExternalAccount_Move(&kept, first);
    sub_1413c24f0(first, second);
    sub_1413c24f0(second, &kept);
    ((bnet::Vector<char>*)&kept.name)->FreeBlock();
    bnet::FreeText(&kept.value);
}
