// name: BufferedStream_Skip  // src: GUESS (confidence: medium) (advances cursor by count, clamps to end, delegates overflow to skipFn callback)
// sub_14057aec0: advances buffer cursor or delegates remaining skip count to stream callback
#include <stdint.h>

namespace {
struct StreamBuf {
    char pad00[0x10];
    void* fn10;
    void (*skipFn)(void*, int);
    void* pad20;
    void* ctx;
    char pad30[0x88];
    char* cur;
    char* end;
};
}  // namespace

extern "C" void sub_14057aec0(StreamBuf* self, int count) {
    if (count < 0) {
        self->cur = self->end;
        return;
    }
    if (self->fn10 != nullptr) {
        int rem = (int)(self->end - self->cur);
        if (rem < count) {
            self->cur = self->end;
            self->skipFn(self->ctx, count - rem);
            return;
        }
    }
    self->cur += count;
}
