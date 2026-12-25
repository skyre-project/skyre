// name: std::_Uninitialized_copy  // src: GUESS (confidence: medium) (std::vector::_Assign_range, sub_141263eb0, copies its items into new memory with it)
// sub_141264400: copies the 0x5A8-byte items [first, last) into the raw memory at `to` (the item's copy constructor inlined; each
// text is only cleared before the other's is appended: its block is left as the memory has it). Returns the end.
#include "bnet_fixed_string.h"

namespace {
// Struct_141264400_item: the 0x5A8-byte item of sub_141405470; src: SHAPE
struct Struct_141264400_item {
    bnet::FixedString<40> unk000;             // 000
    unsigned long long unk048;                // 048
    unsigned long long unk050;                // 050
    bnet::FixedString<64> unk058;             // 058
    bnet::FixedString<1024> unk0B8;           // 0B8
    bnet::FixedString<100> unk4D8;            // 4D8
    alignas(8) bnet::FixedString<10> unk560;  // 560
    alignas(8) int unk590;                    // 590
    int unk594;                               // 594
    unsigned long long unk598;                // 598
    bool unk5A0;                              // 5A0
};
static_assert(offsetof(Struct_141264400_item, unk058) == 0x58 && offsetof(Struct_141264400_item, unk0B8) == 0xB8 &&
                  offsetof(Struct_141264400_item, unk4D8) == 0x4D8 && offsetof(Struct_141264400_item, unk560) == 0x560 &&
                  offsetof(Struct_141264400_item, unk590) == 0x590 && offsetof(Struct_141264400_item, unk5A0) == 0x5A0 && sizeof(Struct_141264400_item) == 0x5A8,
              "Struct_141264400_item layout");
}  // namespace

extern "C" void FixedString_39_Append(bnet::FixedString<40>* self, const char* text, size_t length);  // 141270740: Append
extern "C" void FixedString_Append_70a00(bnet::FixedString<64>* self, const char* text, size_t length);  // 141270a00: Append
extern "C" void FixedString_Append_70e50(bnet::FixedString<1024>* self, const char* text, size_t length);  // 141270e50: Append
extern "C" void FixedString_Append_71380(bnet::FixedString<100>* self, const char* text, size_t length);  // 141271380: Append
extern "C" void FixedString_Append_70130(bnet::FixedString<10>* self, const char* text, size_t length);  // 141270130: Append

namespace {
template <size_t kRoom>
__forceinline void CopyText(bnet::FixedString<kRoom>* self, const bnet::FixedString<kRoom>* other,
                            void (*append)(bnet::FixedString<kRoom>* self, const char* text, size_t length)) {
    bnet::ClearString(self);
    append(self, other->Get(), other->length);
}
}  // namespace

extern "C" Struct_141264400_item* sub_141264400(const Struct_141264400_item* first /* src: GUESS (high) */, const Struct_141264400_item* last /* src: GUESS (high) */,
                                                Struct_141264400_item* to /* src: GUESS (high) */) {
    for (; first != last; ++first, ++to) {
        CopyText(&to->unk000, &first->unk000, FixedString_39_Append);
        to->unk048 = first->unk048;
        to->unk050 = first->unk050;
        CopyText(&to->unk058, &first->unk058, FixedString_Append_70a00);
        CopyText(&to->unk0B8, &first->unk0B8, FixedString_Append_70e50);
        CopyText(&to->unk4D8, &first->unk4D8, FixedString_Append_71380);
        CopyText(&to->unk560, &first->unk560, FixedString_Append_70130);
        to->unk590 = first->unk590;
        to->unk594 = first->unk594;
        to->unk598 = first->unk598;
        to->unk5A0 = first->unk5A0;
    }
    return to;
}
