// name: BSPlatform::ContentSummary::ContentSummary  // src: GUESS (confidence: low) (constructor from a record of the library: a number, a kind and two texts)
// Makes the game's record from the library's.
#include "bnet_support.h"
#include "bs_game_types.h"

struct Summary {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned kind;                      // 10
    unsigned pad14;                     // 14
    BSString unk18;                     // 18
    BSString unk28;                     // 28
};
static_assert(sizeof(Summary) == 0x38, "Summary layout");
struct LibraryRecord {
    char unk00[0x70];                   // 00
    unsigned kind;                      // 70
    unsigned pad74;                     // 74
    unsigned long long unk78;           // 78
    bnet::FixedString<56> unk80;        // 80
    bnet::FixedString<8> unkd8;         // d8  its real room is not known
};
static_assert(offsetof(LibraryRecord, unk80) == 0x80 && offsetof(LibraryRecord, unkd8) == 0xD8, "LibraryRecord layout");
extern "C" unsigned BSPlatform_ToEntitlementStatus(unsigned kind) throw(...);  // 1412b4b00: the game's number for a kind

static __forceinline void ConstructString(BSString* self, const char* text) {
    self->text = nullptr;
    self->length = 0;
    self->capacity = 0;
    BSString_Set_0d710(self, text, 0);
}

extern "C" Summary* sub_141326780(Summary* self, const LibraryRecord* record) noexcept {
    self->unk00 = record->unk78;
    self->kind = BSPlatform_ToEntitlementStatus(record->kind);
    ConstructString(&self->unk18, record->unk80.Get());
    ConstructString(&self->unk28, record->unkd8.Get());
    return self;
}
