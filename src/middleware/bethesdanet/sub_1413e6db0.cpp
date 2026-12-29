// name: bnet::JsonNode::Find  // src: GUESS (confidence: high) (resolve a dotted path (a2) through a tree of 0x48-byte nodes rooted at a1 and fetch the leaf's 16-byte value into a3. Node: +0 type, +8 name ptr)
// sub_1413e6db0: resolve a dotted path (a2) through a tree of 0x48-byte nodes rooted at a1 and fetch the
// leaf's 16-byte value into a3. Node: +0 type, +8 name ptr, +0x10 name len, +0x18/+0x20 value pair,
// +0x30 child count, +0x38 child array. Returns 0 ok, 0x1e empty split, 0x1f root has no children,
// 0x20 type mismatch (leaf type != a4), 0x21 segment not found, 0x22 leaf type is 6.
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void bnet_SplitString(const char* s, char sep, void* out);  // 1413e74e0
extern "C" int bnet_MemCompare(const void* a, const void* b, size_t n);  // 14128ec60: memcmp
extern "C" unsigned long long DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
struct Node {
    int type;
    int pad04;
    const void* name;
    unsigned long long nameLen;
    unsigned long long val0;
    unsigned long long val1;
    char pad28[8];
    unsigned long long nkids;
    Node* kids;
    char pad40[8];
};
struct Seg {
    const void* p;
    size_t n;
};
// small vector of path segments with inline storage; splitter fills it
struct Segs {
    unsigned long long begin;
    unsigned long long heap;
    unsigned long long unused;
    unsigned long long count;
    char inl[0xa0];
    Segs() : begin(0), heap(0), unused(0), count(0) {}
    ~Segs() {
        unsigned long long t = heap;
        if (begin != t)
            t = begin;
        heap = t;
        count = 0;
        if (begin && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(unsigned long long))g_bnet_ModDetails_dtor_ptr)(begin);
    }
};

__forceinline int Leaf(const Node* n, unsigned long long* out, int type) {
    if (n->type == 6)
        return 0x22;
    if (n->type == type) {
        out[0] = n->val0;
        out[1] = n->val1;
        return 0;
    }
    return 0x20;
}
}

extern "C" int sub_1413e6db0(Node* json /* src: GUESS (medium) */, const char* str /* src: GUESS (medium) */, unsigned long long* text /* src: GUESS (medium) */, int kind /* src: GUESS (medium) */) {
    if (!*str)
        return Leaf(json, text, kind);
    Segs s;
    bnet_SplitString(str, '.', &s);
    unsigned long long cnt = s.count;
    if (!cnt)
        return 0x1e;
    unsigned long long nk = json->nkids;
    if (!nk)
        return 0x1f;
    Node* n = json;
    unsigned long long idx = 0;
    size_t off = 0;
    for (;;) {
        Node* kid = n->kids;
        Node* end = kid + nk;
        const Seg* seg;
        if (idx >= cnt)
            seg = (const Seg*)s.inl;
        else if (s.begin == s.heap)
            seg = (const Seg*)(s.inl + off);
        else
            seg = (const Seg*)(s.begin + off);
        const void* sp = seg->p;
        size_t sl = seg->n;
        for (; kid != end; ++kid) {
            if (kid->nameLen == sl && bnet_MemCompare(kid->name, sp, kid->nameLen) == 0)
                break;
        }
        if (kid == end)
            return 0x21;
        n = kid;
        if (++idx == cnt)
            return Leaf(n, text, kind);
        nk = n->nkids;
        if (!nk)
            return 0x21;
        off += 0x10;
    }
}
