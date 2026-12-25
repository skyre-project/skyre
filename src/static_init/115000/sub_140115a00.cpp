// name: DestroyStringMember_140115a00  // src: GUESS (confidence: medium) (destroys the std::string at +8 of its object)
// Destroys an object whose only member with a destructor is the std::string at +8.
#include "msvc_std.h"

namespace {
struct StringHolder {
    char unk00[8];
    msvc::String text;  // 08
};
static_assert(offsetof(StringHolder, text) == 8, "layout");
}

extern "C" StringHolder* sub_140115a00(StringHolder* self) {
    self->text.Tidy();
    return self;
}
