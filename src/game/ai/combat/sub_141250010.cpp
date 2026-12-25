// name: FindFirstMatchingEntryIndex  // src: GUESS (confidence: medium) (linear scan comparing a/b/c fields, returns index or -1)
#include <stdint.h>

namespace {
struct Entry {
    uint64_t a;
    uint16_t b;
    uint16_t pad1;
    uint32_t pad2;
    uint32_t c;
    uint32_t pad3;
};

struct Arr {
    Entry* data;
    uint64_t cap;
    uint32_t size;
};
}  // namespace

extern "C" uint32_t sub_141250010(const Arr* arr /* src: GUESS (medium) */, const Entry* key /* src: GUESS (medium) */) {
    uint32_t count = arr->size;  // src: GUESS (medium)
    uint32_t i = 0;  // src: GUESS (high)
    uint32_t result = 0xFFFFFFFF;  // src: GUESS (high) (-1 means not found)
    if (count != 0) {
        do {
            uint32_t cur = i;  // src: GUESS (medium)
            if (result != 0xFFFFFFFF)
                break;
            const Entry* entry = &arr->data[i];  // src: GUESS (medium)
            bool match = (entry->a == key->a && entry->b == key->b && entry->c == key->c);  // src: GUESS (medium)
            i++;
            result = match ? cur : 0xFFFFFFFF;
        } while (i < count);
    }
    return result;
}
