// name: BufferedStream_Skip  // src: GUESS (confidence: medium) (advances cur by n within buffer; on overrun clamps to end and calls fnSeek for remainder)
// sub_1405a72d0: buffered stream skip/advance helper
#include <stdint.h>

namespace {
struct StreamBuf {
    char pad00[0x10];
    void* fn10;
    void (*fnSeek)(void*, int);
    void* pad20;
    void* ctx;
    char pad30[0x88];
    char* cur;
    char* end;
};
}

extern "C" void sub_1405a72d0(StreamBuf* s, int n) {
    if (n < 0) {
        s->cur = s->end;
        return;
    }
    if (s->fn10) {
        int avail = (int)(s->end - s->cur);
        if (avail < n) {
            s->cur = s->end;
            s->fnSeek(s->ctx, n - avail);
            return;
        }
    }
    s->cur += n;
}
