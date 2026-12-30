// name: bnet::Uri::GetHost_Wide  // src: GUESS (confidence: medium) (Extracts the host span from a wide URI view, excluding port or path)
// Extracts the host span from a wide URI view, excluding port or path.
#include <stdint.h>
#include <stddef.h>

extern "C" char* SkipScheme_dbc80(char** address);  // 1413dbc80

namespace {
struct Span {
    char* ptr;
    int64_t len;
};
}

extern "C" Span* bnet_PortOf(Span* result, Span* address);  // 1413dc0c0

extern "C" char** sub_1413dbe10(char** out /* src: GUESS (medium) */, const Span* url /* src: GUESS (low) */) {
    int64_t len = url->len;
    char* base = url->ptr;
    Span cur;
    cur.ptr = base;
    cur.len = len;
    char* start = SkipScheme_dbc80(&cur.ptr);
    int64_t byteLen = len * 2;
    cur.ptr = start;
    cur.len = (byteLen - (start - base)) >> 1;

    Span portSpan;
    bnet_PortOf(&portSpan, &cur);

    int64_t diff;
    if (portSpan.len) {
        diff = (portSpan.ptr - start) - 2;
    } else {
        char* end = base + byteLen;
        char* p = start;
        for (; p != end; p += 2) {
            if (*(uint16_t*)p == 0x2F)
                break;
        }
        diff = p - start;
    }
    out[0] = start;
    out[1] = (char*)(diff >> 1);
    return out;
}
