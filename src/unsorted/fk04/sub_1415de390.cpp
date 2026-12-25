// name: BSBufferedStream::SkipBytes  // src: GUESS (confidence: medium) (advances cur by count, drains buffer to end and delegates the remainder to skipFn callback)
// sub_1415de390: advances a buffered stream position or delegates remaining bytes to a callback.
#include <stdint.h>
struct Opaque_1415de390_ctx;

namespace {
struct StreamState {
    char pad00[0x10];
    void* field10;
    void (*skipFn)(void*, int);
    char pad20[0x08];
    void* ctx;
    char pad30[0x88];
    char* cur;
    char* end;
};
}  // namespace

extern "C" void sub_1415de390(StreamState* s, int count) {
    if (count < 0) {
        s->cur = s->end;
        return;
    }
    if (s->field10) {
        int avail = s->end - s->cur;
        if (avail < count) {
            Opaque_1415de390_ctx* ctx = (Opaque_1415de390_ctx*)(s->ctx);
            s->cur = s->end;
            s->skipFn(ctx, count - avail);
            return;
        }
    }
    s->cur += count;
}
