// name: std::allocator::construct  // src: GUESS (confidence: medium) (copy constructor at `place` of a record with a string and an entitlement)
// Constructs a copy of an entitlement's record.
#include "bs_game_types.h"

struct Entitlement {
    char bytes[0x38];
};
struct Record {
    unsigned long long unk00;           // 00
    BSString name;                      // 08
    unsigned long long unk18;           // 18
    unsigned unk20;                     // 20
    unsigned pad24;                     // 24
    Entitlement entitlement;            // 28
};
static_assert(sizeof(Record) == 0x60, "Record layout");
extern "C" Entitlement* BSPlatform_BSEntitlement_ctor(Entitlement* self, const Entitlement* other);  // 1412a1270: copy constructor

extern "C" void sub_1412a0ff0(void* allocator, Record* place, const Record* other) {
    place->unk00 = other->unk00;
    place->name.text = nullptr;
    place->name.length = 0;
    place->name.capacity = 0;
    BSString_Set_0d710(&place->name, TextOf(other->name.text), 0);
    place->unk18 = other->unk18;
    place->unk20 = other->unk20;
    BSPlatform_BSEntitlement_ctor(&place->entitlement, &other->entitlement);
}
