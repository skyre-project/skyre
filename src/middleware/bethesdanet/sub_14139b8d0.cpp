// name: FixedVector::clear  // src: GUESS (confidence: medium) (destroys the 0x68-byte records, in the vector or on the heap, and sets the size to 0)
// Destroys all items of a vector that keeps its first items inside itself.
#include "bnet_vector.h"

struct Record {
    char unk00[8];                      // 00
    char first[0x30];                   // 08
    char second[0x30];                  // 38
};
static_assert(sizeof(Record) == 0x68, "Record size");

extern "C" void bnet_Buffer_Close_90cc0(void* part);  // 141390cc0: the destructor of either part

extern "C" void sub_14139b8d0(bnet::SmallVector<Record, 1>* self) {  // how many items fit into it does not matter here
    bnet::Clear(self, +[](Record* record) {
        bnet_Buffer_Close_90cc0(record->second);
        bnet_Buffer_Close_90cc0(record->first); });
}
