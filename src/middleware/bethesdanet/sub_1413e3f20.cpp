// name: std::vector::~vector  // src: GUESS (confidence: high) (destroys the records, frees the block through the library's allocator, clears the three pointers)
// Destroys a vector of 0x680-byte records.
#include "bnet_vector.h"

struct Record {
    char first[0x448];                  // 000
    char second[0x238];                 // 448
};
static_assert(sizeof(Record) == 0x680, "Record size");

extern "C" void bnet_HttpConnection_dtor(void* second);  // 1413d2cf0: the destructors of the two parts
extern "C" void bnet_ServerAddress_dtor(void* first);  // 1412f9f40

extern "C" void sub_1413e3f20(bnet::Vector<Record>* self) {
    bnet::DestroyVector(self, [](Record* record) {
        bnet_HttpConnection_dtor(record->second);
        bnet_ServerAddress_dtor(record->first);
    });
}
