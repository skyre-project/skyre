// name: std::vector::_Destroy  // src: GUESS (confidence: medium) (destroys the 0x68-byte records of a range)
// Destroys the records [first, last) of a vector.
#include "bnet_support.h"

struct Record {
    char unk00[8];                      // 00
    char first[0x30];                   // 08
    char second[0x30];                  // 38
};
static_assert(sizeof(Record) == 0x68, "Record size");

extern "C" void bnet_Buffer_Close_90cc0(void* part);  // 141390cc0: the destructor of either part

extern "C" void sub_14139b360(bnet::Vector<Record>* /*self*/, Record* first, Record* last) {
    bnet::DestroyItems(first, last, [](Record* record) {
        bnet_Buffer_Close_90cc0(record->second);
        bnet_Buffer_Close_90cc0(record->first);
    });
}
