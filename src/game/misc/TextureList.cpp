// TextureList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TextureList.h
#include "types/TextureList.h"
#include <cstddef>
extern "C" void* crt_memset(void* dest, int value, unsigned int count);
// 1415a97f8: zeroing helper, called as memset(dest, 0, count)
namespace {
// Struct_141595e10_record: the 0x48-byte record after each name buffer; src: SHAPE (class not known). Fields are volatile so each store keeps its width and order.
struct Struct_141595e10_record {
    volatile unsigned long long unk00;  // 00  // src: SHAPE (zeroed last)
    volatile unsigned long long unk08;  // 08
    volatile unsigned int unk10;        // 10
    unsigned char _pad_14[0x4];
    volatile unsigned long long unk18;  // 18
    volatile unsigned long long unk20;  // 20
    volatile unsigned long long unk28;  // 28
    volatile unsigned long long unk30;  // 30
    volatile unsigned short unk38;      // 38
    unsigned char _pad_3A[0x6];
    volatile unsigned long long unk40;  // 40
};
static_assert(sizeof(Struct_141595e10_record) == 0x48, "Struct_141595e10_record layout");
static_assert(offsetof(Struct_141595e10_record, unk10) == 0x10, "Struct_141595e10_record unk10");
static_assert(offsetof(Struct_141595e10_record, unk40) == 0x40, "Struct_141595e10_record unk40");

// Struct_141595e10_slot: one slot of the list; src: GUESS (confidence: low) (a 256-byte text buffer followed by its record; the clear call covers the buffer)
struct Struct_141595e10_slot {
    unsigned char name[0x100];          // 00  // src: GUESS (confidence: low) (text buffer)
    Struct_141595e10_record record;     // 100
};
static_assert(sizeof(Struct_141595e10_slot) == 0x148, "Struct_141595e10_slot layout");

// Struct_141595e10_list: the list as this constructor builds it; src: SHAPE (class not known)
struct Struct_141595e10_list {
    unsigned int version;                  // 00  (set to 1)  src: GUESS (low)
    unsigned int size;                  // 04  (set to 0x5210, the object size)  src: GUESS (medium)
    unsigned long long unk08;            // 08  (set to 0x23)
    Struct_141595e10_slot slots[4][16];  // 10
};
static_assert(sizeof(Struct_141595e10_list) == 0x5210, "Struct_141595e10_list layout");

// ClearSlot: zeroes one slot's record field by field, then its name buffer; src: GUESS (confidence: medium) (the repeated block of the constructor)
__forceinline void ClearSlot(Struct_141595e10_slot* slot) {
    Struct_141595e10_record& record = slot->record;
    record.unk08 = 0;
    record.unk10 = 0;
    record.unk18 = 0;
    record.unk20 = 0;
    record.unk28 = 0;
    record.unk30 = 0;
    record.unk38 = 0;
    record.unk40 = 0;
    record.unk00 = 0;
    crt_memset(slot->name, 0, 0x100);
}
}

// sub_141595e10  name: TextureList::TextureList  // src: GUESS (confidence: medium) (our sources already call this function TextureList's constructor; the class name is not confirmed by RTTI)
// sub_141595e10: constructor for the texture list. Writes three header words, then clears four blocks of 16 slots; each slot is a 0x100-byte name buffer followed by a 0x48-byte record, and every record's fields are zeroed in the order retail uses.
void* TextureList::Construct_141595e10() {
    SKD_FN(141595e10);
    Struct_141595e10_list* list /* src: GUESS (high) */ = (Struct_141595e10_list*)this;
    list->size = 0x5210;
    list->unk08 = 0x23;
    list->version = 1;
    for (int block = 0; block < 4; ++block) {
        for (int slot = 0; slot < 16; ++slot)
            ClearSlot(&list->slots[block][slot]);
    }
    return list;
}
