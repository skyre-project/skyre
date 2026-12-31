// name: bnet::Optional::Reset  // src: GUESS (confidence: high) (the messages name optional.h and HasData())
// Destroys the value of an optional that holds three texts. The messages complain about one that has no value.
#include "bnet_optional.h"
#include "bnet_support.h"

struct OptionalNames {
    bnet::FixedString<16> unk00;        // 00
    bnet::FixedString<24> unk30;        // 30
    bnet::FixedString<80> unk68;        // 68
    bool hasData;                       // d8
};
static_assert(offsetof(OptionalNames, unk68) == 0x68 && offsetof(OptionalNames, hasData) == 0xD8, "OptionalNames layout");

extern "C" void sub_1412725f0(OptionalNames* self) noexcept {
    bnet::AssertBeforeReset(self->hasData);
    ((bnet::Vector<char>*)&self->unk68)->FreeBlock();
    ((bnet::Vector<char>*)&self->unk30)->FreeBlock();
    ((bnet::Vector<char>*)&self->unk00)->FreeBlock();
    self->hasData = false;
}
