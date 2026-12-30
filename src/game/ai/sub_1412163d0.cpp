// name: ForEachIndexedEntry  // src: GUESS (confidence: low) (loops over 8-byte list entries, maps each through getIndex, and calls visitor on base[idx] until it )
// Iterates over 8-byte elements and dispatches indexed entries to a visitor callback.
#include <stdint.h>

namespace {
// Struct_1412163d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412163d0_self {
    unsigned char _pad_0[0x30];
    int heapFlag;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
    unsigned char elements[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412163d0_self) == 0x40, "Struct_1412163d0_self layout");
}

namespace {
// Struct_1412163d0_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412163d0_list {
    unsigned char _pad_0[0x8];
    void* indices;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1412163d0_list) == 0x20, "Struct_1412163d0_list layout");
}

extern "C" bool sub_1412163d0(
    Struct_1412163d0_self* self /* src: GUESS (low) */,
    unsigned int (*getIndex)(void*) /* src: GUESS (medium) */,
    int (*visitor)(void*) /* src: GUESS (medium) */,
    Struct_1412163d0_list* list /* src: GUESS (medium) */) {
    unsigned int i = 0;  // src: GUESS (high)
    int res = 1;  // src: GUESS (high)
    unsigned int count = list->count;  // src: GUESS (medium)
    if (count) {
        do {
            if (res != 1)
                break;
            unsigned int idx = getIndex(&((unsigned long long*)list->indices)[(uint64_t)i]);  // src: GUESS (medium)
            void** base = (void**)&self->elements;  // src: GUESS (medium)
            // Negative flag at +0x30 means the base pointer must be dereferenced first.
            if (self->heapFlag >= 0)
                base = (void**)*base;
            res = visitor(&base[idx]);
            ++i;
        } while (i < list->count);
    }
    return res == 1;
}
