// name: BSFixedString::length  // src: GUESS (confidence: high) (comment on the first line names the class and method)
// sub_140eb1380 -- BSFixedString::length: the pooled entry stores its length in the low 24 bits of
// the word at (p - 8); a null string has length 0.

namespace {
// Struct_140eb1380_str: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140eb1380_str {
    unsigned int lengthAndFlags;                 // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];          // 04
};
}
extern "C" long long sub_140eb1380(char* const* self) {
    char* str = *self;  // src: GUESS (medium) (points at the pooled string data)
    if (str)
        return *(unsigned*)&((Struct_140eb1380_str*)str)[-1].lengthAndFlags & 0xFFFFFF;
    return (long long)str;
}
