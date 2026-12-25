// name: FlushDualShaderObjects  // src: GUESS (confidence: low) (calls vtable slot +0x48 with arg 0 on self[0] then self[1], returning the second result; caller is s)
// Calls vtable slot +0x48 on *self (discarded), then tail-calls slot +0x48 on self[1].

namespace {
// Struct_141541d50_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141541d50_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_141541d50_self) == 0x10, "Struct_141541d50_self layout");
}
extern "C" long long sub_141541d50(Struct_141541d50_self* self) {
    void* first = self->unk00;  // src: GUESS (medium)
    (*(void (**)(void*, int))(*(char**)first + 0x48))(first, 0);
    void* second = self->unk08;  // src: GUESS (medium)
    return (*(long long (**)(void*, int))(*(char**)second + 0x48))(second, 0);
}
