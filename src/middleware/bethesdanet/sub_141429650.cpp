// name: bnet::JsonValue::GetStrings  // src: GUESS (confidence: medium) (calls sub_14142ab10 into a temporary small-vector, moves it into a3 if non-null, and maps the error code)
// sub_141429650: calls sub_14142ab10 into a temporary small-vector, moves it into a3 if non-null, and maps the error code.
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" int bnet_JsonReader_ReadStrings(void* document, void* path, void* result);  // 14142ab10
extern "C" void std_vector_dtor_2b770(void** self);  // 14142b770
extern "C" void FixedVector_clear_2b920(void* p);  // 14142b920

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct Elem {
    void* ptr;
    void (*del)(void*);
};

struct SmallVec {
    Elem* begin;
    Elem* end;
    Elem* cap;
    size_t inline_count;
    Elem inline_buf[8];

    __forceinline SmallVec() : begin(nullptr), end(nullptr), cap(nullptr), inline_count(0) {}

    __forceinline ~SmallVec() {
        Elem* b = begin;
        Elem* e = end;
        if (b == e) {
            size_t i = 0;
            if (inline_count) {
                Elem* p = inline_buf;
                do {
                    if (p->del) {
                        p->del(p->ptr);
                    }
                    p->ptr = nullptr;
                    ++i;
                    ++p;
                } while (i < inline_count);
                e = end;
                b = begin;
            }
        } else {
            do {
                if (b) {
                    if (b->del) {
                        b->del(b->ptr);
                    }
                    b->ptr = nullptr;
                }
                ++b;
            } while (b != e);
            b = begin;
            e = b;
            end = b;
        }
        inline_count = 0;
        if (b) {
            if (b != e) {
                do {
                    if (b) {
                        if (b->del) {
                            b->del(b->ptr);
                        }
                        b->ptr = nullptr;
                    }
                    ++b;
                } while (b != e);
                b = begin;
            }
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(b);
            }
        }
    }
};

}  // namespace

extern "C" unsigned int sub_141429650(void** context /* src: GUESS (medium) */, void* path /* src: GUESS (medium) */, SmallVec* out /* src: GUESS (medium) */) {
    SmallVec tmp;
    int err = bnet_JsonReader_ReadStrings(*context, path, &tmp);
    unsigned int res;
    if (err == 0) {
        res = 0;
    } else if (err <= 14) {
        res = 1;
    } else if ((unsigned int)(err - 20) <= 8 || err == 32) {
        res = 6;
    } else {
        switch (err) {
        case 30:
            res = 2;
            break;
        case 31:
            res = 4;
            break;
        case 33:
            res = 3;
            break;
        case 34:
            res = 5;
            break;
        default:
            res = 8;
            break;
        }
    }

    if (out) {
        FixedVector_clear_2b920(out);
        if (tmp.begin == tmp.end) {
            size_t i = 0;
            size_t n = tmp.inline_count;
            if (n) {
                do {
                    out->inline_buf[i].ptr = tmp.inline_buf[i].ptr;
                    out->inline_buf[i].del = tmp.inline_buf[i].del;
                    tmp.inline_buf[i].ptr = nullptr;
                    tmp.inline_buf[i].del = nullptr;
                    ++i;
                    n = tmp.inline_count;
                } while (i < n);
            }
            out->inline_count = n;
            FixedVector_clear_2b920(&tmp);
        } else {
            if (out != &tmp) {
                std_vector_dtor_2b770((void**)out);
                out->begin = tmp.begin;
                out->end = tmp.end;
                out->cap = tmp.cap;
                tmp.begin = nullptr;
                tmp.end = nullptr;
                tmp.cap = nullptr;
            }
            out->inline_count = tmp.inline_count;
            tmp.inline_count = 0;
        }
    }

    return res;
}
