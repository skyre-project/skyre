// name: ContentInfo::ContentInfo  // src: GUESS (confidence: low) (a compiler-made move constructor: two vectors, two small containers, a plain value and a third container)
// Move constructor: takes over everything the other object holds.
#include "bnet_support.h"

namespace {

struct ContentInfo {
    bnet::Vector<char> unk0;            // 00
    bnet::Vector<char> unk18;           // 18
    char unk30[0x40];                   // 30
    char unk70[0x48];                   // 70
    void* unkB8;                        // b8
    char unkC0[8];                      // c0
};
static_assert(offsetof(ContentInfo, unkC0) == 0xc0, "object layout");

}  // namespace

// move constructors of the members
extern "C" void FixedString_FixedString_Move_f97b0(void* self, void* other);  // 1413f97b0
extern "C" void FixedString_FixedString_Move_f9860(void* self, void* other);  // 1413f9860
extern "C" void* FixedString_FixedString_Move_0c6e0(void* self, void* other);  // 14130c6e0

static __forceinline void MoveVector(bnet::Vector<char>* to, bnet::Vector<char>* from) {
    bnet::SetEmpty(to);
    to->first = from->first;
    to->last = from->last;
    to->endOfBlock = from->endOfBlock;
    bnet::SetEmpty(from);
}

extern "C" ContentInfo* sub_1413f23e0(ContentInfo* self, ContentInfo* other) {
    MoveVector(&self->unk0, &other->unk0);
    MoveVector(&self->unk18, &other->unk18);
    FixedString_FixedString_Move_f97b0(self->unk30, other->unk30);
    FixedString_FixedString_Move_f9860(self->unk70, other->unk70);
    self->unkB8 = other->unkB8;
    FixedString_FixedString_Move_0c6e0(self->unkC0, other->unkC0);
    return self;
}
