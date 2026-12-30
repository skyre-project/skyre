// name: ForEachKeyedEntry  // src: GUESS (confidence: low) (loops a key array, maps each key via keyFn, passes table entry to visitor, stops on non-1 result)
// Iterates over 4-byte integer keys and dispatches indexed entries to a visitor callback.
#include <stdint.h>

namespace {
// Struct_141216720_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141216720_table {
    unsigned char _pad_0[0x10];
    int heapFlag;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned char elements[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141216720_table) == 0x20, "Struct_141216720_table layout");
}

namespace {
// Struct_141216720_keys: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141216720_keys {
    unsigned char _pad_0[0x8];
    void* keys;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141216720_keys) == 0x20, "Struct_141216720_keys layout");
}

extern "C" bool sub_141216720(
    Struct_141216720_table* table /* src: GUESS (medium) */,
    unsigned int (*keyFn)(unsigned int) /* src: GUESS (medium) */,
    int (*visitor)(void*) /* src: GUESS (medium) */,
    Struct_141216720_keys* keys /* src: GUESS (medium) */) {
    unsigned int i = 0;  // src: GUESS (high) loop index over keys
    int res = 1;  // src: GUESS (high) visitor result, 1 = keep going
    unsigned int count = keys->count;  // src: GUESS (high) key count
    if (count) {
        do {
            if (res != 1)
                break;
            unsigned int idx = keyFn(((unsigned int*)keys->keys)[(uint64_t)i]);  // src: GUESS (high) mapped index
            void** base = (void**)&table->elements;  // src: GUESS (medium) entry array base
            if (table->heapFlag >= 0)  // flag selects an indirect base
                base = (void**)*base;
            res = visitor(&base[idx]);
            ++i;
        } while (i < keys->count);
    }
    return res == 1;
}
