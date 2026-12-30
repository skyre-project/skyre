// name: MoveConstructRecordRange  // src: GUESS (confidence: low) (loops 0x40-byte records, moves or clones owned pointer at +0x38 into output range, returns advanced )
// locals: src: GUESS (confidence: medium) (named from their use)
// Iterates 0x40-byte records from a1 to a2, moving/releasing the owned pointer at +0x38 into out (a3); returns advanced out.

namespace {
// Struct_1401321f0_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401321f0_out {
    unsigned char _pad_0[0x38];
    void* unk38;                        // 38
};
static_assert(sizeof(Struct_1401321f0_out) == 0x40, "Struct_1401321f0_out layout");
}

namespace {
// Struct_1401321f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401321f0_a1 {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401321f0_a1) == 0x40, "Struct_1401321f0_a1 layout");
}
extern "C" void* sub_1401321f0(Struct_1401321f0_a1* srcBegin /* src: GUESS (medium) */, void* srcEnd /* src: GUESS (medium) */, void* dest /* src: GUESS (medium) */) {
    Struct_1401321f0_out* out = (Struct_1401321f0_out*)dest;
    if (srcBegin != srcEnd) {
        for (char* i = (char*)&srcBegin->unk38; i - 0x38 != (char*)srcEnd; i += 0x40) {
            out->unk38 = 0;
            void* unk38 = *(void**)i;
            if (unk38) {
                if (unk38 != (void*)(i - 0x38)) {
                    out->unk38 = unk38;
                    goto clear;
                }
                out->unk38 = (*(void* (**)(void*, void*))(*(char**)unk38 + 8))(unk38, out);
                {
                    void* target = *(void**)i;
                    if (target) {
                        (*(void (**)(void*, bool))(*(char**)target + 0x20))(target, target != (void*)(i - 0x38));
clear:
                        *(void**)i = 0;
                    }
                }
            }
            ++out;
        }
    }
    return out;
}
