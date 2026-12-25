// name: std::_Pop_heap_hole_by_index<bnet::JsonNode>  // src: GUESS (confidence: high) (heap hole adjustment (_Pop_heap_hole_by_index) over 0x48-byte records)
// sub_1414746a0: heap hole adjustment (_Pop_heap_hole_by_index) over 0x48-byte records
#include <stddef.h>
#include <stdint.h>

extern "C" int bnet_MemCompare(const void* s1, const void* s2, size_t n);  // 14128ec60

namespace {

struct HeapElem {
    uint32_t f0;
    uint32_t pad4;
    const void* str;
    size_t len;
    uint64_t f18;
    uint64_t f20;
    uint64_t f28;
    uint64_t f30;
    uint64_t f38;
    uint64_t f40;

    __forceinline void move_from(HeapElem& src) {
        f0 = src.f0;
        str = src.str;
        len = src.len;
        f18 = src.f18;
        f20 = src.f20;
        f28 = src.f28;
        f30 = src.f30;
        f38 = src.f38;
        src.f30 = 0;
        src.f38 = 0;
        f40 = src.f40;
    }
};

__forceinline int compare_key(const HeapElem& a, const HeapElem& b) {
    size_t n = b.len;
    if (n >= a.len)
        n = a.len;
    int cmp = bnet_MemCompare(a.str, b.str, n);
    if (!cmp) {
        size_t alen = a.len;
        if (alen != b.len) {
            cmp = -1;
            if (alen > b.len)
                cmp = 1;
        }
    }
    return cmp;
}

}  // namespace

extern "C" void sub_1414746a0(HeapElem* first, int64_t hole, int64_t bottom, HeapElem* val) {
    int64_t top = hole;
    int64_t max_non_leaf = (bottom - 1) >> 1;
    int64_t idx = hole;

    if (hole < max_non_leaf) {
        do {
            int64_t child_base = 2 * idx;
            size_t n = first[child_base + 1].len;
            size_t rlen = first[child_base + 2].len;
            if (n >= rlen)
                n = rlen;
            int cmp = bnet_MemCompare(first[child_base + 2].str, first[child_base + 1].str, n);
            if (!cmp) {
                size_t len2 = first[child_base + 2].len;
                if (len2 != first[child_base + 1].len) {
                    cmp = -1;
                    if (len2 > first[child_base + 1].len)
                        cmp = 1;
                }
            }
            idx = child_base + ((int64_t)cmp >> 63) + 2;
            first[hole].move_from(first[idx]);
            hole = idx;
        } while (idx < max_non_leaf);
    }

    if (idx == max_non_leaf && (bottom & 1) == 0) {
        first[hole].move_from(first[bottom - 1]);
        hole = bottom - 1;
    }

    if (top < hole) {
        do {
            int64_t parent = (hole - 1) >> 1;
            size_t n = val->len;
            if (n >= first[parent].len)
                n = first[parent].len;
            int cmp = bnet_MemCompare(first[parent].str, val->str, n);
            if (!cmp) {
                size_t plen = first[parent].len;
                if (plen != val->len) {
                    cmp = -1;
                    if (plen > val->len)
                        cmp = 1;
                }
            }
            if (cmp >= 0)
                break;
            first[hole].move_from(first[parent]);
            hole = parent;
        } while (top < hole);
    }

    first[hole].move_from(*val);
}
