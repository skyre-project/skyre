// name: BSScript::Variant::IsNoneOrNullObject  // src: GUESS (confidence: medium) (returns true for type 0 and for object/array variants whose payload at +8 is null; callers are varia)
// sub_1414d65f0: Variant is None / null-object test.  Type 0 (None) is true; an Object-typed
// variant (1, a pointer-tagged one with bit0 clear, or 0xb..0xf) is true when its payload at +8
// is null; a pointer-tagged one with bit0 set (array) is true when its payload is null; any other
// simple type is false.

namespace {
// Struct_141491b00_a0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_141491b00_a0 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}
extern "C" bool sub_1414d65f0(unsigned long long* variant /* src: GUESS (medium) */) {
    unsigned typeTag = *(unsigned*)variant;  // src: GUESS (medium) low 32 bits hold the variant type
    if (typeTag < 0x10) {
        if (typeTag == 0)
            return true;
        if (typeTag - 0xb <= 4 || typeTag == 1)
            return ((Struct_141491b00_a0*)variant)->unk08 == 0;  // src: GUESS (low)
        return false;
    }
    return ((Struct_141491b00_a0*)variant)->unk08 == 0;  // src: GUESS (low)
}
