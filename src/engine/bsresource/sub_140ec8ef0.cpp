// name: GetFixedStringHandle  // src: GUESS (confidence: low) (returns self+0x18 or a static fixed-string handle)
// sub_140ec8ef0 -- return self+0x18 when self is non-null, else a pointer to a function-local static string handle
// (default-constructed from a literal, destroyed at exit) guarded by the CRT thread-safe-static protocol.
#include "global_names.h"  // global names
#include "singletons.h"

namespace {
// Struct_140ec8ef0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec8ef0_self {
    unsigned char _pad_0[0x18];
    unsigned char name[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140ec8ef0_self) == 0x20, "Struct_140ec8ef0_self layout");
}
extern "C" void* BSFixedString_ctor_b0f90(void*, const char*);  // 140eb0f90
extern "C" void* sub_140ec8ef0(Struct_140ec8ef0_self* self /* src: GUESS (medium) */) throw(...) {
    if (self) return &self->name;
    // thread-safe static init: construct the handle once, register its destructor at exit
    BSFixedString* emptyString = QEmptyString<BSFixedString>();
    return emptyString;
}
