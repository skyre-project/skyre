// name: bnet::HttpResponse::ParseHeaders  // src: FO4_PDB (bnet::HttpResponse::ParseHeaders, obj ?, callerprop sim 0.80)
// Parses header lines from a2 into the array at a1 + 0x228 and sorts them.
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413e18c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e18c0_a1 {
    unsigned char _pad_0[0x228];
    unsigned char headers[0x20];         // 228  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char inlineHeaders[0x8];          // 248  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413e18c0_a1) == 0x250, "Struct_1413e18c0_a1 layout");
}

extern "C" long long bnet_CountChar(const char* str, char ch);  // 14128ee10
extern "C" void bnet_FindChar(char* a, char* b, char* c);  // 14128ee70
extern "C" void bnet_StrStr();  // 14128eea0
extern "C" void* std_vector_bnet_HttpHeader_Emplace_reallocate(void** self, long long capacity);  // 1413e2410
extern "C" void std_vector_Xlen_e24f0(void);  // 1413e24f0
extern "C" void FixedVector_push_back_e2570(void* self, const void* item);  // 1413e2570
extern "C" void HttpResponse_SetHeaderParseError(char* self, const char* text);  // 1413e1680
extern "C" void std_Partition_by_median_guess_unchecked_bnet_HttpHeader(void* begin, void* end, long long depth, unsigned char pred);  // 1413dfaa0

extern "C" char DAT_1418024a0[];

namespace {
struct PairSlice {
    const char* k_ptr;
    long long k_len;
    const char* v_ptr;
    long long v_len;
};

struct SmallVec {
    char* first;
    char* last;
    char* end;
    unsigned long long count;
    char inline_buf[32];
};
}

extern "C" void sub_1413e18c0(Struct_1413e18c0_a1* self /* src: GUESS (high) */, char* text /* src: GUESS (medium) */) {
    if (!text)
        return;

    long long nl = bnet_CountChar(text, '\n');
    SmallVec* vec = (SmallVec*)&self->headers;
    char* first = vec->first;
    unsigned long long need = nl + 1;
    unsigned long long cap = (first == vec->last) ? 0x20ULL : (unsigned long long)((vec->end - first) >> 5);
    if (need > cap && need > (unsigned long long)((vec->end - first) >> 5)) {
        if (need > 0x7FFFFFFFFFFFFFFULL)
            std_vector_Xlen_e24f0();
        std_vector_bnet_HttpHeader_Emplace_reallocate((void**)vec, need);
    }

    char* cur = text;
    unsigned char cmp_arg = 0;
    while (1) {
        char* k_start = cur;
        char c0 = *cur;
        if (!c0 || (c0 == Table_bnet_WebSocket_BuildHandshakeRequest[0] && cur[1] == Table_bnet_WebSocket_BuildHandshakeRequest[1])) {
        sort_and_exit:
            char* v_last = vec->last;
            char* v_first = vec->first;
            unsigned long long off = vec->count << 5;
            char* end_ptr = (v_first == v_last) ? (vec->inline_buf + off) : (v_first + off);
            if (v_first == v_last)
                v_first = (char*)&self->inlineHeaders;
            std_Partition_by_median_guess_unchecked_bnet_HttpHeader(v_first, end_ptr, (end_ptr - v_first) >> 5, cmp_arg);
            return;
        }

        char* colon = ((char* (*)(char*, char, char*))bnet_FindChar)(cur, ':', nullptr);
        if (!colon)
            break;
        long long k_len = colon - cur;
        if (!k_len)
            break;

        char* v_start = colon + 1;
        char* crlf = ((char* (*)(const char*, const char*))bnet_StrStr)(v_start, Table_bnet_WebSocket_BuildHandshakeRequest);
        if (!crlf)
            break;

        cur = crlf + 2;
        long long v_len = crlf - v_start;

        for (; k_len; --k_len) {
            if (*k_start != ' ')
                break;
            ++k_start;
        }
        long long j = k_len - 1;
        for (; j >= 0; --j) {
            if (k_start[j] != ' ')
                break;
        }
        long long k_final = j + 1;

        for (; v_len; --v_len) {
            if (*v_start != ' ')
                break;
            ++v_start;
        }
        long long m = v_len - 1;
        for (; m >= 0; --m) {
            if (v_start[m] != ' ')
                break;
        }

        PairSlice pair;
        pair.k_ptr = k_start;
        pair.k_len = k_final;
        pair.v_ptr = v_start;
        pair.v_len = m + 1;
        FixedVector_push_back_e2570(vec, &pair);

        if (!cur)
            goto sort_and_exit;
    }

    if (vec->first != vec->last)
        vec->last = vec->first;
    vec->count = 0;
    HttpResponse_SetHeaderParseError((char*)self, text);
}
