// name: strstr  // src: LE_MAP (_strstr, matched by call graph: the one unmatched callee of a matched caller)
// sub_140fed130: dynamic array push_back with 2x growth
#include <stdint.h>
#include "skd_ints.h"

extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void crt_NiFree(const char* a);  // 140eaca30

namespace {
struct SimpleArray {
    uint64_t* data;
    uint32_t capacity;
    uint32_t size;
};
}  // namespace

extern "C" uint64_t sub_140fed130(SimpleArray* self /* src: GUESS (high) */, const u64* elem /* src: GUESS (high) */) {
    uint32_t size = self->size;  // src: GUESS (medium)
    uint32_t cap = self->capacity;  // src: GUESS (medium)
    // grow only when full; the first growth allocates a single slot
    if (size == cap) {
        uint32_t newCap = cap * 2;  // src: GUESS (medium)
        if (cap == 0)
            newCap = 1;
        if (newCap != cap) {
            uint64_t* newData;  // src: GUESS (medium)
            if (newCap != 0) {
                newData = (uint64_t*)crt_NiMalloc(8LL * newCap);
                for (uint32_t i = 0; i < self->size; ++i) {  // src: GUESS (high)
                    newData[i] = self->data[i];
                }
            } else {
                newData = nullptr;
            }
            crt_NiFree((char*)self->data);
            size = self->size;
            self->data = newData;
            self->capacity = newCap;
        }
    }
    uint64_t val = *elem;  // src: GUESS (medium)
    self->data[size] = val;
    ++self->size;
    return val;
}
