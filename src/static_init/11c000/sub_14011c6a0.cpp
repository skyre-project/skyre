// name: NamedVectorPair_DeletingDestructor  // src: GUESS (confidence: medium) (destroys two vectors of 8-byte elements and a std::string, then always frees the object)
// Destroys the object's two vectors and its name, then frees the object itself.
#include "msvc_std.h"

struct NamedVectorPair {
    msvc::String name;            // 00
    msvc::Vector<void*> first;    // 20
    msvc::Vector<void*> second;   // 38
};
static_assert(sizeof(NamedVectorPair) == 0x50, "NamedVectorPair layout");

extern "C" NamedVectorPair* sub_14011c6a0(NamedVectorPair* self) {
    self->second.Tidy();
    self->first.Tidy();
    self->name.Tidy();
    operator_delete_sized(self, 0x68);
    return self;
}
