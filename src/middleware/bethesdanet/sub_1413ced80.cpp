// name: std::vector::emplace_back  // src: GUESS (confidence: high) (constructs a 0x760-byte element at the end; a full vector reallocates through sub_1413ce870)
// Appends a default-constructed 0x760-byte record to a vector.
#include <string.h>
#include "bnet_containers.h"

struct Record {
    char unk000[0x760];
};

extern "C" void std_vector_Emplace_reallocate_ce870(bnet::Vector<Record>* self, Record* where);  // 1413ce870: the same with a new, larger block
extern "C" void bnet_Entitlements_CombinedItem_ctor(Record* self);  // 1413ceff0: Record::Record

extern "C" void sub_1413ced80(bnet::Vector<Record>* vector) {
    Record* record = vector->last;
    if (vector->endOfBlock == record) {
        std_vector_Emplace_reallocate_ce870(vector, record);
        return;
    }
    memset(record, 0, sizeof(*record));
    bnet_Entitlements_CombinedItem_ctor(record);
    ++vector->last;
}
