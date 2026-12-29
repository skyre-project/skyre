// name: ItemVector::CopyItems  // src: GUESS (confidence: medium) (sub_1413350d0 stores the result as the vector's new last after copying another vector's range)
// sub_1413348a0: copy-constructs the items [first, last) into the storage at `to`; each item holds two inline-buffer
// strings that start empty and are then assigned from the source. Returns the end of the copied range.
#include <cstddef>

namespace {
// one inline-buffer string inside an item; src: SHAPE (length at +8, characters at +0x10, sub_14125a110 assigns it)
struct Struct_1413348a0_string {
    unsigned char _pad_0[0x8];
    unsigned long long length;          // 08  // src: GUESS (confidence: high) (passed as the length to sub_14125a110)
    char buffer[0xC8];                  // 10  // src: GUESS (confidence: high) (first char set to 0, passed as the source characters)
};
static_assert(sizeof(Struct_1413348a0_string) == 0xD8, "Struct_1413348a0_string layout");
static_assert(offsetof(Struct_1413348a0_string, length) == 0x8, "length offset");
static_assert(offsetof(Struct_1413348a0_string, buffer) == 0x10, "buffer offset");

// one element of the vector, 0x1B0 bytes; src: SHAPE (stride of the copy loop)
struct Struct_1413348a0_item {
    Struct_1413348a0_string name;       // 00   // src: GUESS (confidence: low) (first string of the item)
    Struct_1413348a0_string value;      // D8   // src: GUESS (confidence: low) (second string of the item)
};
static_assert(sizeof(Struct_1413348a0_item) == 0x1B0, "Struct_1413348a0_item layout");
static_assert(offsetof(Struct_1413348a0_item, value) == 0xD8, "value offset");
}

// Opaque_1413348a0_vector: the owning vector, only passed in and not used; src: SHAPE (opaque placeholder)
struct Opaque_1413348a0_vector;

extern "C" void FixedString_Append_5a110(void* a1, const char* from, size_t len);  // 14125a110

// starts the target string empty, then assigns the source characters to it
static __forceinline void CopyString(Struct_1413348a0_string* to, const Struct_1413348a0_string* from) {
    to->length = 0;
    to->buffer[0] = 0;
    FixedString_Append_5a110(to, from->buffer, from->length);
}

extern "C" Struct_1413348a0_item* sub_1413348a0(Opaque_1413348a0_vector* self /* src: GUESS (high) */,
                                                const Struct_1413348a0_item* first /* src: GUESS (high) */,
                                                const Struct_1413348a0_item* last /* src: GUESS (high) */,
                                                Struct_1413348a0_item* to /* src: GUESS (high) */) {
    (void)self;
    for (; first != last; ++first, ++to) {
        CopyString(&to->name, &first->name);
        CopyString(&to->value, &first->value);
    }
    return to;
}
