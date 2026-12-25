// name: ClearAnnotations  // src: GUESS (confidence: low) (destroys an array of pairs of strings)
// Destroys all pairs of strings; the array keeps its memory.
#include "havok_string_buf.h"

extern "C" void hkStringPtr_dtor(clib::hkStringPtr* self);  // 140aa77d0: hkStringPtr::~hkStringPtr

namespace {
struct StringPair {
    clib::hkStringPtr first;            // 00
    clib::hkStringPtr second;           // 08
};
struct Owner {
    unsigned char unk00[0x10];          // 00
    clib::hkArrayOf<StringPair> pairs;  // 10
};
}  // namespace

extern "C" void sub_140ca2420(Owner* self) {
    for (int i = self->pairs.size - 1; i >= 0; --i) {
        hkStringPtr_dtor(&self->pairs.items[i].second);
        hkStringPtr_dtor(&self->pairs.items[i].first);
    }
    self->pairs.size = 0;
}
