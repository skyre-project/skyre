// name: std::vector::~vector  // src: GUESS (confidence: high) (the items are records with two optional numbers)
// Destroys a vector: both optional values of every record become empty, then the block goes back.
#include "bnet_vector.h"

struct OptionalNumber {
    unsigned long long value;           // 00
    bool hasValue;                      // 08
    __forceinline void Reset() {
        if (hasValue)
            hasValue = false;
    }
};
struct Record {
    OptionalNumber first;               // 00
    OptionalNumber second;              // 10
    char unk20[0x10];                   // 20
};
static_assert(sizeof(Record) == 0x30, "Record layout");

extern "C" void sub_1412c8790(bnet::Vector<Record>* self) noexcept {
    bnet::DestroyVector(self, [](Record* record) {
        record->second.Reset();
        record->first.Reset();
    });
}
