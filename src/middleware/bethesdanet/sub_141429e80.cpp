// name: bnet::JsonNode::ReadElements  // src: GUESS (confidence: medium) (builds a small-vector of unique_ptr-like elements from bnet::Json::CollectElements<> results and moves it into the output buffer)
// sub_141429e80: builds a small-vector of unique_ptr-like elements from sub_1413f14f0 results and moves it into the output buffer.
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" unsigned bnet_Json_CollectElements_8(char* root, char* path, unsigned long long* members);  // 1413f14f0
extern "C" void* bnet_JsonValue_DeleteList_260b0(char* self);  // 1414260b0
extern "C" char* JsonValue_Create(char* node);  // 141426d60
extern "C" char* bnet_FixedVector_bnet_OwnedPointer_assign_Move(char* self, char* a2);  // 141428690
extern "C" long long bnet_FixedVector_push_back_2bd20(long long* self, long long* item);  // 14142bd20

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void (*DAT_143356370)(void*);

namespace {

struct RawVec {
    char** begin;
    char** end;
    char** cap;
    size_t count;
    char* inline_buf[8];

    __forceinline RawVec() : begin(nullptr), end(nullptr), cap(nullptr), count(0) {}
    __forceinline ~RawVec() {
        char** b = begin;
        char** e = end;
        if (b != e)
            e = b;
        end = e;
        count = 0;
        if (b && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(b);
    }
};

struct ScopedItem {
    char* ptr;
    void* (*deleter)(char*);

    __forceinline ScopedItem(char* p, void* (*d)(char*)) : ptr(p), deleter(d) {}
    __forceinline ~ScopedItem() {
        if (deleter)
            deleter(ptr);
        ptr = nullptr;
    }
};

struct ItemElem {
    char* ptr;
    void (*deleter)(char*);
};

struct ItemVec {
    ItemElem* begin;
    ItemElem* end;
    ItemElem* cap;
    size_t count;
    ItemElem inline_buf[8];

    __forceinline ItemVec() : begin(nullptr), end(nullptr), cap(nullptr), count(0) {}
    __forceinline ~ItemVec() {
        ItemElem* b = begin;
        ItemElem* e = end;
        if (b == e) {
            size_t i = 0;
            if (count) {
                ItemElem* p = inline_buf;
                do {
                    if (p->deleter)
                        p->deleter(p->ptr);
                    p->ptr = nullptr;
                    ++i;
                    ++p;
                } while (i < count);
                e = end;
                b = begin;
            }
        } else {
            do {
                if (b) {
                    if (b->deleter)
                        b->deleter(b->ptr);
                    b->ptr = nullptr;
                }
                ++b;
            } while (b != e);
            b = begin;
            e = b;
            end = b;
        }
        count = 0;
        if (b) {
            if (b != e) {
                do {
                    if (b) {
                        if (b->deleter)
                            b->deleter(b->ptr);
                        b->ptr = nullptr;
                    }
                    ++b;
                } while (b != e);
                b = begin;
            }
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(b);
            begin = nullptr;
            end = nullptr;
            cap = nullptr;
        }
    }
};

}  // namespace

extern "C" char* sub_141429e80(char** context /* src: GUESS (medium) */, char* out /* src: GUESS (medium) */, char* path /* src: GUESS (medium) */) {
    RawVec raw;
    bnet_Json_CollectElements_8(*context, path, reinterpret_cast<unsigned long long*>(&raw));

    {
        ItemVec items;
        char** cur = raw.inline_buf;
        char** finish;
        if (raw.begin == raw.end) {
            finish = &raw.inline_buf[raw.count];
        } else {
            cur = raw.begin;
            finish = &raw.begin[raw.count];
        }

        for (; cur != finish; ++cur) {
            ScopedItem temp(JsonValue_Create(*cur), bnet_JsonValue_DeleteList_260b0);
            bnet_FixedVector_push_back_2bd20(reinterpret_cast<long long*>(&items), reinterpret_cast<long long*>(&temp));
        }

        reinterpret_cast<uint64_t*>(out)[0] = 0;
        reinterpret_cast<uint64_t*>(out)[1] = 0;
        reinterpret_cast<uint64_t*>(out)[2] = 0;
        reinterpret_cast<uint64_t*>(out)[3] = 0;
        bnet_FixedVector_bnet_OwnedPointer_assign_Move(out, reinterpret_cast<char*>(&items));
    }

    return out;
}
