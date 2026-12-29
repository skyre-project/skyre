// name: FindMarketplaceItem  // src: GUESS (confidence: medium) (std::map lookup by id text giving the shared MarketplaceItem; 1415d0a20 and GetOrCreate use the same map)
// sub_1415e2970 -- look a name up in the global std::map<std::string, uint64> (head node
// DAT_14369ae40; node: left +0, parent +8, right +0x10, isnil byte +0x19, key string +0x20, value
// +0x40): builds a std::string key from the C string held at *name (a null handle uses the shared empty
// string DAT_141b58020), does a lower_bound walk (memcmp on the common prefix, then length order),
// verifies the hit is not greater than the key, frees the temporary's heap block and returns the mapped
// value or 0.
#include <stdlib.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b58020[];
extern "C" struct MapNode* DAT_14369ae40;
extern "C" long long* std_string_assign_0d1b0(void* dst, const void* src, unsigned long long n);  // 14010d1b0
extern "C" int crt_memcmp(const void* a, const void* b, unsigned long long n);  // 1415a9804: memcmp thunk
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c

namespace {
struct Str {
    union {
        char buf[16];
        char* ptr;
    };
    unsigned long long size;
    unsigned long long cap;
};
}
struct MapNode {
    MapNode* left;
    MapNode* parent;
    MapNode* right;
    char color;
    char isnil;
    char pad[6];
    Str key;
    unsigned long long value;
};

extern "C" unsigned long long sub_1415e2970(const char** name) {
    unsigned long long result = 0;
    s64 len = -1;
    const char* src = str_Empty_19;
    if (*name != 0) src = *name;
    Str key;
    key.size = 0;
    key.cap = 0xf;
    key.buf[0] = 0;
    do { ++len; } while (src[len] != 0);
    std_string_assign_0d1b0(&key, src, len);
    u64 kcap = key.cap;
    u64 ksize = key.size;
    MapNode* head = g_pMapNode;
    char* kdata = key.ptr;
    MapNode* where = head;
    MapNode* node = head->parent;
    if (node->isnil == 0) {
        do {
            const char* ks = key.buf;
            if (kcap >= 16) ks = kdata;
            const char* ns = (const char*)&node->key;
            if (node->key.cap >= 16) ns = node->key.ptr;
            unsigned long long nsize = node->key.size;
            unsigned long long m = nsize;
            if (ksize < nsize) m = ksize;
            int r = crt_memcmp(ns, ks, m);
            MapNode* next;
            if (r == 0) {
                if (nsize < ksize) goto go_right;
            } else if (r < 0) {
            go_right:
                next = node->right;
                node = next;
                continue;
            }
            next = node->left;
            where = node;
            node = next;
        } while (node->isnil == 0);
        if (where != head) {
            const char* wn = (const char*)&where->key;
            if (where->key.cap >= 16) wn = where->key.ptr;
            unsigned long long wsize = where->key.size;
            const char* ks = key.buf;
            if (kcap >= 16) ks = kdata;
            unsigned long long m = ksize;
            if (wsize < ksize) m = wsize;
            int r = crt_memcmp(ks, wn, m);
            if (r == 0) {
                if (ksize >= wsize) goto found;
            } else if (r >= 0) {
                goto found;
            }
        }
    }
    where = head;
found:
    if (where != head) result = where->value;
    if (kcap >= 16) {
        unsigned long long n = kcap + 1;
        char* blk = kdata;
        if (n >= 0x1000) {
            blk = *(char**)(kdata - 8);
            n = kcap + 0x28;
            if ((unsigned long long)(kdata - blk) - 8 > 0x1f) _invalid_parameter_noinfo_noreturn();
        }
        operator_delete_sized(blk, n);
    }
    return result;
}
