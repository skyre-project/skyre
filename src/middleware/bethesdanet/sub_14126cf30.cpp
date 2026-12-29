// name: bnet::(unknown mod record)::(copy constructor)  // src: GUESS (confidence: low) (sub_14126cd50 copies its first 0x5750 bytes with it; the steps are a compiler-made copy constructor's, member by member)
// sub_14126cf30: copy constructor of the library's mod record (the part both mod layouts share): fixed strings are built
// empty and get the other's text, plain members are copied, members with copy constructors of their own use them, and
// the vectors that keep a few items inside themselves are copied as such vectors (the heap part as std::vector, the items
// inside one by one). Returns `self`.
#include "bnet_b_fixed_string.h"
#include "bnet_fixed_string.h"
#include "bnet_inline_string.h"

namespace {

// Members with copy constructors of their own; src: SHAPE
struct Struct_14126cf30_part {
    unsigned char data[0x50];
};  // sub_14126beb0
struct Struct_14126cf30_link {
    unsigned char data[0xA0];
};  // an item of the vector at 918 (sub_1412631a0)
struct Struct_14126cf30_texts {
    unsigned char data[0x1A0];
};  // a vector of four 0x60-byte texts (sub_14126be10)
struct Struct_14126cf30_types {
    unsigned char data[0x68];
};  // a vector of nine numbers (sub_14126be60)
struct Struct_14126cf30_entry {
    unsigned char data[0x5A8];
};  // the record sub_14126cd50 also has (sub_14126d710)
struct Struct_14126cf30_block {
    unsigned char data[0xA0];
};  // sub_14126ba30
struct Struct_14126cf30_platform {
    unsigned char data[0x800];
};  // one per platform (sub_141263680)
struct Struct_14126cf30_plain {
    unsigned char data[0x310];
};  // copied byte for byte

struct OptionalNumber {  // std::optional<unsigned long long>
    unsigned long long value;           // 00
    bool hasValue;                      // 08
};

using Name = bnet::FixedString<0x28>;
using Numbers = bnet::SmallVector<int, 18>;
using Names = bnet::SmallVector<Name, 4>;
using Links = bnet::SmallVector<Struct_14126cf30_link, 4>;
using Platforms = bnet::SmallVector<Struct_14126cf30_platform, 8>;

// src: SHAPE
struct ModRecord {
    Name unk000;                        // 0000
    unsigned long long unk048;          // 0048
    unsigned long long unk050;          // 0050
    unsigned int unk058;                // 0058
    unsigned int pad05C;                // 005C
    Numbers unk060;                     // 0060
    bnet::InlineString<0x100> unk0C8;   // 00C8
    bnet::FixedString<0x40> unk1D8;     // 01D8
    bnet::FixedString<0x100> unk238;    // 0238
    bnet::FixedString<0x100> unk358;    // 0358
    bnet::FixedString<0x40> unk478;     // 0478
    bnet::FixedString<0x100> unk4D8;    // 04D8
    bnet::FixedString<0x40> unk5F8;     // 05F8
    unsigned long long unk658;          // 0658
    Name unk660;                        // 0660
    Name unk6A8;                        // 06A8
    Struct_14126cf30_part unk6F0;       // 06F0
    Struct_14126cf30_part unk740;       // 0740
    unsigned long long unk790;          // 0790
    unsigned long long unk798;          // 0798
    OptionalNumber unk7A0;              // 07A0
    OptionalNumber unk7B0;              // 07B0
    bool flags[17];                     // 07C0
    Names unk7D8;                       // 07D8
    Links unk918;                       // 0918
    Struct_14126cf30_texts unkBB8;      // 0BB8
    Struct_14126cf30_types unkD58;      // 0D58
    Struct_14126cf30_entry unkDC0;      // 0DC0
    unsigned long long unk1368;         // 1368
    unsigned long long unk1370;         // 1370
    Struct_14126cf30_block unk1378;     // 1378
    Platforms platforms;                // 1418
    Struct_14126cf30_plain unk5438;     // 5438
    unsigned long long unk5748;         // 5748
};
static_assert(offsetof(ModRecord, unk060) == 0x60 && offsetof(ModRecord, unk0C8) == 0xC8 && offsetof(ModRecord, unk1D8) == 0x1D8, "ModRecord layout");
static_assert(offsetof(ModRecord, unk478) == 0x478 && offsetof(ModRecord, unk5F8) == 0x5F8 && offsetof(ModRecord, unk660) == 0x660, "ModRecord layout");
static_assert(offsetof(ModRecord, unk6F0) == 0x6F0 && offsetof(ModRecord, unk7A0) == 0x7A0 && offsetof(ModRecord, flags) == 0x7C0, "ModRecord layout");
static_assert(offsetof(ModRecord, unk7D8) == 0x7D8 && offsetof(ModRecord, unk918) == 0x918 && offsetof(ModRecord, unkBB8) == 0xBB8, "ModRecord layout");
static_assert(offsetof(ModRecord, unkDC0) == 0xDC0 && offsetof(ModRecord, unk1378) == 0x1378 && offsetof(ModRecord, platforms) == 0x1418, "ModRecord layout");
static_assert(offsetof(ModRecord, unk5438) == 0x5438 && sizeof(ModRecord) == 0x5750, "ModRecord layout");

// std::forward_iterator_tag: empty, passed by value
struct Struct_14126cf30_tag {};

}  // namespace

