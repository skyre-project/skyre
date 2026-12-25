// name: BSGraphics_ReleaseShaderResources  // src: GUESS (confidence: low) (calls virtual slot 0x48 with arg 0 on three objects; sole caller is ShaderReload_ConsoleCommand)
// sub_1415415e0: calls vslot 0x48 on the objects at a1[0], a1[1], a1[2] (arg 0); tail-calls the last.

namespace {
// Struct_1415415e0_objs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415415e0_objs {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1415415e0_objs) == 0x18, "Struct_1415415e0_objs layout");
}
extern "C" long long sub_1415415e0(Struct_1415415e0_objs* objs /* src: GUESS (medium) */) {
    (*(void (**)(void*, int))(*(char**)objs->unk00 + 0x48))(objs->unk00, 0);
    (*(void (**)(void*, int))(*(char**)objs->unk08 + 0x48))(objs->unk08, 0);
    return (*(long long (**)(void*, int))(*(char**)objs->unk10 + 0x48))(objs->unk10, 0);
}
