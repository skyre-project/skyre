// name: FixedString::WarnUnless  // src: GUESS (confidence: medium) (class from the text of its message; logs the message unless the condition holds)
// Logs a warning about a fixed string unless the condition is true. Retail has one copy for each size of string.
#include "bnet_fixed_string.h"

extern "C" void sub_14147a440(const void* /*self*/, bool condition, const char* message) {
    if (!condition)
        bnet::WarnFixedString(message);
}
