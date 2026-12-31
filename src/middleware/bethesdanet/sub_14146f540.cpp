// name: std::vector::~vector  // src: GUESS (confidence: high) (destroys the records, frees the block through the library's allocator, clears the three pointers)
// Destroys a vector of 0x68-byte records.
#include "bnet_vector.h"

struct Record {
    char unk00[8];                      // 00
    char first[0x30];                   // 08
    char second[0x30];                  // 38
};
static_assert(sizeof(Record) == 0x68, "Record size");

extern "C" void bnet_Buffer_Close_90cc0(void* part) throw(...);  // 141390cc0: the destructor of either part

extern "C" void sub_14146f540(bnet::Vector<Record>* self) noexcept {
    bnet::DestroyVector(self, [](Record* record) {
        bnet_Buffer_Close_90cc0(record->second);
        bnet_Buffer_Close_90cc0(record->first);
    });
}
