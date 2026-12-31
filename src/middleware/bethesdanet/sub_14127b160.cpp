// name: std::vector::push_back  // src: GUESS (confidence: high) (copies a record with two optional numbers to the end)
// Adds a record. A full vector moves to a larger block.
#include "bnet_containers.h"

struct OptionalNumber {
    unsigned long long value;           // 00
    bool hasValue;                      // 08
    __forceinline void ConstructFrom(const OptionalNumber* other) {
        hasValue = other->hasValue;
        if (other->hasValue)
            value = other->value;
    }
};
struct Record {
    OptionalNumber first;               // 00
    OptionalNumber second;              // 10
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Record) == 0x30, "Record layout");
extern "C" void std_vector_0x30_Emplace_reallocate(bnet::Vector<Record>* self, Record* place, const Record* record) throw(...);  // 141278020: _Emplace_reallocate

extern "C" void sub_14127b160(bnet::Vector<Record>* self, const Record* record) noexcept {
    Record* place = self->last;
    if (self->endOfBlock == place) {
        std_vector_0x30_Emplace_reallocate(self, place, record);
        return;
    }
    place->first.ConstructFrom(&record->first);
    place->second.ConstructFrom(&record->second);
    place->unk20 = record->unk20;
    place->unk28 = record->unk28;
    ++self->last;
}
