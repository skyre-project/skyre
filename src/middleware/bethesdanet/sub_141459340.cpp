// name: bnet::CustomData::Container::Find  // src: GUESS (confidence: high) (recursive dot-separated key lookup in a FixedVector property node)
// sub_141459340: recursive dot-separated key lookup in a FixedVector property node
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void bnet_StrICmp();  // 14128eb20
extern "C" void bnet_FindChar(char* a, char* b, char* c);  // 14128ee70
extern "C" void FixedString_Append_ae090(unsigned long long* self, const char* text, unsigned long long length);  // 1412ae090
extern "C" void FixedString_Append_58f90(long long* self, long long text);  // 141458f90

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct TempStr {
    char* begin;
    char* end;
    char* cap;
    uint64_t len;
    char buf[32];

    __forceinline TempStr() : begin(nullptr), end(nullptr), cap(nullptr), len(0) {
        buf[0] = 0;
    }
    __forceinline ~TempStr() {
        if (begin && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(begin);
        }
    }
};

__forceinline char* find_char(const char* s, char c) {
    auto fn = reinterpret_cast<char* (*)(const char*, char, int)>(bnet_FindChar);
    return fn(s, c, 0);
}

__forceinline int cmp_icase(const char* a, const char* b) {
    auto fn = reinterpret_cast<int (*)(const char*, const char*)>(bnet_StrICmp);
    return fn(a, b);
}
}  // namespace

extern "C" uint64_t sub_141459340(uint64_t* node /* src: GUESS (medium) */, const char* text /* src: GUESS (medium) */) {
    uint64_t result = 0;
    TempStr key;

    char* dot = find_char(text, '.');
    key.len = 0;
    key.buf[0] = 0;
    key.end = key.begin;

    const char* rest;
    if (dot) {
        FixedString_Append_ae090(reinterpret_cast<unsigned long long*>(&key), text, dot - text);
        rest = dot + 1;
    } else {
        FixedString_Append_58f90(reinterpret_cast<long long*>(&key), reinterpret_cast<long long>(text));
        rest = nullptr;
    }

    uint64_t cur_raw = node[2];
    uint64_t* it = reinterpret_cast<uint64_t*>(cur_raw);
    uint64_t end_raw;
    if (cur_raw == node[3]) {
        it = node + 6;
        end_raw = reinterpret_cast<uint64_t>(node + 6) + 0x50ULL * node[5];
    } else {
        end_raw = cur_raw + 0x50ULL * node[5];
    }

    uint64_t* end = reinterpret_cast<uint64_t*>(end_raw);
    if (it != end) {
        for (;;) {
            const char* k = key.buf;
            if (key.cap != key.begin)
                k = key.begin;
            const char* entry_k = reinterpret_cast<const char*>(it[0]);
            if (it[2] == it[0])
                entry_k = reinterpret_cast<const char*>(it + 4);
            if (!cmp_icase(entry_k, k))
                break;
            it += 10;
            if (it == end)
                return result;
        }

        if (rest) {
            uint64_t child = it[8];
            bool is_obj = child && *reinterpret_cast<uint32_t*>(child + 8) == 0;
            uint64_t target = is_obj ? child : 0;
            if (target)
                result = sub_141459340(reinterpret_cast<uint64_t*>(target), rest);
        } else {
            result = it[8];
        }
    }

    return result;
}
