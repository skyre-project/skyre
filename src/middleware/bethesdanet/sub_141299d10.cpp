// name: std::optional::~optional  // src: GUESS (confidence: medium) (destroys the value if the flag behind it is set; the value begins with a vector)
// Destroys an optional value whose only member with a destructor is the vector at its beginning.
#include "bnet_containers.h"

struct OptionalValue {
    bnet::Vector<char> text;            // 00
    char unk18[0x108];                  // 18
    bool hasValue;                      // 120
};
static_assert(offsetof(OptionalValue, hasValue) == 0x120, "OptionalValue layout");

extern "C" void sub_141299d10(OptionalValue* self) noexcept {
    if (!self->hasValue)
        return;
    self->text.FreeBlock();
    self->hasValue = false;
}
