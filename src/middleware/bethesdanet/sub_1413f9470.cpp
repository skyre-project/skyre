// name: std::allocator::construct  // src: GUESS (confidence: low) (sub_1413f67b0 constructs a new empty item at the end of a vector with it; the allocator is not used)
// sub_1413f9470: constructs an empty item of 0x800 bytes in raw memory: zero, its texts empty.
#include <stddef.h>

namespace {
// Struct_1413f9470_item: src: SHAPE
struct Struct_1413f9470_item {
    unsigned long long unk000;          // 000
    unsigned long long unk008;          // 008
    unsigned long long unk010;          // 010
    unsigned long long unk018;          // 018
    unsigned char unk020[0x700];        // 020
    bool unk720;                        // 720
    unsigned char unk721;               // 721
    unsigned char unk722;               // 722
    unsigned char unk723;               // 723
    unsigned int unk724;                // 724
    unsigned int unk728;                // 728
    unsigned int unk72C;                // 72C
    unsigned long long unk730;          // 730
    unsigned long long unk738;          // 738
    unsigned long long unk740;          // 740
    unsigned long long unk748;          // 748
    unsigned long long unk750;          // 750
    unsigned char unk758[0x40];         // 758
    unsigned long long unk798;          // 798
    unsigned long long unk7A0;          // 7A0
    unsigned long long unk7A8;          // 7A8
    unsigned long long unk7B0;          // 7B0
    unsigned long long unk7B8;          // 7B8
    unsigned char unk7C0[0x40];         // 7C0
};
static_assert(offsetof(Struct_1413f9470_item, unk724) == 0x724 && offsetof(Struct_1413f9470_item, unk798) == 0x798 && sizeof(Struct_1413f9470_item) == 0x800,
              "Struct_1413f9470_item layout");
}  // namespace

extern "C" void* crt_memset(void* to, int value, size_t size);  // 1415a97f8: memset

extern "C" void sub_1413f9470(void* allocator /* src: GUESS (high) */, Struct_1413f9470_item* item /* src: GUESS (high) */) {
    crt_memset(item->unk020, 0, sizeof(item->unk020));
    item->unk721 = 0;
    item->unk722 = 0;
    item->unk723 = 0;
    item->unk72C = 0;
    crt_memset(&item->unk740, 0, 0xC0);
    item->unk000 = 0;
    item->unk008 = 0;
    item->unk010 = 0;
    item->unk018 = 0;
    item->unk720 = false;
    item->unk724 = 0;
    item->unk728 = 0;
    item->unk730 = 0;
    item->unk738 = 0;
    item->unk740 = 0;
    item->unk748 = 0;
    item->unk750 = 0;
    item->unk758[0] = 0;
    item->unk740 = item->unk738;
    item->unk798 = 0;
    item->unk7A0 = 0;
    item->unk7A8 = 0;
    item->unk7B0 = 0;
    item->unk7B8 = 0;
    item->unk7C0[0] = 0;
    item->unk7A8 = item->unk7A0;
}
