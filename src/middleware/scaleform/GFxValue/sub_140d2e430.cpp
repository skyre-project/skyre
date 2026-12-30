// name: GASValue::SetNumber  // src: GUESS (confidence: high) (drops what the value refers to, then stores a double and the type 3)
// Turns the value into a number.
#include "types/GASValue.h"

namespace {
constexpr unsigned char kTypeNumber = 3;
constexpr unsigned char kFirstTypeWithReference = 5;
}  // namespace

extern "C" void GASValue_DropRefs(GASValue* value);  // 140d0cd70: GASValue::DropRefs

extern "C" void sub_140d2e430(GASValue* self, double number) {
    if (self->T >= kFirstTypeWithReference)
        GASValue_DropRefs(self);
    *(double*)&self->payload = number;
    self->T = kTypeNumber;
}
