// name: BSPlatform::(unknown)::ConvertEntitlement  // src: GUESS (confidence: low) (sub_1412a6de0 turns each entitlement of the client library (0x530 bytes) into the game's record of 0x38 bytes with it)
// sub_1413265d0: makes the game's record of an entitlement from the client library's: two numbers (widened from int), the state
// (0 to 2 kept, anything else 3) and two texts. The record is first built empty, then set back to empty, then filled.
// Returns `result`.
#include "bs_game_types.h"
#include "bnet_support.h"
#include "global_names.h"  // global names

namespace {
// Struct_1413265d0_record: the game's record; src: SHAPE
struct Struct_1413265d0_record {
    long long unk00;                    // 00
    long long unk08;                    // 08
    int state;                          // 10  // src: GUESS (low)
    int pad14;                          // 14
    BSString text18;                    // 18
    BSString text28;                    // 28
};
static_assert(offsetof(Struct_1413265d0_record, text28) == 0x28 && sizeof(Struct_1413265d0_record) == 0x38, "Struct_1413265d0_record layout");

// Struct_1413265d0_source: the client library's entitlement; src: SHAPE
struct Struct_1413265d0_source {
    int unk000;  // 000
    unsigned char _pad_004[0xC];
    int unk010;  // 010
    unsigned char _pad_014[0x11C];
    bnet::FixedString<0x38> text130;    // 130
    bnet::FixedString<0x38> text188;    // 188
    unsigned char _pad_1E0[0x100];
    int state;  // 2E0  // src: GUESS (low)
};
static_assert(offsetof(Struct_1413265d0_source, text188) == 0x188 && offsetof(Struct_1413265d0_source, state) == 0x2E0, "Struct_1413265d0_source layout");

__forceinline void EmptyString(BSString* string) {
    string->text = nullptr;
    string->length = 0;
    string->capacity = 0;
    BSString_Set_0d710(string, str_Empty_19, 0);
}

__forceinline void Construct(Struct_1413265d0_record* record) {
    record->unk00 = 0;
    record->unk08 = 0;
    record->state = 3;
    EmptyString(&record->text18);
    EmptyString(&record->text28);
}

__forceinline void Reset(Struct_1413265d0_record* record) {
    record->unk00 = 0;
    record->unk08 = 0;
    record->state = 3;
    BSString_Set_0d710(&record->text18, str_Empty_19, 0);
    BSString_Set_0d710(&record->text28, str_Empty_19, 0);
}

__forceinline int StateOf(int state) {
    switch (state) {
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    default:
        return 3;
    }
}
}  // namespace

extern "C" Struct_1413265d0_record* sub_1413265d0(Struct_1413265d0_record* result /* src: GUESS (high) */, const Struct_1413265d0_source* source /* src: GUESS (high) */) {
    Construct(result);
    Reset(result);
    result->unk00 = source->unk000;
    result->unk08 = source->unk010;
    result->state = StateOf(source->state);
    BSString_Set_0d710(&result->text18, source->text130.Get(), 0);
    BSString_Set_0d710(&result->text28, source->text188.Get(), 0);
    return result;
}
