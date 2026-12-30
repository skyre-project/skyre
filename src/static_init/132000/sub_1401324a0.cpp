// name: InitTableEntryFromDescriptor  // src: GUESS (confidence: low) (advances a1+8 by 0x40 per entry; calls a2+0x38 object's vfn0 into the entry; static-init folder)
// sub_1401324a0: clear buf+0x38, call src->vfn0(buf) into it if src->+0x38 is set, then advance a1->+8 by 0x40.

namespace {
// Struct_1401324a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401324a0_a1 {
    unsigned char _pad_0[0x8];
    char* end;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401324a0_a1) == 0x10, "Struct_1401324a0_a1 layout");
}

namespace {
// Struct_1401324a0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401324a0_a2 {
    unsigned char _pad_0[0x38];
    void* target;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401324a0_a2) == 0x40, "Struct_1401324a0_a2 layout");
}

namespace {
// Struct_1401324a0_rdi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401324a0_rdi {
    unsigned char _pad_0[0x38];
    void* target;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401324a0_rdi) == 0x40, "Struct_1401324a0_rdi layout");
}
extern "C" void sub_1401324a0(Struct_1401324a0_a1* object /* src: GUESS (low) */, Struct_1401324a0_a2* source /* src: GUESS (medium) */) {
    Struct_1401324a0_rdi* rdi = (Struct_1401324a0_rdi*)object->end;
    rdi->target = 0;
    void*** obj = (void***)source->target;
    if (obj)
        rdi->target = (*(void* (**)(void*, void*))(*obj))(obj, rdi);
    *(long long*)&object->end += 0x40;
}
