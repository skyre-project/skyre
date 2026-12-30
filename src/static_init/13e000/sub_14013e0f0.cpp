// name: UninitCopyRecordRange  // src: GUESS (confidence: low) (copies 0x58-byte records field by field from [first,last into out, then calls a finalizer on the out)
// Copies a range of 0x58-byte records into an output buffer, then calls sub_14013c6e0 on the output range.
#include <windows.h>

namespace {
// Struct_14013e0f0_out_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14013e0f0_out_2 {
    unsigned char _pad_0[0x28];
    unsigned char items[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14013e0f0_out_2) == 0x30, "Struct_14013e0f0_out_2 layout");
}

namespace {
// Struct_14013e0f0_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14013e0f0_out {
    int unk00;                          // 00
    int unk04;                          // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    int unk14;                          // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    int unk24;                          // 24
    unsigned char _pad_28[0x18];
    unsigned char unk40;                // 40
    unsigned char _pad_41[0x7];
    unsigned long long unk48;           // 48
    int unk50;                          // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_14013e0f0_out) == 0x58, "Struct_14013e0f0_out layout");
}

namespace {
// Struct_14013e0f0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14013e0f0_s {
    int unk00;                          // 00
    int unk04;                          // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    int unk14;                          // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    int unk24;                          // 24
    unsigned char items[0x18];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk40;                // 40
    unsigned char _pad_41[0x7];
    unsigned long long unk48;           // 48
    int unk50;                          // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_14013e0f0_s) == 0x58, "Struct_14013e0f0_s layout");
}

struct Vec8;
extern "C" void UI_MarkdownText_DestroyRecordRange(char* first, char* last);  // 14013c6e0
extern "C" Vec8* std_vector_T8_ctor(Vec8* self, Vec8* src);  // 14013edd0

extern "C" char* sub_14013e0f0(char* first, char* last, Struct_14013e0f0_out* out, void* r9) {
    volatile void* frame[3];
    frame[0] = (char*)out;
    frame[1] = (char*)out;
    frame[2] = r9;
    if (first != last) {
        char* p = first;
        do {
            Struct_14013e0f0_s* s = (Struct_14013e0f0_s*)p;
            out->unk00 = s->unk00;
            out->unk04 = s->unk04;
            out->unk08 = s->unk08;
            out->unk0C = s->unk0C;
            out->unk10 = s->unk10;
            out->unk14 = s->unk14;
            out->unk18 = s->unk18;
            out->unk1C = s->unk1C;
            out->unk20 = s->unk20;
            out->unk24 = s->unk24;
            std_vector_T8_ctor((Vec8*)((Struct_14013e0f0_out_2*)out)->items, (Vec8*)&s->items);
            out->unk40 = s->unk40;
            out->unk48 = s->unk48;
            out->unk50 = s->unk50;
            ++out;
            frame[1] = (char*)out;
            p += 0x58;
        } while (p != last);
    }
    UI_MarkdownText_DestroyRecordRange((char*)out, (char*)out);
    return (char*)out;
}