extern "C" void FixedString_39_Append(Name* self, const char* text, size_t length);  // 141270740: Append
extern "C" void FixedString_Append_59dd0(bnet::InlineString<0x100>* self, const char* text, size_t length);  // 141259dd0: Append
extern "C" void FixedString_Append_70cc0(bnet::FixedString<0x40>* self, const char* text, size_t length);  // 141270cc0: Append
extern "C" void FixedString_Append_70500(bnet::FixedString<0x100>* self, const char* text, size_t length);  // 141270500: Append
extern "C" void FixedString_Append_70a00(bnet::FixedString<0x40>* self, const char* text, size_t length);  // 141270a00: Append (another copy of it)
extern "C" void std_vector_ctor_6cc70(bnet::Vector<int>* self, const bnet::Vector<int>* other);  // 14126cc70: the heap parts' copy constructors
extern "C" void std_vector_ctor_6bf20(bnet::Vector<Name>* self, const bnet::Vector<Name>* other);  // 14126bf20
extern "C" void std_vector_ctor_6c120(bnet::Vector<Struct_14126cf30_link>* self, const bnet::Vector<Struct_14126cf30_link>* other);  // 14126c120
extern "C" void std_vector_ctor_6c6f0(bnet::Vector<Struct_14126cf30_platform>* self, const bnet::Vector<Struct_14126cf30_platform>* other);  // 14126c6f0
extern "C" void std_vector_int_assign_6fae0(bnet::Vector<int>* self, const bnet::Vector<int>* other);  // 14126fae0: the heap parts' operator=
extern "C" void std_vector_assign_6f7c0(bnet::Vector<Struct_14126cf30_platform>* self, const bnet::Vector<Struct_14126cf30_platform>* other);  // 14126f7c0
extern "C" void bnet_FixedVector_0x48_clear(Names* self);  // 1412743c0: clear()
extern "C" void bnet_FixedVector_clear_74520(Links* self);  // 141274520
extern "C" void bnet_FixedVector_clear_745d0(Platforms* self);  // 1412745d0
extern "C" void std_vector_assign_0x48(bnet::Vector<Name>* self, const Name* first, const Name* last, Struct_14126cf30_tag tag);  // 141263a10: std::vector::_Assign_range
extern "C" void std_vector_assign_0xA0(bnet::Vector<Struct_14126cf30_link>* self, const Struct_14126cf30_link* first, const Struct_14126cf30_link* last,
                                       Struct_14126cf30_tag tag);
extern "C" void bnet_Optional_FixedString_Optional_Copy(Struct_14126cf30_part* self, const Struct_14126cf30_part* other);  // 14126beb0: copy constructors
extern "C" void FixedString_FixedString_Copy_631a0(Struct_14126cf30_link* self, const Struct_14126cf30_link* other);  // 1412631a0
extern "C" void bnet_FixedVector_FixedVector_Copy_6be10(Struct_14126cf30_texts* self, const Struct_14126cf30_texts* other);  // 14126be10
extern "C" void bnet_FixedVector_FixedVector_Copy_6be60(Struct_14126cf30_types* self, const Struct_14126cf30_types* other);  // 14126be60
extern "C" void bnet_Mods_MediaInfo_ctor_6d710(Struct_14126cf30_entry* self, const Struct_14126cf30_entry* other);  // 14126d710
extern "C" void FixedString_FixedString_Copy_6ba30(Struct_14126cf30_block* self, const Struct_14126cf30_block* other);  // 14126ba30
extern "C" void FullObj_ctor(Struct_14126cf30_platform* self, const Struct_14126cf30_platform* other);  // 141263680

