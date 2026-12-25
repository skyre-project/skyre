// name: TESForm::CompareTo  // src: GUESS (confidence: medium) (compares type codes via vtable slot 1, tail-dispatches slot 2 on match, returns nonzero on mismatch )
// sub_140156570 (SkyrimSE.exe 1.7.104.0): compare the type codes of two objects (vtable slot 1, offset 0x8, on each); if equal, tail-dispatch vtable slot 2 (offset 0x10) of param_1 with param_2; if param_2 is null or types differ, return 1

namespace {
// Struct_140156570_other: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140156570_other {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140156570_other) == 0x8, "Struct_140156570_other layout");
}

extern "C" unsigned long long sub_140156570(Struct_140156570_other* self /* src: GUESS (medium) */, Struct_140156570_other* other /* src: GUESS (medium) */) {
    if (other != 0) {
        int selfType = ((int (*)(void*))((((void**)self->unk00))[1]))(self);  // src: GUESS (medium)
        int otherType = ((int (*)(void*))((((void**)other->unk00))[1]))(other);  // src: GUESS (medium)
        if (selfType == otherType) {
            return ((unsigned long long (*)(void*, void*))((((void**)self->unk00))[2]))(self, other);
        }
    }
    return 1;
}
