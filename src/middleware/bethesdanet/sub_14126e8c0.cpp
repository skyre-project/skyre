// name: Entry::~Entry  // src: GUESS (confidence: medium) (frees three texts and two lists; its vectors have items of 0x108 bytes)
// Destroys an entry: its texts, then its two lists of parts.
#include "bnet_support.h"

struct Part {
    char bytes[0x8D8];
};
struct Entry {
    bnet::Vector<Part> unk00;           // 00
    bnet::Vector<Part> unk18;           // 18
    bnet::FixedString<32> unk30;        // 30
    bnet::FixedString<40> unk70;        // 70
    void* unkb8;                        // b8
    bnet::FixedString<40> unkc0;        // c0
};
static_assert(offsetof(Entry, unkb8) == 0xB8 && sizeof(Entry) == 0x108, "Entry layout");
extern "C" void std_Destroy_range_650a0(Part* first, Part* last, bnet::Vector<Part>* allocator);  // 1412650a0: destroys a range

static __forceinline void Destroy(bnet::Vector<Part>* parts) {
    if (parts->first) {
        std_Destroy_range_650a0(parts->first, parts->last, parts);
        parts->FreeBlock();
    }
}

extern "C" void sub_14126e8c0(Entry* self) {
    ((bnet::Vector<char>*)&self->unkc0)->FreeBlock();
    ((bnet::Vector<char>*)&self->unk70)->FreeBlock();
    ((bnet::Vector<char>*)&self->unk30)->FreeBlock();
    Destroy(&self->unk18);
    Destroy(&self->unk00);
}
