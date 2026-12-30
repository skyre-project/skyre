// name: EvaluateTypedRangeCondition  // src: GUESS (confidence: low) (switches on obj+0x18 type id, virtual getter compared against 0x64 threshold, stores bool result)
// Reads *objPtr (object ptr), applies type-dependent virtual-call range checks, stores bool into *outBool, returns outBool.

namespace {
// Struct_140b3b460_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b3b460_unk20 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140b3b460_unk20) == 0x10, "Struct_140b3b460_unk20 layout");
}

namespace {
// Struct_140b3b460_objPtr_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140b3b460_objPtr::unk00; class not known)
struct Struct_140b3b460_objPtr_unk00 {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
    Struct_140b3b460_unk20* unk20;  // 20
};
static_assert(sizeof(Struct_140b3b460_objPtr_unk00) == 0x28, "Struct_140b3b460_objPtr_unk00 layout");
}

namespace {
// Struct_140b3b460_objPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b3b460_objPtr {
    Struct_140b3b460_objPtr_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_140b3b460_objPtr) == 0x8, "Struct_140b3b460_objPtr layout");
}

namespace {
// Struct_140b3b460_obj_unk20: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140b3b460_obj::unk20; class not known)
struct Struct_140b3b460_obj_unk20 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140b3b460_obj_unk20) == 0x10, "Struct_140b3b460_obj_unk20 layout");
}

namespace {
// Struct_140b3b460_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b3b460_obj {
    unsigned char _pad_0[0x18];
    int kind;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    Struct_140b3b460_obj_unk20* unk20;  // 20
};
static_assert(sizeof(Struct_140b3b460_obj) == 0x28, "Struct_140b3b460_obj layout");
}

typedef int (*VFn1)(void*);
extern "C" bool* sub_140b3b460(Struct_140b3b460_objPtr* objPtr /* src: GUESS (medium) */, bool* outBool /* src: GUESS (medium) */) {
    Struct_140b3b460_obj* obj = (Struct_140b3b460_obj*)objPtr->unk00;  // src: GUESS (medium)
    if (obj) {
        bool allowed = 1;  // src: GUESS (low)
        if (obj->kind == 9)
            allowed = ((VFn1)(obj->unk20->unk08))(&obj->unk20) <= 0x64;
        if (objPtr->unk00->unk18 == 0x18 && ((VFn1)(objPtr->unk00->unk20->unk08))(&objPtr->unk00->unk20) > 0x64) {
            allowed = 0;
        }
        if (objPtr->unk00->unk18 == 7 && ((VFn1)(objPtr->unk00->unk20->unk08))(&objPtr->unk00->unk20) > 0x64) {
            allowed = 0;
        }
        bool storeVal = allowed;  // src: GUESS (low)
        bool* outPtr = outBool;  // src: GUESS (low)
        // type 0xF never stores true
        if (objPtr->unk00->unk18 == 0xF)
            storeVal = 0;
        *outBool = storeVal;
        return outPtr;  // src: GUESS (low)
    }
    *outBool = 0;
    return outBool;  // src: GUESS (low)
}
