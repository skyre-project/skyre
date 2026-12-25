// name: ApplyFloatBlockToObject  // src: GUESS (confidence: low) (loops 10 floats into vtable slot 1 on obj, then one more at base+0x28)
// sub_1412378e0: nested 5x2 loop of vfunc(slot 1) calls over floats, then tail-call with float at base+0x28

namespace {
// Struct_1412378e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412378e0_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412378e0_unk00) == 0x10, "Struct_1412378e0_unk00 layout");
}

namespace {
// Struct_1412378e0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412378e0_obj {
    Struct_1412378e0_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_1412378e0_obj) == 0x8, "Struct_1412378e0_obj layout");
}

namespace {
// Struct_1412378e0_floatStart: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412378e0_floatStart {
    float unk00;  // 00
    unsigned char _pad_4[0x24];
    float unk28;  // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1412378e0_floatStart) == 0x30, "Struct_1412378e0_floatStart layout");
}

extern "C" long long sub_1412378e0(float* values /* src: GUESS (medium) */, Struct_1412378e0_obj* obj /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: values -> float*)
    typedef long long (*VF)(void*, float);
    Struct_1412378e0_floatStart* floatStart = (Struct_1412378e0_floatStart*)values;  // src: GUESS (medium) saved start of the float array for the final read
    int outer = 5;  // src: GUESS (medium) outer loop count
    do {
        int inner = 2;  // src: GUESS (medium) inner loop count
        do {
            (*(VF*)(obj->unk00)->unk08)(obj, *values);  // vfunc slot 1 on obj, one float per call
            values += 1;
            --inner;
        } while (inner);
        --outer;
    } while (outer);
    return (*(VF*)(obj->unk00)->unk08)(obj, floatStart->unk28);  // tail call with the float at offset 0x28
}
