// name: bnet::LibraryTuning::operator=  // src: GUESS (confidence: low) (the larger part of the library's options; 1412fa190 assigns the whole)
// Move assignment. The texts and the list of the other object are empty afterwards.
#include "bnet_library_options.h"

struct OptionalNumber {
    unsigned long long value;           // 00
    bool hasValue;                      // 08
    char pad09[7];                      // 09
};
struct NumberList {  // a vector that never goes to the heap
    size_t size;                        // 000
    unsigned long long items[32];       // 008
};
struct LibraryTuning {
    OptionalNumber unk0000;             // 0000
    OptionalNumber unk0010;             // 0010
    int unk0020;                        // 0020
    bool unk0024;                       // 0024
    char pad0025[3];                    // 0025
    int unk0028;                        // 0028
    int pad002c;                        // 002c
    NumberList unk0030;                 // 0030
    int unk0138;                        // 0138
    int pad013c;                        // 013c
    void* unk0140;                      // 0140
    int unk0148;                        // 0148
    int pad014c;                        // 014c
    void* unk0150;                      // 0150
    bnet::InlineString<256> unk0158;    // 0158
    bnet::InlineString<2048> unk0268;   // 0268
    bnet::InlineString<2048> unk0a78;   // 0a78
    bnet::InlineString<128> unk1288;    // 1288
    bool unk1318;                       // 1318
    char pad1319[7];                    // 1319
    bnet::InlineString<256> unk1320;    // 1320
    unsigned long long unk1430[6];      // 1430
};
static_assert(offsetof(LibraryTuning, unk0138) == 0x138 && offsetof(LibraryTuning, unk0158) == 0x158, "LibraryTuning layout");
static_assert(offsetof(LibraryTuning, unk0a78) == 0xA78 && offsetof(LibraryTuning, unk1288) == 0x1288, "LibraryTuning layout");
static_assert(offsetof(LibraryTuning, unk1320) == 0x1320 && offsetof(LibraryTuning, unk1430) == 0x1430, "LibraryTuning layout");
static_assert(offsetof(bnet::LibraryOptions, unk0010) + sizeof(LibraryTuning) + 1 == offsetof(bnet::LibraryOptions, unk1471), "LibraryTuning layout");

extern "C" void FixedString_Append_faf40(bnet::InlineString<256>* self, const char* text, size_t length);  // 1412faf40: FixedString::Append, one per size
extern "C" void FixedString_Append_fb380(bnet::InlineString<2048>* self, const char* text, size_t length);  // 1412fb380
extern "C" void FixedString_Append_fb270(bnet::InlineString<128>* self, const char* text, size_t length);  // 1412fb270

static __forceinline void Assign(OptionalNumber* self, const OptionalNumber* other) {
    if (other->hasValue) {
        self->value = other->value;
        if (!self->hasValue)
            self->hasValue = true;
    } else if (self->hasValue) {
        self->hasValue = false;
    }
}

static __forceinline void MoveAssign(NumberList* self, NumberList* other) {
    self->size = 0;
    for (size_t i = 0; i < other->size; ++i)
        self->items[i] = other->items[i];
    self->size = other->size;
    other->size = 0;
}

extern "C" LibraryTuning* sub_1412fa3c0(LibraryTuning* self, LibraryTuning* other) {
    Assign(&self->unk0000, &other->unk0000);
    Assign(&self->unk0010, &other->unk0010);
    self->unk0020 = other->unk0020;
    self->unk0024 = other->unk0024;
    self->unk0028 = other->unk0028;
    MoveAssign(&self->unk0030, &other->unk0030);
    self->unk0138 = other->unk0138;
    self->unk0140 = other->unk0140;
    self->unk0148 = other->unk0148;
    self->unk0150 = other->unk0150;
    bnet::MoveText(&self->unk0158, &other->unk0158, FixedString_Append_faf40);
    bnet::MoveText(&self->unk0268, &other->unk0268, FixedString_Append_fb380);
    bnet::MoveText(&self->unk0a78, &other->unk0a78, FixedString_Append_fb380);
    bnet::MoveText(&self->unk1288, &other->unk1288, FixedString_Append_fb270);
    self->unk1318 = other->unk1318;
    bnet::MoveText(&self->unk1320, &other->unk1320, FixedString_Append_59dd0);
    for (int i = 0; i < 6; ++i)
        self->unk1430[i] = other->unk1430[i];
    return self;
}
