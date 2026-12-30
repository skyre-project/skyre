// name: bnet::JsonValue::GetDoubles  // src: GUESS (confidence: medium) (Wrapper around bnet::JsonNode::ReadDoubleArray mapping status codes and moving FixedVectorDouble8 result)
// Wrapper around sub_141426420 mapping status codes and moving FixedVectorDouble8 result
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct FixedVectorDouble8 {
    void* begin;
    void* end;
    void* cap;
    unsigned long long size;
    double buf[8];

    __forceinline FixedVectorDouble8() : begin(nullptr), end(nullptr), cap(nullptr), size(0) {}

    __forceinline ~FixedVectorDouble8() {
        void* b = begin;
        void* e = end;
        if (b != e)
            e = b;
        end = e;
        size = 0;
        if (b && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(b);
    }
};

extern "C" int bnet_JsonNode_ReadDoubleArray(char* root, char* path, FixedVectorDouble8* a3);  // 141426420

}  // namespace
extern "C" unsigned int sub_141429480(char*** context /* src: GUESS (medium) */, char* path /* src: GUESS (medium) */, FixedVectorDouble8* out /* src: GUESS (medium) */) {
    FixedVectorDouble8 tmp;
    int err = bnet_JsonNode_ReadDoubleArray(**context, path, &tmp);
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
        if (out->begin != out->end)
            out->end = out->begin;
        out->size = 0;
        if (tmp.begin == tmp.end) {
            unsigned long long n = tmp.size;
            if (n)
                memcpy(out->buf, tmp.buf, n * 8);
            out->size = n;
        } else {
            if (out != &tmp) {
                if (out->begin && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                    g_bnet_ModDetails_dtor_ptr(out->begin);
                out->begin = tmp.begin;
                out->end = tmp.end;
                out->cap = tmp.cap;
                tmp.begin = nullptr;
                tmp.end = nullptr;
                tmp.cap = nullptr;
            }
            out->size = tmp.size;
        }
    }
    return res;
}
