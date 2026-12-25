// name: BSGraphics_FlushShaderCaches  // src: GUESS (confidence: low) (calls vtable slot +0x48 with arg 0 on four objects; called from ShaderReload_ConsoleCommand)
// Calls vtable slot +0x48 on the four objects in objs[0..3] with arg 0; returns the last result.

namespace {
// Struct_141543650_objs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141543650_objs {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_141543650_objs) == 0x20, "Struct_141543650_objs layout");
}
extern "C" long long sub_141543650(Struct_141543650_objs* objs /* src: GUESS (medium) */) {
    (*(void (**)(void*, unsigned))(*(char**)objs->unk00 + 0x48))(objs->unk00, 0);
    (*(void (**)(void*, unsigned))(*(char**)objs->unk08 + 0x48))(objs->unk08, 0);
    (*(void (**)(void*, unsigned))(*(char**)objs->unk10 + 0x48))(objs->unk10, 0);
    return (*(long long (**)(void*, unsigned))(*(char**)objs->unk18 + 0x48))(objs->unk18, 0);
}
