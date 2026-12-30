// name: GFx_SpriteClear  // src: GUESS (confidence: medium) (ActionScript clear: empties the clip's drawing and marks it as changed)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d58810: resolve object via sub_140d606c0, conditional sub_140e06d90 on +0x320, call sub_140d35d50, set flag 0x400 in sub-object +0x25e0.

namespace {
// Struct_140d58810_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d58810_result {
    unsigned char _pad_0[0x25E0];
    unsigned int flags;  // 25E0  src: GUESS (medium)
    unsigned char _pad_25E4[0x4];
};
static_assert(sizeof(Struct_140d58810_result) == 0x25E8, "Struct_140d58810_result layout");
}

namespace {
// Struct_140d58810_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d58810_v2 {
    unsigned char _pad_0[0x118];
    long long movieRoot;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x200];
    void* drawingContext;  // 320  src: GUESS (medium)
    unsigned char _pad_328[0x22B8];
    unsigned int flags;  // 25E0  src: GUESS (medium)
    unsigned char _pad_25E4[0x4];
};
static_assert(sizeof(Struct_140d58810_v2) == 0x25E8, "Struct_140d58810_v2 layout");
}
extern "C" long long GFx_SpriteGetTarget(char* self);  // 140d606c0
extern "C" unsigned int sub_140d35d50(char* a);
extern "C" void GFxDrawingContext_Clear(void* a);  // 140e06d90

extern "C" long long sub_140d58810(char* fnCall /* src: GUESS (medium) */) {
    Struct_140d58810_result* result = (Struct_140d58810_result*)GFx_SpriteGetTarget(fnCall);
    Struct_140d58810_v2* sprite = (Struct_140d58810_v2*)result;
    if (result) {
        void* p = sprite->drawingContext;
        if (p)
            GFxDrawingContext_Clear(p);
        sub_140d35d50((char*)sprite);
        result = (Struct_140d58810_result*)(sprite->movieRoot);
        result->flags |= 0x400u;
    }
    return (long long)result;
}
