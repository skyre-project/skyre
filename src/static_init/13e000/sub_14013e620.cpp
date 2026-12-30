// name: UninitializedMoveRange_0x58  // src: GUESS (confidence: medium) (copies 0x58-byte records, moves 0x28-0x38 fields and zeroes source, returns end pointer)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_14013e620_d: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14013e620_d {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned long long itemsBegin;           // 28  src: GUESS (medium)
    unsigned long long itemsEnd;           // 30  src: GUESS (medium)
    unsigned long long itemsCapacity;           // 38  src: GUESS (medium)
    unsigned char unk40;                // 40
    unsigned char _pad_41[0x7];
    unsigned long long unk48;           // 48
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_14013e620_d) == 0x58, "Struct_14013e620_d layout");
}
extern "C" void UI_MarkdownText_DestroyRecordRange(char* first, char* last);  // 14013c6e0

extern "C" char* sub_14013e620(char* begin /* src: GUESS (medium) */, char* srcEnd /* src: GUESS (medium) */, char* dest /* src: GUESS (medium) */) {
    char* result = dest;
    if (begin != srcEnd) {
        Struct_14013e620_d* s = (Struct_14013e620_d*)begin;
        Struct_14013e620_d* d = (Struct_14013e620_d*)dest;
        do {
            d->unk00 = s->unk00;
            d->unk04 = s->unk04;
            d->unk08 = s->unk08;
            d->unk0C = s->unk0C;
            d->unk10 = s->unk10;
            d->unk14 = s->unk14;
            d->unk18 = s->unk18;
            d->unk1C = s->unk1C;
            d->unk20 = s->unk20;
            d->unk24 = s->unk24;
            d->itemsBegin = 0;
            d->itemsEnd = 0;
            d->itemsCapacity = 0;
            d->itemsBegin = s->itemsBegin;
            d->itemsEnd = s->itemsEnd;
            d->itemsCapacity = s->itemsCapacity;
            s->itemsBegin = 0;
            s->itemsEnd = 0;
            s->itemsCapacity = 0;
            d->unk40 = s->unk40;
            d->unk48 = s->unk48;
            d->unk50 = s->unk50;
            ++s;
            ++d;
        } while ((char*)s != srcEnd);
        result = (char*)d;
    }
    UI_MarkdownText_DestroyRecordRange(result, result);
    return result;
}
