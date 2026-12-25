// name: FlushShaderCachePair  // src: GUESS (confidence: low) (calls vtable slot +0x48 on two paired objects; caller is shader reload command)
// sub_141541660: call vfunc+0x48 on a1[0] (discarding result), then tail-call vfunc+0x48 on a1[1].

namespace {
// Struct_141541660_pair: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141541660_pair {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_141541660_pair) == 0x10, "Struct_141541660_pair layout");
}
extern "C" __int64 sub_141541660(Struct_141541660_pair* pair /* src: GUESS (medium) */) {
    char* obj = (char*)pair->unk00;  // src: GUESS (medium)
    (*(void (**)(void*, int))(*(char**)obj + 0x48))(obj, 0);
    return (*(__int64 (**)(void*, int))(*(char**)pair->unk08 + 0x48))(pair->unk08, 0);
}
