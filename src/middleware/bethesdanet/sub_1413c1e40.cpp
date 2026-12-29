// name: std::swap  // src: GUESS (confidence: medium) (moves the first record into a local one, the second into the first, and the local one into the second)
// Exchanges two records.
#include "bnet_b_fixed_string.h"

struct Record {
    bnet::FixedString<40> value;        // 00
    bnet::FixedString<72> name;         // 48
};
static_assert(sizeof(Record) == 0xB0, "Record size");

extern "C" void bnet_Account_ExternalAccount_ExternalAccount_Move(Record* self, Record* other);  // 1413c1f20: move constructor
extern "C" void bnet_Account_ExternalAccount_assign(Record* self, Record* other);  // 1413c24f0: move assignment

extern "C" void sub_1413c1e40(Record* first, Record* second) {
    Record kept;
    bnet_Account_ExternalAccount_ExternalAccount_Move(&kept, first);
    bnet_Account_ExternalAccount_assign(first, second);
    bnet_Account_ExternalAccount_assign(second, &kept);
    ((bnet::Vector<char>*)&kept.name)->FreeBlock();
    bnet::FreeText(&kept.value);
}
