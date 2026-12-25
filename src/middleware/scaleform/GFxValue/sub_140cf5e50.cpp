// name: GFxValue::ObjectInterface::GotoAndPlay  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cf5e50: resolve object via sub_140d37030, check its state == 2, then virtual-dispatch 0x280/0x288/0x290.

namespace {
// Struct_140cf5e50_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf5e50_obj {
    unsigned char _pad_0[0x98];
    char* unk98;  // 98
};
static_assert(sizeof(Struct_140cf5e50_obj) == 0xA0, "Struct_140cf5e50_obj layout");
}
extern "C" void* GFxCharacterHandle_ResolveCharacter(void* a, void* b);  // 140d37030

extern "C" unsigned char sub_140cf5e50(void** self, void* pdata, void* frame, unsigned char stop) {
    unsigned int frameNumber;
    Struct_140cf5e50_obj* obj = (Struct_140cf5e50_obj*)GFxCharacterHandle_ResolveCharacter(pdata, *self);
    if (!obj)
        return 0;
    if ((*(unsigned int (**)(void*))(obj->unk98 + 0x10))(&obj->unk98) != 2)
        return 0;
    if (!(*(unsigned char (**)(void*, void*, unsigned int*, unsigned char))(*(char**)obj + 0x280))(obj, frame, &frameNumber, 1))
        return 0;
    (*(void (**)(void*, unsigned int))(*(char**)obj + 0x288))(obj, frameNumber);
    (*(void (**)(void*, unsigned int))(*(char**)obj + 0x290))(obj, stop);
    return 1;
}
