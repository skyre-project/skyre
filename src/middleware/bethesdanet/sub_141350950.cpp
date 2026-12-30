// name: bnet::Mods::ContentRequest::StoreErrorMessage  // src: GUESS (confidence: medium) (JSON string-token handler. Unescapes the token returned by bnet::HttpResponse::GetErrorMessage into a 512-byte buffer (\" \/ \ \n \r \t))
// sub_141350950: JSON string-token handler. Unescapes the token returned by sub_1413e07b0 into a
// 512-byte buffer (\" \/ \ \n \r \t, \uXXXX via sub_141349ca0; any other escape becomes a space),
// then stores the text plus the token's two position ints into the parser target object found at
// a1[0x4605], and finally invokes two virtual callbacks on a1 (slot 0x28 then 0x30).
#include "types/Struct_14134ee40.h"
#include "bnet_request.h"

// HttpResponse in sub_141350950: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
extern "C" void* bnet_HttpResponse_GetErrorMessage(void* tok, void* tmp);  // 1413e07b0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* p, int n, void* out);  // 141349ca0
extern "C" void crt_memcpy_s_50cf0(void* dst, unsigned long long dstSize, const void* src, unsigned long long n);  // 141350cf0
extern "C" void FixedString_Append_8baf0(void* dstStr, const void* src, unsigned long long len);  // 14128baf0

namespace {
// Fixed-capacity string record: [0] unknown, [8] length, [0x10] 512-byte inline buffer.
struct FStr {
    void* hdr;
    unsigned long long len;
    char buf[520];
    FStr() : len(0) { buf[0] = 0; }
};
}

extern "C" void* sub_141350950(unsigned long long* self /* src: GUESS (medium) */, HttpResponse* response /* src: GUESS (medium) */) {
    char tmp[24];
    char uOut[8];
    char esc;
    unsigned long long len = 0;
    char out[512];
    out[0] = 0;

    long long* tok = (long long*)bnet_HttpResponse_GetErrorMessage(response, tmp);
    const char* p = (const char*)tok[0];
    const char* end = p + tok[1];
    char escaped = 0;
    if (p != end) {
        for (;;) {
            char c = *p;
            if (escaped) {
                if (c == 0x5C) {
                    p = p + (UnescapeJsonUnicode_Append_49ca0(p - 1, 6, uOut) - 2);
                    escaped = 0;
                    goto next;
                }
                escaped = 0;
                switch (c) {
                case 0x22: esc = 0x22; break;
                case 0x2F: esc = 0x2F; break;
                case 0x5C: esc = 0x5C; break;
                case 'n': esc = 0x0A; break;
                case 'r': esc = 0x0D; break;
                case 't': esc = 0x09; break;
                default: esc = ' '; break;
                }
            } else {
                if (c == 0x5C) {
                    escaped = 1;
                    goto next;
                }
                esc = c;
            }
            {
                unsigned long long n = 0x1FF - len;
                if (n > 1)
                    n = 1;
                crt_memcpy_s_50cf0(&out[len], n, &esc, n);
                len += n;
                out[len] = 0;
            }
        next:
            if (++p == end)
                break;
        }
    }

    int posA = response->status;
    int posB = response->code;
    FStr text;
    FixedString_Append_8baf0(&text, out, len);
    FStr empty;

    Struct_14134ee40* target = (Struct_14134ee40*)self[0x4605];
    target->httpStatus = posA;
    target->errorCode = posB;
    target->errorMessageLength = 0;
    target->errorMessageText = 0;
    FixedString_Append_8baf0(&target->errorMessage, text.buf, text.len);
    text.len = 0;
    text.buf[0] = 0;
    target->errorDetailsLength = 0;
    target->errorDetailsText = 0;
    FixedString_Append_8baf0(&target->errorDetails, empty.buf, empty.len);

    void** vt = *(void***)self;
    void* r = ((void* (*)(void*, unsigned, unsigned))vt[5])(self, response->status, response->code);
    return ((void* (*)(void*, void*))vt[6])(self, r);
}
