// name: std::_Sort_unchecked<Account*, Less>  // src: GUESS (confidence: high) (shape of MSVC STL introsort: partition + recurse on smaller half, ideal *= 3/4, heap sort fallback, insertion sort at <= 32)
// sub_1413c1ba0: sorts a range of 0xA8-byte account records with an empty comparison object: quick sort while the depth
// budget lasts, heap sort when it runs out, insertion sort for ranges of 32 or fewer.
#include <cstddef>
#include <emmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413c1ba0_account: one 0xA8-byte record of the sorted range, the fields its inlined destructor touches; src: SHAPE (unk<offset>)
struct Struct_1413c1ba0_account;
}

extern "C" void* DAT_143356368;  // allocator hooks present (checked before freeing)
extern "C" void (*DAT_143356370)(void* memory);  // free hook

namespace {
struct Struct_1413c1ba0_account {
    void* unk00;  // 00  // src: SHAPE (freed through DAT_143356370 on destruction)
    unsigned char _pad_08[0x40];
    void* unk48;                        // 48  // src: SHAPE (freed and cleared on destruction)
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
    unsigned char _pad_60[0x48];

    ~Struct_1413c1ba0_account() {
        if (unk48) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(unk48);
            unk48 = nullptr;
            _mm_storeu_si128((__m128i*)&unk50, _mm_setzero_si128());
        }
        if (unk00 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(unk00);
    }
};
static_assert(sizeof(Struct_1413c1ba0_account) == 0xA8, "Struct_1413c1ba0_account layout");
static_assert(offsetof(Struct_1413c1ba0_account, unk48) == 0x48, "unk48");
static_assert(offsetof(Struct_1413c1ba0_account, unk50) == 0x50, "unk50");

// Struct_1413c1ba0_less: the empty comparison object, passed by value as one byte; src: SHAPE
struct Struct_1413c1ba0_less {};

// Struct_1413c1ba0_range: the pair of iterators the partition returns; src: SHAPE
struct Struct_1413c1ba0_range {
    Struct_1413c1ba0_account* first;    // 00
    Struct_1413c1ba0_account* second;   // 08
};
static_assert(sizeof(Struct_1413c1ba0_range) == 0x10, "Struct_1413c1ba0_range layout");
}

extern "C" void std_Partition_by_median_guess_unchecked_AccountRecord_ByName(Struct_1413c1ba0_range* out, Struct_1413c1ba0_account* first, Struct_1413c1ba0_account* last, Struct_1413c1ba0_less pred);  // 1413c0fe0
extern "C" void std_Insertion_sort_unchecked_AccountRecord_ByName(Struct_1413c1ba0_account* first, Struct_1413c1ba0_account* last, Struct_1413c1ba0_less pred);  // 1413c0740
extern "C" void std_Make_heap_unchecked_AccountRecord_ByName(Struct_1413c1ba0_account* first, Struct_1413c1ba0_account* last, Struct_1413c1ba0_less pred);  // 1413c0b40
extern "C" void std_Pop_heap_hole_by_index_AccountRecord_ByName(Struct_1413c1ba0_account* first, long long hole, long long bottom, Struct_1413c1ba0_account* value, Struct_1413c1ba0_less pred);  // 1413c1580
extern "C" void bnet_Account_ExternalAccount_ExternalAccount_Move(Struct_1413c1ba0_account* self, Struct_1413c1ba0_account* other);  // 1413c1f20: move constructor
extern "C" void bnet_Account_ExternalAccount_assign(Struct_1413c1ba0_account* self, Struct_1413c1ba0_account* other);  // 1413c24f0: move assignment

extern "C" void sub_1413c1ba0(Struct_1413c1ba0_account* first /* src: GUESS (high) */, Struct_1413c1ba0_account* last /* src: GUESS (high) */,
                              long long ideal /* src: GUESS (high) */, Struct_1413c1ba0_less pred /* src: GUESS (high) */) {
    for (;;) {
        if (last - first <= 32) {
            if (last - first >= 2)
                std_Insertion_sort_unchecked_AccountRecord_ByName(first, last, pred);
            return;
        }
        if (ideal <= 0)
            break;

        Struct_1413c1ba0_range mid;
        std_Partition_by_median_guess_unchecked_AccountRecord_ByName(&mid, first, last, pred);
        ideal = (ideal >> 1) + (ideal >> 2);

        // recurse into the smaller half, loop on the larger one
        if (mid.first - first < last - mid.second) {
            sub_1413c1ba0(first, mid.first, ideal, pred);
            first = mid.second;
        } else {
            sub_1413c1ba0(mid.second, last, ideal, pred);
            last = mid.first;
        }
    }

    // depth budget used up: heap sort
    std_Make_heap_unchecked_AccountRecord_ByName(first, last, pred);
    for (; last - first >= 2; --last) {
        Struct_1413c1ba0_account* back = last - 1;
        Struct_1413c1ba0_account value;
        bnet_Account_ExternalAccount_ExternalAccount_Move(&value, back);
        bnet_Account_ExternalAccount_assign(back, first);
        std_Pop_heap_hole_by_index_AccountRecord_ByName(first, 0, back - first, &value, pred);
    }
}