namespace {

__forceinline void CopyName(Name* self, const Name* other) {
    bnet::ConstructCopy(self, other, FixedString_39_Append);
}

// FixedVector's copy constructor, inlined: the heap part, then operator=: clear, the heap part as std::vector's, the items
// inside one by one.
template <class T, size_t kInline, class CopyHeap, class Clear, class AssignRange, class CopyItem>
__forceinline void CopyVector(bnet::SmallVector<T, kInline>* self, const bnet::SmallVector<T, kInline>* other, CopyHeap copyHeap,
                              Clear clear, AssignRange assignRange, CopyItem copyItem) {
    copyHeap(self, other);
    self->size = 0;
    clear(self);
    if (self != other) {
        Struct_14126cf30_tag tag;
        assignRange(self, other->first, other->last, tag);
    }
    if (other->IsInline()) {
        for (size_t i = 0; i < other->size; ++i)
            copyItem(&self->inlineItems[i], &other->inlineItems[i]);
    }
    self->size = other->size;
}

__forceinline void CopyOptional(OptionalNumber* self, const OptionalNumber* other) {
    self->hasValue = other->hasValue;
    if (other->hasValue)
        self->value = other->value;
}

}  // namespace

extern "C" ModRecord* sub_14126cf30(ModRecord* self, const ModRecord* other) {
    CopyName(&self->unk000, &other->unk000);
    self->unk048 = other->unk048;
    self->unk050 = other->unk050;
    self->unk058 = other->unk058;

    // the numbers: their clear() and the copy of the items inside are inlined
    std_vector_ctor_6cc70(&self->unk060, &other->unk060);
    self->unk060.size = 0;
    if (self->unk060.first != self->unk060.last)
        self->unk060.last = self->unk060.first;
    self->unk060.size = 0;
    std_vector_int_assign_6fae0(&self->unk060, &other->unk060);
    if (other->unk060.IsInline()) {
        for (size_t i = 0; i < other->unk060.size; ++i)
            self->unk060.inlineItems[i] = other->unk060.inlineItems[i];
    }
    self->unk060.size = other->unk060.size;

    self->unk0C8.Clear();
    FixedString_Append_59dd0(&self->unk0C8, other->unk0C8.text, other->unk0C8.length);
    bnet::ConstructCopy(&self->unk1D8, &other->unk1D8, FixedString_Append_70cc0);
    bnet::ConstructCopy(&self->unk238, &other->unk238, FixedString_Append_70500);
    bnet::ConstructCopy(&self->unk358, &other->unk358, FixedString_Append_70500);
    bnet::ConstructCopy(&self->unk478, &other->unk478, FixedString_Append_70cc0);
    bnet::ConstructCopy(&self->unk4D8, &other->unk4D8, FixedString_Append_70500);
    bnet::ConstructCopy(&self->unk5F8, &other->unk5F8, FixedString_Append_70a00);
    self->unk658 = other->unk658;
    CopyName(&self->unk660, &other->unk660);
    CopyName(&self->unk6A8, &other->unk6A8);
    bnet_Optional_FixedString_Optional_Copy(&self->unk6F0, &other->unk6F0);
    bnet_Optional_FixedString_Optional_Copy(&self->unk740, &other->unk740);
    self->unk790 = other->unk790;
    self->unk798 = other->unk798;
    CopyOptional(&self->unk7A0, &other->unk7A0);
    CopyOptional(&self->unk7B0, &other->unk7B0);
    for (int i = 0; i < 17; ++i)
        self->flags[i] = other->flags[i];

    CopyVector(&self->unk7D8, &other->unk7D8, std_vector_ctor_6bf20, bnet_FixedVector_0x48_clear, std_vector_assign_0x48, CopyName);
    CopyVector(&self->unk918, &other->unk918, std_vector_ctor_6c120, bnet_FixedVector_clear_74520, std_vector_assign_0xA0, FixedString_FixedString_Copy_631a0);
    bnet_FixedVector_FixedVector_Copy_6be10(&self->unkBB8, &other->unkBB8);
    bnet_FixedVector_FixedVector_Copy_6be60(&self->unkD58, &other->unkD58);
    bnet_Mods_MediaInfo_ctor_6d710(&self->unkDC0, &other->unkDC0);
    self->unk1368 = other->unk1368;
    self->unk1370 = other->unk1370;
    FixedString_FixedString_Copy_6ba30(&self->unk1378, &other->unk1378);

    // the platforms: the heap part is assigned with std::vector's operator=
    std_vector_ctor_6c6f0(&self->platforms, &other->platforms);
    self->platforms.size = 0;
    bnet_FixedVector_clear_745d0(&self->platforms);
    std_vector_assign_6f7c0(&self->platforms, &other->platforms);
    if (other->platforms.IsInline()) {
        for (size_t i = 0; i < other->platforms.size; ++i)
            FullObj_ctor(&self->platforms.inlineItems[i], &other->platforms.inlineItems[i]);
    }
    self->platforms.size = other->platforms.size;

    self->unk5438 = other->unk5438;
    self->unk5748 = other->unk5748;
    return self;
}
