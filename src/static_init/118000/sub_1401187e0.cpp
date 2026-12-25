// name: std::vector::_Emplace_back_with_unused_capacity  // src: GUESS (confidence: high) (copies a string behind the vector's last one; was: InitStringEntryAndAdvance)
// Adds a copy of a string to a vector that has room for it.
#include "msvc_std.h"
#include "bs_string_raw.h"

extern "C" void sub_1401187e0(msvc::Vector<BSStringRaw>* vector, const BSStringRaw* value) {
    vector->last->Construct(value->data);
    ++vector->last;
}
