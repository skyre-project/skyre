// name: std::_Move  // src: GUESS (confidence: high) (move assignment for a range of records that own an object)
// Moves the records [first, last) to `to` and returns the end of the new range.
#include "bnet_containers.h"

struct Record {
    void* unk00;                        // 00
    void* unk08;                        // 08
    bnet::OwnedPointer object;          // 10
};
static_assert(sizeof(Record) == 0x20, "Record layout");

extern "C" Record* sub_14138ed70(Record* first, Record* last, Record* to) {
    for (; first != last; ++first, ++to) {
        to->unk00 = first->unk00;
        to->unk08 = first->unk08;
        to->object.TakeFrom(first->object);
    }
    return to;
}
