// name: FindMarketplaceContent  // src: GUESS (confidence: high) (looks the ContentId's path text up in the global map and returns the MarketplaceContent or null)
// sub_1405869a0 -- std::map<std::string, T*>::find(key) over the global map head DAT_143210e88, key built from
// the pooled C string at obj+0x18 (null => DAT_141b58020 ""): temp std::string via sub_14010d1b0(assign),
// MSVC RB-tree lower_bound with std::less<string> (memcmp of min length, then length), then equality check,
// temp string _Tidy (big-block aware free via sub_1415a743c), returns node->value (+0x40) or 0 when not found.
#include "types/MarketplaceContent.h"
#include "types/BSPlatform__ContentId.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);
extern "C" long long* std_string_assign_0d1b0(void* str, const void* s, unsigned long long n);  // 14010d1b0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" int crt_memcmp(const void*, const void*, unsigned long long);  // 1415a9804
extern "C" char DAT_141b58020[];

namespace {
struct Str {
    union {
        char buf[16];
        char* ptr;
    };
    unsigned long long size;
    unsigned long long res;
    const char* data() const { return res >= 0x10 ? ptr : buf; }
};
struct Node {
    Node* left;  // +0
    Node* parent;  // +8
    Node* right;                        // +0x10
    char color;                         // +0x18
    char isnil;                         // +0x19
    char pad[6];
    Str key;                            // +0x20
    void* value;                        // +0x40
};
}
extern "C" Node* DAT_143210e88;

extern "C" MarketplaceContent* sub_1405869a0(BSPlatform__ContentId* obj /* src: GUESS (low) object whose +0x18 holds the lookup C string */) {
    const char* cs = (const char*)obj->contentPath;  // src: GUESS (medium) lookup key C string
    if (!cs) cs = str_Empty_19;
    Str s;  // src: GUESS (medium) temp std::string holding the key
    s.size = 0;
    s.res = 0xf;
    s.buf[0] = 0;
    s64 len = -1;  // src: GUESS (medium) strlen counter
    do { ++len; } while (cs[len]);
    std_string_assign_0d1b0(&s, cs, len);

    u64 ssz = s.size;  // src: GUESS (medium) key length, loop invariant
    u64 sres = s.res;  // src: GUESS (medium) key capacity, loop invariant
    char* const sptr = s.ptr;  // src: GUESS (medium) key heap pointer, loop invariant
    Node* const head = g_pNode;  // src: GUESS (medium) map head / end sentinel
    Node* lowerBound = head;  // src: GUESS (medium) best candidate so far
    Node* node = head->parent;  // src: GUESS (medium) tree cursor
    if (!node->isnil) {
        do {
            const char* sd = sres >= 0x10 ? sptr : s.buf;  // src: GUESS (medium) key data
            const char* nd = node->key.res >= 0x10 ? node->key.ptr : node->key.buf;  // src: GUESS (medium) node key data
            unsigned long long nl = node->key.size;  // src: GUESS (medium) node key length
            unsigned long long minLen = ssz;  // src: GUESS (medium) memcmp length
            if (nl < ssz) minLen = nl;
            int cmp = crt_memcmp(nd, sd, minLen);  // src: GUESS (medium) memcmp result
            Node* next;  // src: GUESS (medium) next tree node
            if (cmp == 0) {
                if (nl < ssz) goto go_right;
            } else if (cmp < 0) {
            go_right:
                next = node->right;
                node = next;
                continue;
            }
            lowerBound = node;
            node = node->left;
        } while (!node->isnil);
        if (lowerBound != head) {
            const char* wd = lowerBound->key.res >= 0x10 ? lowerBound->key.ptr : lowerBound->key.buf;  // src: GUESS (medium) candidate key data
            unsigned long long wl = lowerBound->key.size;  // src: GUESS (medium) candidate key length
            const char* sd = sres >= 0x10 ? sptr : s.buf;  // src: GUESS (medium) key data
            unsigned long long minLen = wl < ssz ? wl : ssz;  // src: GUESS (medium) memcmp length
            int cmp = crt_memcmp(sd, wd, minLen);  // src: GUESS (low) memcmp result
            if (cmp == 0) {
                if (wl <= ssz) goto found;
            } else if (cmp >= 0) {
                goto found;
            }
        }
    }
    lowerBound = head;
found:
    Node* headNode = head;  // src: GUESS (medium) head used for end() compare
    if (sres >= 0x10) {
        char* p = sptr;  // src: GUESS (medium) allocation base to free
        unsigned long long bytes = sres + 1;  // src: GUESS (medium) allocation size
        if (bytes >= 0x1000) {
            p = ((char**)sptr)[-1];
            bytes = sres + 0x28;
            if ((unsigned long long)(sptr - p - 8) > 0x1f) _invalid_parameter_noinfo_noreturn();
        }
        operator_delete_sized(p, bytes);
        headNode = g_pNode;
    }
    if (lowerBound == headNode) return nullptr;
    return (MarketplaceContent*)lowerBound->value;
}
