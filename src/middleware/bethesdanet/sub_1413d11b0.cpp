// name: operator=  // src: GUESS (confidence: medium) (move assignment: every member is moved, texts and lists of the other object are empty afterwards)
// sub_1413d11b0: moves a record of the platform's ConsumeRequest response (sub_1413d17c0, "platform.response", moves the parsed
// answer into its result with it): five records of a number, a pointer and a text (sub_1413d10c0), three texts, a number,
// three flags and a list (sub_1413d0fd0). Returns `self`.
#include "bnet_b_fixed_string_move.h"
#include "bnet_library_options.h"

namespace {
// Struct_1413d11b0_record: as sub_1413d10c0 moves it; src: SHAPE
struct Struct_1413d11b0_record {
    int unk00;                          // 00
    unsigned int pad04;                 // 04
    void* unk08;                        // 08
    bnet::FixedString<50> text;         // 10
};
static_assert(sizeof(Struct_1413d11b0_record) == 0x68, "Struct_1413d11b0_record layout");

// the list: how many items fit into it is a guess that fills the rest of the record; src: GUESS (low)
using Struct_1413d11b0_list = bnet::SmallVector<void*, 10>;

// Struct_1413d11b0_response: src: SHAPE
struct Struct_1413d11b0_response {
    Struct_1413d11b0_record unk000;     // 000
    bnet::FixedString<200> unk068;      // 068
    Struct_1413d11b0_record unk150;     // 150
    Struct_1413d11b0_record unk1B8;     // 1B8
    Struct_1413d11b0_record unk220;     // 220
    Struct_1413d11b0_record unk288;     // 288
    bnet::FixedString<80> unk2F0;       // 2F0
    bnet::InlineString<256> unk360;     // 360
    int unk470;                         // 470
    bool unk474;                        // 474
    bool unk475;                        // 475
    bool unk476;                        // 476
    Struct_1413d11b0_list unk478;       // 478
};
static_assert(offsetof(Struct_1413d11b0_response, unk068) == 0x68 && offsetof(Struct_1413d11b0_response, unk2F0) == 0x2F0 &&
                  offsetof(Struct_1413d11b0_response, unk360) == 0x360 && offsetof(Struct_1413d11b0_response, unk470) == 0x470 &&
                  offsetof(Struct_1413d11b0_response, unk478) == 0x478 && sizeof(Struct_1413d11b0_response) == 0x4E8,
              "Struct_1413d11b0_response layout");
}  // namespace

extern "C" Struct_1413d11b0_record* assign_d10c0(Struct_1413d11b0_record* self, Struct_1413d11b0_record* other);  // 1413d10c0: operator=(&&)
extern "C" Struct_1413d11b0_list* FixedVector_assign_d0fd0(Struct_1413d11b0_list* self, Struct_1413d11b0_list* other);  // 1413d0fd0: operator=(&&)
extern "C" void FixedString_append(bnet::FixedString<200>* self, const char* text, size_t length);  // 1412718b0: Append
extern "C" void FixedString_Append_71060(bnet::FixedString<80>* self, const char* text, size_t length);  // 141271060: Append
extern "C" void FixedString_Append_faf40(bnet::InlineString<256>* self, const char* text, size_t length);  // 1412faf40: Append

extern "C" Struct_1413d11b0_response* sub_1413d11b0(Struct_1413d11b0_response* self /* src: GUESS (high) */,
                                                    Struct_1413d11b0_response* other /* src: GUESS (high) */) {
    assign_d10c0(&self->unk000, &other->unk000);
    bnet::MoveAssign(&self->unk068, &other->unk068, FixedString_append);
    assign_d10c0(&self->unk150, &other->unk150);
    assign_d10c0(&self->unk1B8, &other->unk1B8);
    assign_d10c0(&self->unk220, &other->unk220);
    assign_d10c0(&self->unk288, &other->unk288);
    bnet::MoveAssign(&self->unk2F0, &other->unk2F0, FixedString_Append_71060);
    bnet::MoveText(&self->unk360, &other->unk360, FixedString_Append_faf40);
    self->unk470 = other->unk470;
    self->unk474 = other->unk474;
    self->unk475 = other->unk475;
    self->unk476 = other->unk476;
    FixedVector_assign_d0fd0(&self->unk478, &other->unk478);
    return self;
}
