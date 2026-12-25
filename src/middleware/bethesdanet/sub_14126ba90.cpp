// name: FixedString::FixedString  // src: GUESS (confidence: high) (the messages name the class FixedString; copy constructor)
// Copy constructor of a fixed string of 32 bytes.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<32>;

extern "C" void FixedString_WarnUnless_71d50(String* self, bool condition, const char* message);  // 141271d50: WarnUnless
extern "C" int crt_memcpy_s_74d70(void* to, size_t room, const void* from, size_t size);  // 141274d70: memcpy_s

extern "C" String* sub_14126ba90(String* self, const String* other) {
    bnet::CopyConstruct(self, other, {FixedString_WarnUnless_71d50, crt_memcpy_s_74d70});
    return self;
}
