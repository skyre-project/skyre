// name: BSPlatform::ContentSummary::operator=  // src: GUESS (confidence: low) (assigns three numbers and two strings)
// Assignment.
#include "bs_game_types.h"

struct Summary {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned unk10;                     // 10
    unsigned pad14;                     // 14
    BSString unk18;                     // 18
    BSString unk28;                     // 28
};
static_assert(sizeof(Summary) == 0x38, "Summary layout");

extern "C" Summary* sub_1412ace20(Summary* self, const Summary* other) {
    self->unk00 = other->unk00;
    self->unk08 = other->unk08;
    self->unk10 = other->unk10;
    BSString_Set_0d710(&self->unk18, TextOf(other->unk18.text), 0);
    BSString_Set_0d710(&self->unk28, TextOf(other->unk28.text), 0);
    return self;
}
