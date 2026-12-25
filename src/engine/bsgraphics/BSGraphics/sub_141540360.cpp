// name: BSGraphics_ReleaseEightObjects  // src: GUESS (confidence: low) (calls vfunc +0x48 with arg 0 on eight objects in sequence; caller is shader reload command)
// sub_141540360: calls vfunc +0x48(obj, 0) on each of the 8 object pointers in a1[0..7], returning the last result.

namespace {
// Struct_141540360_objects: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141540360_objects {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    void* unk38;                        // 38
};
static_assert(sizeof(Struct_141540360_objects) == 0x40, "Struct_141540360_objects layout");
}
extern "C" __int64 sub_141540360(Struct_141540360_objects* objects /* src: GUESS (medium) */) {
    void* obj0 = objects->unk00;  // src: GUESS (low)
    (*(void (**)(void*, int))(*(char**)obj0 + 0x48))(obj0, 0);
    void* obj1 = objects->unk08;  // src: GUESS (low)
    (*(void (**)(void*, int))(*(char**)obj1 + 0x48))(obj1, 0);
    void* obj2 = objects->unk10;  // src: GUESS (low)
    (*(void (**)(void*, int))(*(char**)obj2 + 0x48))(obj2, 0);
    void* obj3 = objects->unk18;  // src: GUESS (low)
    (*(void (**)(void*, int))(*(char**)obj3 + 0x48))(obj3, 0);
    void* obj4 = objects->unk20;  // src: GUESS (low)
    (*(void (**)(void*, int))(*(char**)obj4 + 0x48))(obj4, 0);
    void* obj5 = objects->unk28;  // src: GUESS (low)
    (*(void (**)(void*, int))(*(char**)obj5 + 0x48))(obj5, 0);
    void* obj6 = objects->unk30;  // src: GUESS (low)
    (*(void (**)(void*, int))(*(char**)obj6 + 0x48))(obj6, 0);
    void* obj7 = objects->unk38;  // src: GUESS (low)
    return (*(__int64 (**)(void*, int))(*(char**)obj7 + 0x48))(obj7, 0);
}
