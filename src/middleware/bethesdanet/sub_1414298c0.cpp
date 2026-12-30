// name: bnet::JsonValue::GetBools  // src: GUESS (confidence: medium) (Wrapper around JsonReadBoolArray mapping status codes and moving small-buffer vector result)
// Wrapper around sub_1414261e0 mapping status codes and moving small-buffer vector result
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
extern "C" unsigned int JsonReadBoolArray(long long document, char* name, long long* flags);  // 1414261e0
extern "C" long long std_vector_bool_clear(unsigned long long* a1);  // 14142b9a0

namespace {
struct SmallBufVec {
    void* begin;
    void* end;
    void* cap;
    unsigned long long heap_count;
    unsigned long long inline_size;
    unsigned char buf[8];

    __forceinline SmallBufVec()
        : begin(nullptr), end(nullptr), cap(nullptr), heap_count(0), inline_size(0) {}

    __forceinline ~SmallBufVec() {
        if (heap_count)
            std_vector_bool_clear((unsigned long long*)this);
        inline_size = 0;
        if (begin && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(begin);
    }
};
}

extern "C" unsigned int sub_1414298c0(long long** context /* src: GUESS (medium) */, char* path /* src: GUESS (medium) */, SmallBufVec* out /* src: GUESS (medium) */) {
    SmallBufVec tmp;
    int err = JsonReadBoolArray(**context, path, (long long*)&tmp);
    unsigned int res;
    if (err == 0) {
        res = 0;
    } else if (err <= 0xE) {
        res = 1;
    } else if ((unsigned int)(err - 0x14) <= 8 || err == 0x20) {
        res = 6;
    } else {
        switch (err) {
        case 0x1E: res = 2; break;
        case 0x1F: res = 4; break;
        case 0x21: res = 3; break;
        case 0x22: res = 5; break;
        default: res = 8; break;
        }
    }

    if (out) {
        if (out->heap_count)
            std_vector_bool_clear((unsigned long long*)out);
        out->inline_size = 0;
        if (tmp.heap_count == 0) {
            unsigned long long n = tmp.inline_size;
            if (n)
                memcpy(out->buf, tmp.buf, n);
            out->inline_size = n;
            tmp.inline_size = 0;
        } else {
            if (out != &tmp) {
                std_vector_bool_clear((unsigned long long*)out);
                if (out->begin && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                    g_bnet_ModDetails_dtor_ptr(out->begin);
                out->begin = tmp.begin;
                out->end = tmp.end;
                out->cap = tmp.cap;
                tmp.begin = nullptr;
                tmp.end = nullptr;
                tmp.cap = nullptr;
                out->heap_count = tmp.heap_count;
                tmp.heap_count = 0;
            }
            out->inline_size = tmp.inline_size;
            tmp.inline_size = 0;
        }
    }
    return res;
}
