// name: std::vector::_Destroy  // src: GUESS (confidence: medium) (destroys each 0x68-byte record between the vector's first two pointers)
// Destroys all records of a vector, which keeps its block.
#include "bnet_support.h"

struct Record {
    char unk00[8];                      // 00
    char first[0x30];                   // 08
    char second[0x30];                  // 38
};
static_assert(sizeof(Record) == 0x68, "Record size");

extern "C" void bnet_Buffer_Close_90cc0(void* part);  // 141390cc0: the destructor of either part

extern "C" void sub_14146f4f0(bnet::Vector<Record>* self) {
    bnet::DestroyItems(self->first, self->last, [](Record* record) {
        bnet_Buffer_Close_90cc0(record->second);
        bnet_Buffer_Close_90cc0(record->first);
    });
}
