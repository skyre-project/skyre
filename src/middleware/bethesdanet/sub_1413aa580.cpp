// name: bnet::Task::GetProgress  // src: GUESS (confidence: medium) (Returns 1.0 if vcall slot 0x30 on (this-0x120) is true, else clamps float at this+0x28 to <= DAT_141869dec)
// Returns 1.0 if vcall slot 0x30 on (this-0x120) is true, else clamps float at this+0x28 to <= DAT_141869dec.
#include "global_names.h"  // global names

namespace {
// Struct_1413aa580_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413aa580_self {
    unsigned char _pad_0[0x28];
    float progress;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413aa580_self) == 0x2C, "Struct_1413aa580_self layout");
}
extern "C" float DAT_141b5be28;
extern "C" float DAT_141869dec;

extern "C" float sub_1413aa580(Struct_1413aa580_self* self) {
    char* o = (char*)self - 0x120;
    if ((*(unsigned char (**)(void*))(*(char**)o + 0x30))(o))
        return kFloat_1_copy10;
    float r = self->progress;
    if (r > kMaxUnfinishedProgress)
        return kMaxUnfinishedProgress;
    return r;
}
