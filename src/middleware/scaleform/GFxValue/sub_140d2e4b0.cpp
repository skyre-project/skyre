// name: GASValue::SetString  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.938))
// sub_140d2e4b0: if state>=5 release a1; set state=5, store *a2 at a1+8, bump refcount of *a2
#include "types/GASValue.h"

namespace {
// Struct_140d2e4b0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2e4b0_result {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d2e4b0_result) == 0x18, "Struct_140d2e4b0_result layout");
}

namespace {
// Struct_140d2e4b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2e4b0_a1 {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140d2e4b0_a1) == 0x10, "Struct_140d2e4b0_a1 layout");
}
extern "C" void GASValue_DropRefs(GASValue* self);

extern "C" long long sub_140d2e4b0(GASValue* self, long long* text) {
    if (self->T >= 5u)
        GASValue_DropRefs(self);
    self->T = 5;
    Struct_140d2e4b0_result* result = (Struct_140d2e4b0_result*)(*text);
    *(long long*)&self->payload = *text;
    ++result->refCount;
    return (long long)result;
}
