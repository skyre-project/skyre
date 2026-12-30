// name: bnet::Task::IsFinished  // src: GUESS (confidence: medium) (flag/null-gated virtual predicate (vcall +0x40 then vcall +0x20), returns bool)
// sub_141382d00: flag/null-gated virtual predicate (vcall +0x40 then vcall +0x20), returns bool

namespace {
// Struct_141382d00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141382d00_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x28];          // 10  src: SHAPE (embedded object: address only)
    void* unk38;                        // 38
};
static_assert(sizeof(Struct_141382d00_a1) == 0x40, "Struct_141382d00_a1 layout");
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_141382d00(Struct_141382d00_a1* self /* src: GUESS (medium) */) {
    if (*(char*)&self->unk10) {
        if (!self->unk38) {
            void* probeObject = (*(void* (**)(void*))(*(char**)self + 0x40))(self);
            if ((*(unsigned char (**)(void*))(*(char**)probeObject + 0x20))(probeObject))
                return true;
        }
    }
    return false;
}
