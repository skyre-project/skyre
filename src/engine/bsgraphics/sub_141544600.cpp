// name: ShaderReload_FlushPair  // src: GUESS (confidence: low) (Calls vfunc+0x48 on two paired objects with arg 0, and its only named caller is the shader reload co)
// sub_141544600: calls vfunc+0x48 on *a1 (arg 0), then tail-calls vfunc+0x48 on a1[1] (arg 0).

namespace {
// Struct_141544600_pair: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141544600_pair {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_141544600_pair) == 0x10, "Struct_141544600_pair layout");
}
extern "C" __int64 sub_141544600(Struct_141544600_pair* pair /* src: GUESS (low) */) {
    // Two-object pair: first object's vfunc+0x48 is called, then the second's is returned.
    (*(void (**)(void*, int))(*(char**)pair->unk00 + 0x48))(pair->unk00, 0);
    return (*(__int64 (**)(void*, int))(*(char**)pair->unk08 + 0x48))(pair->unk08, 0);
}
