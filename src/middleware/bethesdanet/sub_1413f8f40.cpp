// name: std::allocator::construct  // src: GUESS (confidence: low) (default-constructs an item of 0x108 bytes in raw memory: the allocator is not used)
// sub_1413f8f40: constructs an empty item in raw memory: everything zero, the three lists inside it empty.
#include <stddef.h>

namespace {
// Struct_1413f8f40_item: src: SHAPE
struct Struct_1413f8f40_item {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    bool unk50;                         // 50
    unsigned char _pad_51[0x1F];
    unsigned long long unk70;           // 70
    unsigned long long unk78;           // 78
    unsigned long long unk80;           // 80
    unsigned long long unk88;           // 88
    bool unk90;                         // 90
    unsigned char _pad_91[0x27];
    unsigned long long unkB8;           // B8
    unsigned long long unkC0;           // C0
    unsigned long long unkC8;           // C8
    unsigned long long unkD0;           // D0
    unsigned long long unkD8;           // D8
    bool unkE0;                         // E0
    unsigned char _pad_E1[0x27];
};
static_assert(offsetof(Struct_1413f8f40_item, unk70) == 0x70 && offsetof(Struct_1413f8f40_item, unkB8) == 0xB8 && sizeof(Struct_1413f8f40_item) == 0x108,
              "Struct_1413f8f40_item layout");
}  // namespace

extern "C" void* crt_memset(void* to, int value, size_t size);  // 1415a97f8: memset

extern "C" void sub_1413f8f40(void* allocator /* src: GUESS (high) */, Struct_1413f8f40_item* item /* src: GUESS (high) */) {
    item->unk20 = 0;
    item->unk28 = 0;
    crt_memset(&item->unk38, 0, 0xD0);
    item->unk00 = 0;
    item->unk08 = 0;
    item->unk10 = 0;
    item->unk18 = 0;
    item->unk20 = 0;
    item->unk28 = 0;
    item->unk30 = 0;
    item->unk38 = 0;
    item->unk40 = 0;
    item->unk48 = 0;
    item->unk50 = false;
    item->unk38 = item->unk30;
    item->unk70 = 0;
    item->unk78 = 0;
    item->unk80 = 0;
    item->unk88 = 0;
    item->unk90 = false;
    item->unk78 = item->unk70;
    item->unkB8 = 0;
    item->unkC0 = 0;
    item->unkC8 = 0;
    item->unkD0 = 0;
    item->unkD8 = 0;
    item->unkE0 = false;
    item->unkC8 = item->unkC0;
}
