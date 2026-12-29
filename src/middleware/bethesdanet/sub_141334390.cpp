// name: CopyConstructItemRange  // src: GUESS (confidence: medium) (copy-constructs [first, last) into raw storage at to, like std::uninitialized_copy; the caller grows a vector of these items)
// sub_141334390: copy-constructs the items in [first, last) into the uninitialised storage at to; each item's two inline
// strings start empty and are assigned from the source. Returns the end of the constructed range.
#include <cstddef>

namespace {
// Struct_141334390_string: an inline string of 0xD8 bytes; src: SHAPE (class not known)
struct Struct_141334390_string {
    unsigned char _pad_0[0x8];
    size_t length;                      // 08  // src: GUESS (confidence: high) (cleared before the assign, passed as the count)
    char text[0xC8];                    // 10  // src: GUESS (confidence: high) (first char cleared, passed as the source chars)
};
static_assert(sizeof(Struct_141334390_string) == 0xD8, "Struct_141334390_string layout");
static_assert(offsetof(Struct_141334390_string, length) == 0x8, "length");
static_assert(offsetof(Struct_141334390_string, text) == 0x10, "text");

// Struct_141334390_item: the element the caller (sub_141337080) keeps in its array; src: SHAPE (class not known)
struct Struct_141334390_item {
    Struct_141334390_string first;      // 00   // src: GUESS (confidence: low)
    Struct_141334390_string second;     // D8   // src: GUESS (confidence: low)
};
static_assert(sizeof(Struct_141334390_item) == 0x1B0, "Struct_141334390_item layout");
static_assert(offsetof(Struct_141334390_item, second) == 0xD8, "second");
}

extern "C" void FixedString_Append_5a110(void* a1, const char* from, size_t len);  // 14125a110

namespace {
static __forceinline void CopyString(Struct_141334390_string* to, const Struct_141334390_string* from) {
    to->length = 0;
    to->text[0] = 0;
    FixedString_Append_5a110(to, from->text, from->length);
}
}

extern "C" void* sub_141334390(const Struct_141334390_item* first /* src: GUESS (high) */,
                               const Struct_141334390_item* last /* src: GUESS (high) */,
                               Struct_141334390_item* to /* src: GUESS (high) */) {
    for (; first != last; ++first, ++to) {
        CopyString(&to->first, &first->first);
        CopyString(&to->second, &first->second);
    }
    return to;
}
