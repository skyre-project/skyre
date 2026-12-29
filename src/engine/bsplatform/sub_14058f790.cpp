// name: BSTStringHashSet::GetBucketIndex  // src: GUESS (confidence: medium) (FNV-1a hash of the string masked by bucket mask; the set's Rehash and insert index buckets with it)
// FNV-1a 64 hash of a std::string-like copy of *a2 (or default string), masked by a1->+0x30; frees heap buffer.
#include "types/Struct_14058f260.h"
#include <windows.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_141b58020[];
extern "C" void (*DAT_1417c8ed8)();

namespace {
struct Str {
    union {
        char* p;
        char buf[16];
    };
    size_t size;
    size_t cap;
};
}

extern "C" unsigned long long sub_14058f790(Struct_14058f260* owner /* src: GUESS (low) */, void** str_ref /* src: GUESS (medium) */) {
    Str s;  // src: GUESS (medium) small-string-optimised string copy
    char* src = (char*)*str_ref;  // src: GUESS (medium)
    const char* text = str_Empty_19;  // src: GUESS (medium) default string when src is null
    if (src != nullptr)
        text = src;
    size_t len = -1;  // src: GUESS (high) strlen-style scan
    s.cap = 0xF;
    s.size = 0;
    s.buf[0] = 0;
    do {
        ++len;
    } while (text[len]);
    std_string_assign_0d1b0(&s, text, len);
    const char* data = (s.cap >= 0x10) ? s.p : s.buf;  // src: GUESS (medium)
    u64 hash = 0xCBF29CE484222325ULL;  // src: GUESS (high) FNV-1a offset basis
    size_t idx = 0;  // src: GUESS (medium)
    if (s.size) {
        do {
            unsigned long long byte = (unsigned char)data[idx++];  // src: GUESS (medium)
            hash = 0x100000001B3ULL * (byte ^ hash);  // FNV-1a prime multiply
        } while (idx < s.size);
    }
    if (s.cap >= 0x10) {
        char* heap_block = s.p;  // src: GUESS (low)
        if (s.cap + 1 >= 0x1000) {
            heap_block = *(char**)(s.p - 8);
            if ((size_t)(s.p - heap_block - 8) > 0x1F)
                import_invalid_parameter_noinfo_noreturn();
        }
        (void)heap_block;
        operator_delete_sized(heap_block, (s.cap + 1) >= 0x1000 ? (s.cap + 1) + 0x27 : (s.cap + 1));  // passes the buffer and its size to the free routine; callee is declared without parameters
    }
    return hash & owner->unk30;
}
