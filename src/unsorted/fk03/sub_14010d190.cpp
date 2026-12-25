// name: BSString::Assign  // src: GUESS (confidence: medium) (computes strlen of src, then forwards self, src, len to a sized-assign helper)
// sub_14010d190: assign null-terminated string to string object via sub_14010d1b0
#include <string.h>

// Opaque_14010d190_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14010d190_self;

extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0

extern "C" long long* sub_14010d190(Opaque_14010d190_self* self, const char* src) {
    unsigned long long len = 0xFFFFFFFFFFFFFFFFULL;
    do {
        ++len;
    } while (src[len] != 0);
    return std_string_assign_0d1b0(self, src, len);
}
