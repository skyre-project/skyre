// name: MoveAssignEntry  // src: GUESS (confidence: medium) (copies scalar fields, frees destination 0x28 block, moves three pointers and zeroes source, returns )
#include <string.h>

namespace {
// Struct_14013e210_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14013e210_d {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    unsigned int unk14;                 // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    unsigned int unk24;                 // 24
    void* itemsBegin;                        // 28  src: GUESS (medium)
    void* itemsEnd;                        // 30  src: GUESS (medium)
    void* itemsCapacity;                        // 38  src: GUESS (medium)
    unsigned char unk40;                // 40
    unsigned char _pad_41[0x7];
    unsigned long long unk48;           // 48
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_14013e210_d) == 0x58, "Struct_14013e210_d layout");
}

namespace {
// Struct_14013e210_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14013e210_s {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    unsigned int unk14;                 // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    unsigned int unk24;                 // 24
    void* itemsBegin;                        // 28  src: GUESS (medium)
    void* itemsEnd;                        // 30  src: GUESS (medium)
    void* itemsCapacity;                        // 38  src: GUESS (medium)
    unsigned char unk40;                // 40
    unsigned char _pad_41[0x7];
    unsigned long long unk48;           // 48
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_14013e210_s) == 0x58, "Struct_14013e210_s layout");
}

extern "C" void std_vector_Tidy_3b090(long long* self);  // 14013b090

extern "C" void* sub_14013e210(void* dest /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */) {
    Struct_14013e210_d* d = (Struct_14013e210_d*)dest;
    Struct_14013e210_s* s = (Struct_14013e210_s*)source;
    char* s28 = (char*)&s->itemsBegin;
    d->unk00 = s->unk00;
    char* d28 = (char*)&d->itemsBegin;
    float f2 = s->unk10;
    float f1 = s->unk0C;
    float f0 = s->unk08;
    d->unk08 = f0;
    d->unk0C = f1;
    d->unk10 = f2;
    d->unk04 = s->unk04;
    unsigned u14 = s->unk14;
    float g2 = s->unk20;
    float g1 = s->unk1C;
    float g0 = s->unk18;
    d->unk18 = g0;
    d->unk1C = g1;
    d->unk20 = g2;
    d->unk14 = u14;
    d->unk24 = s->unk24;
    if (d28 != s28) {
        std_vector_Tidy_3b090((long long*)d28);
        d->itemsBegin = s->itemsBegin;
        d->itemsEnd = s->itemsEnd;
        d->itemsCapacity = s->itemsCapacity;
        s->itemsBegin = 0;
        s->itemsEnd = 0;
        s->itemsCapacity = 0;
    }
    d->unk40 = s->unk40;
    d->unk48 = s->unk48;
    d->unk50 = s->unk50;
    return dest;
}
