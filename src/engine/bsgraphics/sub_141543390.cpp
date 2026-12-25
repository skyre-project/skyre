// name: BSGraphics_ReleaseTenObjects  // src: GUESS (confidence: low) (calls vtable slot 0x48 with arg 0 on ten objects in sequence; purpose of the slot is unknown)
// sub_141543390: calls vfunc+0x48(obj,0) on each of 10 object pointers in a1[]; tail-calls the last

namespace {
// Struct_141543390_objects: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141543390_objects {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    void* unk38;                        // 38
    void* unk40;                        // 40
    void* unk48;                        // 48
};
static_assert(sizeof(Struct_141543390_objects) == 0x50, "Struct_141543390_objects layout");
}
extern "C" long long sub_141543390(Struct_141543390_objects* objects /* src: GUESS (medium) */) {
    (*(void (**)(void*, int))(*(char**)objects->unk00 + 0x48))(objects->unk00, 0);
    (*(void (**)(void*, int))(*(char**)objects->unk08 + 0x48))(objects->unk08, 0);
    (*(void (**)(void*, int))(*(char**)objects->unk10 + 0x48))(objects->unk10, 0);
    (*(void (**)(void*, int))(*(char**)objects->unk18 + 0x48))(objects->unk18, 0);
    (*(void (**)(void*, int))(*(char**)objects->unk20 + 0x48))(objects->unk20, 0);
    (*(void (**)(void*, int))(*(char**)objects->unk28 + 0x48))(objects->unk28, 0);
    (*(void (**)(void*, int))(*(char**)objects->unk30 + 0x48))(objects->unk30, 0);
    (*(void (**)(void*, int))(*(char**)objects->unk38 + 0x48))(objects->unk38, 0);
    (*(void (**)(void*, int))(*(char**)objects->unk40 + 0x48))(objects->unk40, 0);
    return (*(long long (**)(void*, int))(*(char**)objects->unk48 + 0x48))(objects->unk48, 0);
}
