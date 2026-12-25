// name: ReleaseAndNullifyPtr  // src: GUESS (confidence: medium) (calls virtual slot 2 offset 0x10 on non-null object, then nulls the pointer)
// sub_141026cf0: if (*p) { (*p)->vfunc[2](); } *p = 0;

namespace {
// Struct_141026cf0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141026cf0_p {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_141026cf0_p) == 0x8, "Struct_141026cf0_p layout");
}

extern "C" void sub_141026cf0(Struct_141026cf0_p* p) {
    try {
        void* o = p->unk00;
        if (o) {
            (*(void (**)(void*))(*(char**)o + 0x10))(o);
        }
        p->unk00 = 0;
    } catch (...) {
        throw;
    }
}
