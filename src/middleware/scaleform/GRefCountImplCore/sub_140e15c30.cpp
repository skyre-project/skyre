// name: GDelegatedFile::IsValid  // src: GUESS (confidence: medium) (asks the file it holds, 0 when there is none)
// sub_140e15c30: return (obj = self->+0x10) && obj->vfunc[+0x10](obj)

namespace {
// Struct_140e15c30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e15c30_self {
    unsigned char _pad_0[0x10];
    char* file;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140e15c30_self) == 0x18, "Struct_140e15c30_self layout");
}
extern "C" bool sub_140e15c30(Struct_140e15c30_self* self) {
    char* v = self->file;
    return v && (*(bool (**)(void*))(*(char**)v + 0x10))(v);
}
