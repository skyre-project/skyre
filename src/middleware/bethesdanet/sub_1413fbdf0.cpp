// name: std::vector::~vector  // src: GUESS (confidence: high) (destroys the records, frees the block through the library's allocator, clears the three pointers)
// Destroys a vector of 0x158-byte records.
#include "bnet_vector.h"

struct Record {
    char first[0xA8];                   // 00
    char second[0xB0];                  // A8
};
static_assert(sizeof(Record) == 0x158, "Record size");

extern "C" void sub_141361130(void* part) throw(...);  // the destructor of either part

extern "C" void sub_1413fbdf0(bnet::Vector<Record>* self) noexcept {
    bnet::DestroyVector(self, [](Record* record) {
        sub_141361130(record->second);
        sub_141361130(record->first);
    });
}
