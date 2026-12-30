// name: bnet::CallbackParams::CallbackParams_MessageMove  // src: GUESS (confidence: medium) (Copy/move-constructs a 0x2C0-byte record at a1 from a2: header words at +0..0x18, an inline-storage vector at +0x20 (taken over from the source when heap-backed))
// locals: src: GUESS (confidence: medium) (named from their use)
// Copy/move-constructs a 0x2C0-byte record at a1 from a2: header words at +0..0x18, an inline-storage vector
// at +0x20 (taken over from the source when heap-backed, else copied via the vector helper), a qword at +0x90,
// a sub-object at +0x98 and a qword at +0x2B8.
#include <intrin.h>

namespace {
// Struct_14141ce60_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141ce60_v4 {
    unsigned char _pad_0[0x20];
    char inlineText;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14141ce60_v4) == 0x21, "Struct_14141ce60_v4 layout");
}

namespace {
// Struct_14141ce60_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141ce60_v5 {
    unsigned char _pad_0[0x20];
    char inlineText;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14141ce60_v5) == 0x21, "Struct_14141ce60_v5 layout");
}

namespace {
// Struct_14141ce60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141ce60_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned short unk18;               // 18
    unsigned char _pad_1A[0x6];
    unsigned char text[0x70];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned long long unk90;           // 90
    unsigned char unk98[0x220];         // 98  src: SHAPE (embedded object: address only)
    unsigned long long unk2B8;          // 2B8
};
static_assert(sizeof(Struct_14141ce60_a1) == 0x2C0, "Struct_14141ce60_a1 layout");
}

namespace {
// Struct_14141ce60_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141ce60_a2 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned short unk18;               // 18
    unsigned char _pad_1A[0x6];
    unsigned char text[0x70];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned long long unk90;           // 90
    unsigned char unk98[0x220];         // 98  src: SHAPE (embedded object: address only)
    unsigned long long unk2B8;          // 2B8
};
static_assert(sizeof(Struct_14141ce60_a2) == 0x2C0, "Struct_14141ce60_a2 layout");
}

extern "C" void FixedString_Append_71060(long long* dst, char* src, unsigned long long n);  // 141271060
extern "C" void FixedString_FixedString_Move_86720(void* dst, void* src);  // 141386720

extern "C" void* sub_14141ce60(void* self, Struct_14141ce60_a2* sourceMessage) {
    Struct_14141ce60_a1* callbackParams = (Struct_14141ce60_a1*)self;
    try {
        callbackParams->unk00 = sourceMessage->unk00;
        callbackParams->unk08 = sourceMessage->unk08;
        callbackParams->unk10 = sourceMessage->unk10;
        callbackParams->unk18 = sourceMessage->unk18;
        Struct_14141ce60_v4* unk20 = (Struct_14141ce60_v4*)&callbackParams->text;
        Struct_14141ce60_v5* sourceText = (Struct_14141ce60_v5*)&sourceMessage->text;
        ((long long*)unk20)[0] = 0;
        ((long long*)unk20)[1] = 0;
        ((long long*)unk20)[2] = 0;
        ((long long*)unk20)[3] = 0;
        unk20->inlineText = 0;
        _ReadWriteBarrier();
        ((long long*)unk20)[1] = ((long long*)unk20)[0];
        if (((long long*)sourceText)[2] != ((long long*)sourceText)[0]) {
            if ((long long*)unk20 != (long long*)sourceText) {
                ((long long*)unk20)[0] = ((long long*)sourceText)[0];
                ((long long*)unk20)[1] = ((long long*)sourceText)[1];
                ((long long*)unk20)[2] = ((long long*)sourceText)[2];
                ((long long*)sourceText)[0] = 0;
                ((long long*)sourceText)[1] = 0;
                ((long long*)sourceText)[2] = 0;
            }
            ((long long*)unk20)[3] = ((long long*)sourceText)[3];
        } else {
            FixedString_Append_71060((long long*)unk20, &sourceText->inlineText, ((long long*)sourceText)[3]);
        }
        ((long long*)sourceText)[3] = 0;
        sourceText->inlineText = 0;
        ((long long*)sourceText)[1] = ((long long*)sourceText)[0];
        callbackParams->unk90 = sourceMessage->unk90;
        FixedString_FixedString_Move_86720(&callbackParams->unk98, &sourceMessage->unk98);
        callbackParams->unk2B8 = sourceMessage->unk2B8;
    } catch (...) {
        throw;
    }
    return self;
}
