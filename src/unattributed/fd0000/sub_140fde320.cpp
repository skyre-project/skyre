// name: ContainsUnderscoreColonSequence  // src: GUESS (confidence: low) (reads a string pointer at self+0x10 and searches it for "_:"; the result is discarded and the functi)
#include <string.h>

namespace {
// Struct_140fde320_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fde320_self {
    unsigned char _pad_0[0x10];
    void* name;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140fde320_self) == 0x18, "Struct_140fde320_self layout");
}
// sub_140fde320: if (*(char**)(a1+0x10)) strstr(that, "_:"); return 0;
extern "C" const char* crt_strstr_a97e6(const char* s, const char* sub);  // 1415a97e6

extern "C" long long sub_140fde320(Struct_140fde320_self* self /* src: GUESS (low) */) {
    const char* str = (const char*)self->name;  // src: GUESS (medium)
    if (str)
        crt_strstr_a97e6(str, "_:");
    return 0;
}
