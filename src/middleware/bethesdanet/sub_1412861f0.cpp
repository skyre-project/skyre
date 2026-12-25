// name: BSPlatform::ContentListing::ContentListing  // src: GUESS (confidence: low) (copy constructor: four numbers and a string)
// Copy constructor.
#include "bs_game_types.h"

struct Listing {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    BSString name;                      // 10
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Listing) == 0x30, "Listing layout");

extern "C" Listing* sub_1412861f0(Listing* self, const Listing* other) {
    self->unk00 = other->unk00;
    self->unk08 = other->unk08;
    self->name.text = nullptr;
    self->name.length = 0;
    self->name.capacity = 0;
    BSString_Set_0d710(&self->name, TextOf(other->name.text), 0);
    self->unk20 = other->unk20;
    self->unk28 = other->unk28;
    return self;
}
