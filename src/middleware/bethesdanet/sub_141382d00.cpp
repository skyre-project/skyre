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
extern "C" bool sub_141382d00(Struct_141382d00_a1* a1) {
    if (*(char*)&a1->unk10) {
        if (!a1->unk38) {
            void* v1 = (*(void* (**)(void*))(*(char**)a1 + 0x40))(a1);
            if ((*(unsigned char (**)(void*))(*(char**)v1 + 0x20))(v1))
                return true;
        }
    }
    return false;
}
