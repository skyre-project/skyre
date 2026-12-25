// name: SmallU32Array_RemoveSwapLast  // src: GUESS (confidence: medium) (copies last element into the removed slot, decrements count, clears flag at +0x22)
// sub_140c901e0: swap-removes element at index from fixed uint32 array, clearing flag at +0x22 and decrementing count at +0x21
#include <stdint.h>

namespace {
struct SmallU32Array {
    uint32_t data[8];
    uint8_t pad20;
    uint8_t count;
    uint8_t flag;
};
}

extern "C" void sub_140c901e0(SmallU32Array* self, int index) {
    self->flag = 0;
    self->data[index] = self->data[self->count - 1];
    --self->count;
}
