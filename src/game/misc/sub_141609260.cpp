// name: UI_ForwardPointToChild  // src: GUESS (confidence: low) (calls slot 8 of the child at +0x68 with a copy of the 16-byte argument)
// sub_141609260: forward 16-byte arg (copied to stack) to vtable slot +0x40 of this->[+0x68].

namespace {
// Struct_141609260_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141609260_self {
    unsigned char _pad_0[0x68];
    void* child;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_141609260_self) == 0x70, "Struct_141609260_self layout");
}
struct S16 {
    char b[16];
};
extern "C" long long sub_141609260(Struct_141609260_self* self /* src: GUESS (medium) */, void* arg /* src: GUESS (medium) */) {
    char* child = (char*)self->child;  // src: GUESS (medium)
    S16 v = *(S16*)arg;
    return (*(long long (**)(void*, void*))(*(char**)child + 0x40))(child, &v);
}
