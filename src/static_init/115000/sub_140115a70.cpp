// name: NamedRecord::~NamedRecord  // src: GUESS (confidence: medium) (destroys the std::string at +8)
// Destroys an object whose only member with a destructor is a string.
#include "msvc_std.h"

struct NamedRecord {
    void* unk00;        // 00
    msvc::String name;  // 08
};
static_assert(offsetof(NamedRecord, name) == 0x08, "NamedRecord layout");

extern "C" void sub_140115a70(NamedRecord* self) {
    self->name.Tidy();
}
