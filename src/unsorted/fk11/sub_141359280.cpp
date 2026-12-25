// name: std::_Adjust_heap  // src: GUESS (confidence: medium) (Standard heap sift-down then sift-up on 16-byte elements keyed at +0x8; no engine-specific names)
// sub_141359280: std::_Adjust_heap for 16-byte elements keyed by uint64_t at +0x8
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct Elem {
    uint64_t a;
    uint64_t key;
};
}  // namespace

extern "C" void sub_141359280(Elem* first, int64_t hole, s64 bottom, const Elem* val) {
    s64 top = hole;
    int64_t idx = hole;
    s64 max_non_leaf = (bottom - 1) >> 1;

    while (idx < max_non_leaf) {
        idx = 2 * idx + 2;
        if (first[idx].key < first[idx - 1].key) {
            --idx;
        }
        first[hole] = first[idx];
        hole = idx;
    }

    if (idx == max_non_leaf && (bottom & 1) == 0) {
        first[hole] = first[bottom - 1];
        hole = bottom - 1;
    }

    if (top < hole) {
        do {
            s64 parent = (hole - 1) >> 1;
            if (!(first[parent].key < val->key)) {
                break;
            }
            first[hole] = first[parent];
            hole = parent;
        } while (top < hole);
    }

    first[hole] = *val;
}
