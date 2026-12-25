// name: bnet::FixedVector::~FixedVector  // src: GUESS (confidence: high) (clears the vector, then destroys its heap part)
// Destroys a vector of records with two optional numbers; the first records are inside the vector.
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
using List = bnet::SmallVector<Record, 1>;
extern "C" void std_vector_dtor_c8790(bnet::Vector<Record>* self);  // 1412c8790: std::vector::~vector

static __forceinline void DestroyRecord(Record* record) {
    record->second.Reset();
    record->first.Reset();
}

extern "C" void sub_1412c8620(List* self) {
    bnet::Clear(self, DestroyRecord);
    std_vector_dtor_c8790(self);
}
