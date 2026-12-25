// name: GASNumberObject::CommonInit  // src: SCALEFORM_SDK (matching code (stage gap, score 0.969))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db4ca0: fetch key at a2+0xF0, call sub_140d27de0(key,4), tail-dispatch via vtbl+0x68 of a1+0x20.

namespace {
// Struct_140db4ca0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db4ca0_a1 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140db4ca0_a1) == 0x28, "Struct_140db4ca0_a1 layout");
}

namespace {
// Struct_140db4ca0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db4ca0_a2 {
    unsigned char _pad_0[0xF0];
    char* unkF0;  // F0
};
static_assert(sizeof(Struct_140db4ca0_a2) == 0xF8, "Struct_140db4ca0_a2 layout");
}
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0

extern "C" long long sub_140db4ca0(Struct_140db4ca0_a1* self, Struct_140db4ca0_a2* environment) {
    char* unkF0 = (char*)&environment->unkF0;
    unsigned long long prototype = GASGlobalContext_GetPrototype(environment->unkF0, 4);
    char* obj = (char*)&self->unk20;
    return (*(long long (**)(void*, void*, unsigned long long))(*(char**)obj + 0x68))(obj, unkF0, prototype);
}
