// name: std::_Uninitialized_copy  // src: GUESS (confidence: high) (copies a range of records with a name to new memory)
// Constructs copies of the records [first, last) at `to`.
#include "bs_game_types.h"

struct Record {
    void* unk00;                        // 00
    BSString name;                      // 08
    int unk18;                          // 18
    int unk1c;                          // 1c
    bool unk20;                         // 20
    bool unk21;                         // 21
    char pad22[6];                      // 22
    void* unk28;                        // 28
};
static_assert(sizeof(Record) == 0x30, "Record layout");

extern "C" void sub_14128a5a0(void* allocator, const Record* first, const Record* last, Record* to) {
    for (; first != last; ++first, ++to) {
        to->unk00 = first->unk00;
        to->name.text = nullptr;
        to->name.length = 0;
        to->name.capacity = 0;
        BSString_Set_0d710(&to->name, TextOf(first->name.text), 0);
        to->unk18 = first->unk18;
        to->unk1c = first->unk1c;
        to->unk20 = first->unk20;
        to->unk21 = first->unk21;
        to->unk28 = first->unk28;
    }
}
