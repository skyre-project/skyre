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

extern "C" unsigned int sub_1414298c0(long long** a1, char* a2, SmallBufVec* a3) {
    SmallBufVec tmp;
    int err = JsonReadBoolArray(**a1, a2, (long long*)&tmp);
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

    if (a3) {
        if (a3->heap_count)
            std_vector_bool_clear((unsigned long long*)a3);
        a3->inline_size = 0;
        if (tmp.heap_count == 0) {
            unsigned long long n = tmp.inline_size;
            if (n)
                memcpy(a3->buf, tmp.buf, n);
            a3->inline_size = n;
            tmp.inline_size = 0;
        } else {
            if (a3 != &tmp) {
                std_vector_bool_clear((unsigned long long*)a3);
                if (a3->begin && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                    g_bnet_ModDetails_dtor_ptr(a3->begin);
                a3->begin = tmp.begin;
                a3->end = tmp.end;
                a3->cap = tmp.cap;
                tmp.begin = nullptr;
                tmp.end = nullptr;
                tmp.cap = nullptr;
                a3->heap_count = tmp.heap_count;
                tmp.heap_count = 0;
            }
            a3->inline_size = tmp.inline_size;
            tmp.inline_size = 0;
        }
    }
    return res;
}
