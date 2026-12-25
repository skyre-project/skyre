// name: bnet::AccountRecord::operator=  // src: GUESS (confidence: low) (the move assignment of the record whose copy constructor is sub_14126d710; the media upload answers move theirs into their request with it)
// sub_14134b7b0: move assignment of a record of five texts, four numbers and a flag: every text takes over the other's
// heap block or copies its buffer, and the other's texts are empty afterwards. Returns `self`.
#include "bnet_b_fixed_string_move.h"

namespace {

// src: SHAPE (the layout sub_14126d710 copies)
struct AccountRecord {
    bnet::FixedString<0x28> unk000;     // 000
    unsigned long long unk048;          // 048
    unsigned long long unk050;          // 050
    bnet::FixedString<0x40> unk058;     // 058
    bnet::FixedString<0x400> unk0B8;    // 0B8
    bnet::FixedString<100> unk4D8;      // 4D8
    bnet::FixedString<10> unk560;       // 560
    unsigned int unk590;                // 590
    unsigned int unk594;                // 594
    unsigned long long unk598;          // 598
    bool unk5A0;                        // 5A0
};
static_assert(offsetof(AccountRecord, unk058) == 0x58 && offsetof(AccountRecord, unk0B8) == 0xB8 && offsetof(AccountRecord, unk4D8) == 0x4D8, "AccountRecord layout");
static_assert(offsetof(AccountRecord, unk560) == 0x560 && offsetof(AccountRecord, unk590) == 0x590 && sizeof(AccountRecord) == 0x5A8, "AccountRecord layout");

}  // namespace

extern "C" bnet::FixedString<0x28>* bnet_FixedString_assign_4b6e0(bnet::FixedString<0x28>* self, bnet::FixedString<0x28>* other);  // 14134b6e0: operator=(&&)
extern "C" void FixedString_Append_70a00(bnet::FixedString<0x40>* self, const char* text, size_t length);  // 141270a00: Append
extern "C" void FixedString_Append_70e50(bnet::FixedString<0x400>* self, const char* text, size_t length);  // 141270e50: Append
extern "C" void FixedString_Append_71380(bnet::FixedString<100>* self, const char* text, size_t length);  // 141271380: Append
extern "C" void FixedString_Append_70130(bnet::FixedString<10>* self, const char* text, size_t length);  // 141270130: Append

extern "C" AccountRecord* sub_14134b7b0(AccountRecord* self, AccountRecord* other) {
    bnet_FixedString_assign_4b6e0(&self->unk000, &other->unk000);
    self->unk048 = other->unk048;
    self->unk050 = other->unk050;
    bnet::MoveAssign(&self->unk058, &other->unk058, FixedString_Append_70a00);
    bnet::MoveAssign(&self->unk0B8, &other->unk0B8, FixedString_Append_70e50);
    bnet::MoveAssign(&self->unk4D8, &other->unk4D8, FixedString_Append_71380);
    bnet::MoveAssign(&self->unk560, &other->unk560, FixedString_Append_70130);
    self->unk590 = other->unk590;
    self->unk594 = other->unk594;
    self->unk598 = other->unk598;
    self->unk5A0 = other->unk5A0;
    return self;
}
