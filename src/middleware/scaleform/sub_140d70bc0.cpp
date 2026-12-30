// name: GDoubleFormatter::AppendSignCharLeft  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.949, 2 matched callees agree; declared void GDoubleFormatter::AppendSignCharLeft(bool,bool))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d70bc0: sign/number emitter into a backward-growing buffer at a1+0x28
#include "types/Struct_140d70bc0.h"
#include "types/GDoubleFormatter.h"

namespace {
// Struct_140d70bc0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d70bc0_a1 {
    unsigned char _pad_0[0x48];
    unsigned char buffer[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d70bc0_a1) == 0x50, "Struct_140d70bc0_a1 layout");
}

namespace {
// Struct_140d70bc0_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d70bc0_v8 {
    unsigned char _pad_0[0x20];
    int positiveSign;                          // 20  src: GUESS (medium)
    int negativeSign;                          // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d70bc0_v8) == 0x28, "Struct_140d70bc0_v8 layout");
}
extern "C" void* AppendCharLeft(void* buf, void* cur, int v);  // 140d70b50

extern "C" void* sub_140d70bc0(GDoubleFormatter* self, char negative, bool show_sign);

extern "C" void* sub_140d70bc0(GDoubleFormatter* self, char negative, bool show_sign) {
    Struct_140d70bc0* parentFmt = (Struct_140d70bc0*)self->pParentFmt;
    char* unk20;
    if (parentFmt && (unk20 = (char*)parentFmt->unk20) != 0) {
        Struct_140d70bc0_v8* localeData = (Struct_140d70bc0_v8*)(*(char* (**)(void*))(*(char**)unk20 + 0x10))(unk20);
        if (negative) {
            self->ValueStr = AppendCharLeft(((Struct_140d70bc0_a1*)self)->buffer, self->ValueStr, localeData->negativeSign);
        } else if (show_sign) {
            self->ValueStr = AppendCharLeft(((Struct_140d70bc0_a1*)self)->buffer, self->ValueStr, localeData->positiveSign);
        }
    } else if (negative) {
        --*(char**)&self->ValueStr;
        *(char*)self->ValueStr = 0x2d;
    } else if (show_sign) {
        --*(char**)&self->ValueStr;
        *(char*)self->ValueStr = 0x2b;
    }
    return 0;
}
