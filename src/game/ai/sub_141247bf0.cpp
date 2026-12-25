// name: ai_ApplySevenFloatsViaVtable  // src: GUESS (confidence: low) (Loops seven float values through the same vtable slot +8 on one object, tail-returning the last call)
// sub_141247bf0: calls target->vfunc[+8](target, values[i]) for i=0..5, then tail-returns the call with values[6].

namespace {
// Struct_141247bf0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141247bf0_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141247bf0_unk00) == 0x10, "Struct_141247bf0_unk00 layout");
}

namespace {
// Struct_141247bf0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141247bf0_obj {
    Struct_141247bf0_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_141247bf0_obj) == 0x8, "Struct_141247bf0_obj layout");
}

typedef __int64 (*VF_141247bf0)(void*, float);

extern "C" __int64 sub_141247bf0(float* values /* src: GUESS (medium) */, Struct_141247bf0_obj* target /* src: GUESS (medium) */) {
    Struct_141247bf0_obj* obj = target;  // src: GUESS (medium)
    // Each call dispatches through the object's vtable slot at +8.
    (*(VF_141247bf0*)(obj->unk00)->unk08)(obj, values[0]);
    (*(VF_141247bf0*)(obj->unk00)->unk08)(obj, values[1]);
    (*(VF_141247bf0*)(obj->unk00)->unk08)(obj, values[2]);
    (*(VF_141247bf0*)(obj->unk00)->unk08)(obj, values[3]);
    (*(VF_141247bf0*)(obj->unk00)->unk08)(obj, values[4]);
    (*(VF_141247bf0*)(obj->unk00)->unk08)(obj, values[5]);
    return (*(VF_141247bf0*)(obj->unk00)->unk08)(obj, values[6]);
}
