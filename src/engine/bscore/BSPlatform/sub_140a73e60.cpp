// name: std::_Sort_unchecked  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// std::_Sort_unchecked (introsort) for 128-byte element array
#include <stdint.h>
#include <stddef.h>

namespace {
struct Elem {
    char pad[0x80];
};
struct Rec {
    char pad[0x80];
};
struct Pair {
    Elem* first;
    Elem* second;
};
}

struct Struct_140a6de20;
extern "C" void std_Make_heap_unchecked_712e0(void* first, void* last, unsigned char pred);  // 140a712e0
extern "C" void* UserContentItem_ctor(void* dst, void* src);
extern "C" void* insertion_sort_elems(void* first, void* last, unsigned char pred);  // 140a70840
extern "C" void* std_Partition_by_median_guess_unchecked_71610(void* out, void* first, void* last, unsigned char pred);  // 140a71610
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" long long std_Adjust_heap_73490(void* recs, long long first, long long count, void* a4, unsigned char a5);  // 140a73490
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" Rec* Rec_ctor_74320(Rec* self, const Rec* other);  // 140a74320
extern "C" void BSTArray_BSFixedString_dtor(void* self);  // 1401c6510
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0

namespace {
struct TempRec {
    Rec r;
    __forceinline TempRec(const Elem* src) {
        Rec_ctor_74320(&r, reinterpret_cast<const Rec*>(src));
    }
    __forceinline ~TempRec() {
        char* b = reinterpret_cast<char*>(&r);
        BSTArray_BSFixedString_dtor(b + 0x50);
        FreeBlockAndNull(b + 0x40);
        FreeBlockAndNull_Member08(b + 0x28);
        BSPlatform_ContentId_dtor(b);
    }
};
}

extern "C" int64_t sub_140a73e60(Elem* first /* src: GUESS (high) */, Elem* last /* src: GUESS (high) */, ptrdiff_t depth_limit /* src: GUESS (medium) recursion budget before falling back to heap sort */, uint8_t pred /* src: GUESS (medium) */) {
    ptrdiff_t count = last - first;  // src: GUESS (medium) element count (pointer difference in 128-byte units)
    if (count > 0x20) {
        // Quicksort partitions until the budget runs out, then heap sort takes over.
        while (depth_limit > 0) {
            Pair mid;  // src: GUESS (medium) partition pivot pair
            std_Partition_by_median_guess_unchecked_71610(&mid, first, last, pred);
            depth_limit = (depth_limit >> 2) + (depth_limit >> 1);
            Elem* mid_second = mid.second;
            Elem* mid_first = mid.first;
            intptr_t left_bytes = (reinterpret_cast<char*>(mid_first) - reinterpret_cast<char*>(first)) & ~intptr_t(0x7F);  // src: GUESS (medium) left partition size
            intptr_t right_bytes = (reinterpret_cast<char*>(last) - reinterpret_cast<char*>(mid_second)) & ~intptr_t(0x7F);  // src: GUESS (medium) right partition size
            if (left_bytes < right_bytes) {
                sub_140a73e60(first, mid_first, depth_limit, pred);
                first = mid_second;
            } else {
                sub_140a73e60(mid_second, last, depth_limit, pred);
                last = mid_first;
            }
            count = last - first;
            if (count <= 0x20) {
                if (count >= 2) {
                    return reinterpret_cast<int64_t>(insertion_sort_elems(first, last, pred));
                }
                return count;
            }
        }
        std_Make_heap_unchecked_712e0(first, last, pred);
        count = last - first;
        if (count >= 2) {
            Elem* cur = last - 1;  // src: GUESS (medium) insertion cursor, walks back from last
            do {
                {
                    TempRec tmp(cur);  // src: GUESS (medium) saved copy of the element at cur
                    UserContentItem_ctor(cur, first);
                    std_Adjust_heap_73490(first, 0, cur - first, &tmp.r, pred);
                }
                --cur;
                count = (cur + 1) - first;
            } while (count >= 2);
        }
        return count;
    }
    if (count >= 2) {
        return reinterpret_cast<int64_t>(insertion_sort_elems(first, last, pred));
    }
    return count;
}
