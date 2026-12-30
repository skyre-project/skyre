// name: GASGlobalObject_CreateBuiltin9B  // src: GUESS (confidence: low) (looks up the builtin name 0x9B and hands it to slot 0xD of the object at +0x20)
// Thunk: looks up key 0x9b on a2->[0xf0] and tail-dispatches via a1->[0x20] vtbl slot +0x68.

namespace {
// Struct_140dc7230_component: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc7230_component {
    unsigned char _pad_0[0xF0];
    unsigned char globalContext[0x8];  // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc7230_component) == 0xF8, "Struct_140dc7230_component layout");
}

namespace {
// Struct_140dc7230_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc7230_unk20 {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x8];  // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dc7230_unk20) == 0x70, "Struct_140dc7230_unk20 layout");
}

namespace {
// Struct_140dc7230_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc7230_self {
    unsigned char _pad_0[0x20];
    Struct_140dc7230_unk20* unk20;  // 20
};
static_assert(sizeof(Struct_140dc7230_self) == 0x28, "Struct_140dc7230_self layout");
}
extern "C" unsigned long long GASGlobalContext_GetPrototype(void* self, int key);  // 140d27de0

extern "C" unsigned long long sub_140dc7230(Struct_140dc7230_self* self /* src: GUESS (high) */, Struct_140dc7230_component* component /* src: GUESS (low) */) {
    char* dataSlot = (char*)&component->globalContext;  // src: GUESS (low) - field at +0xf0 of component
    unsigned long long lookupResult = GASGlobalContext_GetPrototype(*(char**)dataSlot, 0x9b);  // src: GUESS (medium) - key 0x9b lookup result
    return (*(unsigned long long (**)(void*, void*, unsigned long long))(self->unk20)->unk68)(&self->unk20, dataSlot, lookupResult);
}
