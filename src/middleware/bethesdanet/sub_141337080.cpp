// name: bnet::Vector<Item>::CopyFrom  // src: GUESS (confidence: medium) (copies another vector's heap items like std::vector::operator=, then copies its inline items and count)
// sub_141337080: makes this item vector a copy of another one. It clears itself and copies the heap range, growing the
// storage when needed. When the source has no heap items it copies the source's inline items string by string, then the count.
#include <cstddef>
#include <cstdint>
#include "global_names.h"  // global names

namespace {
// a string with its characters stored inside the object; src: SHAPE (length at +8, characters at +0x10, size 0xD8)
struct Struct_141337080_string {
    std::uint64_t unk00;                // 00
    std::uint64_t length;               // 08  // src: GUESS (confidence: medium) (passed as the length to sub_14125a110, cleared first)
    char text[0xC8];                    // 10  // src: GUESS (confidence: medium) (passed as the source characters, first char cleared)
};
static_assert(sizeof(Struct_141337080_string) == 0xD8, "Struct_141337080_string layout");
static_assert(offsetof(Struct_141337080_string, length) == 0x08, "length offset");
static_assert(offsetof(Struct_141337080_string, text) == 0x10, "text offset");

// one item of the vector; src: SHAPE (stride 0x1B0, two strings)
struct Struct_141337080_item {
    Struct_141337080_string first;      // 000  // src: GUESS (confidence: low)
    Struct_141337080_string second;     // 0D8  // src: GUESS (confidence: low)
};
static_assert(sizeof(Struct_141337080_item) == 0x1B0, "Struct_141337080_item layout");

// the vector: a heap range, a count and inline items; src: SHAPE (only the fields this function uses)
struct Struct_141337080_vector {
    Struct_141337080_item* begin;          // 00  // src: GUESS (confidence: high) (std::vector layout)
    Struct_141337080_item* end;            // 08  // src: GUESS (confidence: high)
    Struct_141337080_item* capEnd;         // 10  // src: GUESS (confidence: high)
    std::uint64_t count;                   // 18  // src: GUESS (confidence: medium) (number of inline items copied)
    Struct_141337080_item inlineItems[1];  // 20  // src: GUESS (confidence: medium) (indexed up to count)
};
static_assert(offsetof(Struct_141337080_vector, count) == 0x18, "count offset");
static_assert(offsetof(Struct_141337080_vector, inlineItems) == 0x20, "inlineItems offset");
static_assert(sizeof(Struct_141337080_vector) == 0x1D0, "Struct_141337080_vector layout");

const std::size_t kMaxItems = 0x97B425ED097B42ull;  // src: GUESS (confidence: high) (max_size for 0x1B0-byte items)

__forceinline void CopyString(Struct_141337080_string* to, const Struct_141337080_string* from) {
    to->length = 0;
    to->text[0] = 0;
sub_14125a110_forward:;
}
}  // namespace

extern "C" void FixedString_Append_5a110(void* a1, const char* from, size_t len);  // 14125a110
extern "C" void* CopyConstructItemRange(const Struct_141337080_item* first, const Struct_141337080_item* last, Struct_141337080_item* to);  // 141334390
extern "C" Struct_141337080_item* ItemVector_CopyItems(Struct_141337080_vector* self, const Struct_141337080_item* first,
                                                       const Struct_141337080_item* last, Struct_141337080_item* to);
extern "C" bool std_vector_Buy_3b9e0(Struct_141337080_vector* self, size_t capacity);  // 14133b9e0
extern "C" __declspec(noreturn) void std_vector_Xlen_3c6f0(void);

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
__forceinline void AssignString(Struct_141337080_string* to, const Struct_141337080_string* from) {
    to->length = 0;
    to->text[0] = 0;
    FixedString_Append_5a110(to, from->text, from->length);
}
}  // namespace

extern "C" Struct_141337080_vector* sub_141337080(Struct_141337080_vector* self /* src: GUESS (high) */,
                                                  const Struct_141337080_vector* other /* src: GUESS (high) */) {
    if (self->begin != self->end)
        self->end = self->begin;
    self->count = 0;

    if (self != other) {
        Struct_141337080_item* srcEnd = other->end;
        Struct_141337080_item* srcBegin = other->begin;
        Struct_141337080_item* oldBegin = self->begin;
        std::size_t newSize = srcEnd - srcBegin;
        std::size_t size = self->end - oldBegin;
        std::size_t capacity = self->capEnd - oldBegin;

        if (newSize > capacity) {
            if (newSize > kMaxItems)
                std_vector_Xlen_3c6f0();
            std::size_t newCapacity = newSize;
            std::size_t half = capacity >> 1;
            if (capacity <= kMaxItems - half) {
                std::size_t grown = capacity + half;
                newCapacity = grown < newSize ? newSize : grown;
            }
            if (oldBegin && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(oldBegin);
            std_vector_Buy_3b9e0(self, newCapacity);
            self->end = ItemVector_CopyItems(self, srcBegin, srcEnd, self->begin);
        } else if (newSize > size) {
            Struct_141337080_item* middle = srcBegin + size;
            CopyConstructItemRange(srcBegin, middle, oldBegin);
            self->end = ItemVector_CopyItems(self, middle, srcEnd, self->end);
        } else {
            Struct_141337080_item* newEnd = oldBegin + newSize;
            CopyConstructItemRange(srcBegin, srcEnd, oldBegin);
            self->end = newEnd;
        }
    }

    if (other->begin == other->end) {
        for (std::uint64_t i = 0; i < other->count; ++i) {
            AssignString(&self->inlineItems[i].first, &other->inlineItems[i].first);
            AssignString(&self->inlineItems[i].second, &other->inlineItems[i].second);
        }
    }
    self->count = other->count;
    return self;
}
