// name: BSGraphics_FlushShaderCaches  // src: GUESS (confidence: low) (three sub-objects get the same vtable slot +0x48 call with arg 0; caller is shader reload command)
// sub_141540d30: calls vtable slot +0x48 on self[0], self[1] (void), then tail-calls self[2] and returns its result.

namespace {
// Struct_141540d30_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141540d30_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* third;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141540d30_self) == 0x18, "Struct_141540d30_self layout");
}
extern "C" long long sub_141540d30(Struct_141540d30_self* self) {
    void* first = self->unk00;  // src: GUESS (low)
    (*(void (**)(void*, int))(*(char**)first + 0x48))(first, 0);
    void* second = self->unk08;  // src: GUESS (low)
    (*(void (**)(void*, int))(*(char**)second + 0x48))(second, 0);
    void* third = self->third;  // src: GUESS (low)
    return (*(long long (**)(void*, int))(*(char**)third + 0x48))(third, 0);
}
