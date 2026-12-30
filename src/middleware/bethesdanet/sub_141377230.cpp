// name: bnet::HeaderList::HeaderList_FromPairs  // src: GUESS (confidence: medium) (Builds a count-prefixed array at a1 from the descriptor at a2: zero fields per entry, call FixedString::Append for each, store count)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a count-prefixed array at a1 from the descriptor at a2: zero fields per entry, call sub_141379590 for each, store count.
#include <stddef.h>

namespace {
// Struct_141377230_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141377230_a1 {
    unsigned long long entryCount;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned char entries[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141377230_a1) == 0x20, "Struct_141377230_a1 layout");
}

extern "C" void FixedString_Append_79590(void* a, void* b, unsigned long long c);  // 141379590

extern "C" char* sub_141377230(Struct_141377230_a1* self, char* source /* src: GUESS (medium) */) {
    self->entryCount = 0;
    unsigned long long i = 0;
    if (*(unsigned long long*)source) {
        char* unk18 = (char*)&self->entries;
        ptrdiff_t sourceOffset = source - (char*)self;
        do {
            *(unsigned long long*)(unk18 - 8) = 0;
            *unk18 = 0;
            FixedString_Append_79590(unk18 - 0x10, unk18 + sourceOffset, *(unsigned long long*)(unk18 + sourceOffset - 8));
            unk18 += 0x30;
            ++i;
        } while (i < *(unsigned long long*)source);
        self->entryCount = *(unsigned long long*)source;
        return (char*)self;
    }
    self->entryCount = 0;
    return (char*)self;
}
