// name: ContentSummary::~ContentSummary  // src: GUESS (confidence: medium) (frees the heap parts of three fixed strings)
// Destroys a record of three texts.
#include "bnet_support.h"

struct Record {
    bnet::FixedString<40> unk00;        // 00
    bnet::FixedString<48> unk48;        // 48
    bnet::FixedString<8> unk98;         // 98  its real room is not known
};
static_assert(offsetof(Record, unk48) == 0x48 && offsetof(Record, unk98) == 0x98, "Record layout");

template <size_t kRoom>
static __forceinline void Destroy(bnet::FixedString<kRoom>* text) noexcept {
    ((bnet::Vector<char>*)text)->FreeBlock();
}

extern "C" void sub_14134d860(Record* record) {
    if (!record)
        return;
    Destroy(&record->unk98);
    Destroy(&record->unk48);
    Destroy(&record->unk00);
}
