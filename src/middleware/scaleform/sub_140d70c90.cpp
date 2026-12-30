// name: GLongFormatter::AppendSignCharLeft  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.868, 2 matched callees agree; declared void GLongFormatter::AppendSignCharLeft(bool))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d70c90: emit sign char / format-helper step into cursor at +0x28
#include "types/GLongFormatter.h"

namespace {
// Struct_140d70c90_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d70c90_a1_2 {
    unsigned char _pad_0[0x40];
    unsigned char digitBuffer[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d70c90_a1_2) == 0x48, "Struct_140d70c90_a1_2 layout");
}

namespace {
// Struct_140d70c90_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d70c90_v4 {
    unsigned char _pad_0[0x20];
    void* locale;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d70c90_v4) == 0x28, "Struct_140d70c90_v4 layout");
}

namespace {
// Struct_140d70c90_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d70c90_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x15];
    signed char unk25;  // 25
    unsigned char _pad_26[0x2];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140d70c90_a1) == 0x30, "Struct_140d70c90_a1 layout");
}

namespace {
// Struct_140d70c90_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d70c90_v6 {
    unsigned char _pad_0[0x20];
    unsigned int positiveSign;                 // 20  src: GUESS (medium)
    unsigned int negativeSign;                 // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d70c90_v6) == 0x28, "Struct_140d70c90_v6 layout");
}
extern "C" void* AppendCharLeft(void* self, void* cur, unsigned int v);  // 140d70b50

extern "C" void sub_140d70c90(GLongFormatter* self, bool negative) {
    Struct_140d70c90_v4* parentFmt = (Struct_140d70c90_v4*)self->pParentFmt;
    if (parentFmt && parentFmt->locale) {
        char* unk20 = (char*)parentFmt->locale;
        Struct_140d70c90_v6* localeData = (Struct_140d70c90_v6*)(*(void* (**)(void*))(*(char**)unk20 + 0x10))(unk20);
        if (negative) {
            self->textStart = AppendCharLeft(((Struct_140d70c90_a1_2*)self)->digitBuffer, self->textStart, localeData->negativeSign);
        } else if ((signed char)self->separatorAndSign < 0) {
            self->textStart = AppendCharLeft(((Struct_140d70c90_a1_2*)self)->digitBuffer, self->textStart, localeData->positiveSign);
        }
    } else if (negative) {
        --*(char**)&self->textStart;
        *((char*)self->textStart) = 0x2d;
    } else if ((signed char)self->separatorAndSign < 0) {
        --*(char**)&self->textStart;
        *((char*)self->textStart) = 0x2b;
    }
}
