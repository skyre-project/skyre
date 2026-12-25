// name: std::_Uninitialized_copy  // src: GUESS (confidence: high) (copies a range of records with a string and an entitlement to new memory)
// Constructs copies of the records [first, last) at `to`.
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

extern "C" void sub_1412a3480(void* allocator, const Record* first, const Record* last, Record* to) {
    for (; first != last; ++first, ++to) {
        to->unk00 = first->unk00;
        to->name.text = nullptr;
        to->name.length = 0;
        to->name.capacity = 0;
        BSString_Set_0d710(&to->name, TextOf(first->name.text), 0);
        to->unk18 = first->unk18;
        to->unk20 = first->unk20;
        BSPlatform_BSEntitlement_ctor(&to->entitlement, &first->entitlement);
    }
}
