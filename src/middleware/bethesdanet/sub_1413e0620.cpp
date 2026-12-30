// name: bnet::HttpResponse::GetETag  // src: GUESS (confidence: high) (Extracts "ETag" header value into an output string buffer)
// Extracts "ETag" header value into an output string buffer
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413e0620_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e0620_found {
    char* text;                        // 00  src: GUESS (low)
    unsigned long long length;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413e0620_found) == 0x10, "Struct_1413e0620_found layout");
}

extern "C" void FixedString_Append_18560(unsigned long long* self, const char* text, unsigned long long length);  // 141318560
extern "C" char* bnet_HttpResponse_FindHeader(void* self, const void* str);  // 1413e0d00

extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct SsoStr {
    char* begin;
    char* end;
    char* cap;
    uint64_t len;
    char buf[256];

    __forceinline SsoStr() {
        begin = nullptr;
        end = nullptr;
        cap = nullptr;
        len = 0;
        buf[0] = 0;
        end = begin;
    }

    __forceinline ~SsoStr() {
        len = 0;
        buf[0] = 0;
        end = begin;
        if (begin && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(begin);
        }
    }
};
}

extern "C" SsoStr* sub_1413e0620(void* self /* src: GUESS (medium) */, SsoStr* out) {
    out->begin = nullptr;
    out->end = nullptr;
    out->cap = nullptr;
    out->len = 0;
    out->buf[0] = 0;
    out->end = out->begin;

    Struct_1413e0620_found* found = (Struct_1413e0620_found*)bnet_HttpResponse_FindHeader(self, "ETag");
    if (found) {
        SsoStr tmp;
        FixedString_Append_18560((unsigned long long*)&tmp, found->text, found->length);
        out->len = 0;
        out->buf[0] = 0;
        out->end = out->begin;
        char* tCap = tmp.cap;
        char* tBegin = tmp.begin;
        if (tCap != tBegin) {
            if (out != &tmp) {
                if (out->begin) {
                    if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                        g_bnet_ModDetails_dtor_ptr(out->begin);
                        tCap = tmp.cap;
                        tBegin = tmp.begin;
                    }
                    out->begin = nullptr;
                    out->end = nullptr;
                    out->cap = nullptr;
                }
                out->begin = tBegin;
                out->end = tmp.end;
                out->cap = tCap;
                tmp.begin = nullptr;
                tmp.cap = nullptr;
            }
            out->len = tmp.len;
        } else {
            FixedString_Append_18560((unsigned long long*)out, tmp.buf, tmp.len);
        }
    }
    return out;
}
