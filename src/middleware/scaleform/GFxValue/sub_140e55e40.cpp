// name: GASStyleSheetCtorFunction::GlobalCtor  // src: GUESS (confidence: medium) (constructor called from ActionScript: makes or takes the StyleSheet object)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e55e40: conditional ref-acquire/alloc of a1[2] or a1[6]-derived object, store to a1[1] owner, then release.

namespace {
// Struct_140e55e40_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e55e40_unkF0 {
    unsigned char _pad_0[0x520];
    char* unk520;  // 520
};
static_assert(sizeof(Struct_140e55e40_unkF0) == 0x528, "Struct_140e55e40_unkF0 layout");
}

namespace {
// Struct_140e55e40_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e55e40_v4 {
    unsigned char _pad_0[0x10];
    unsigned int refCountBits;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140e55e40_v4) == 0x18, "Struct_140e55e40_v4 layout");
}

namespace {
// Struct_140e55e40_a1_unk30: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140e55e40_a1::unk30; class not known)
struct Struct_140e55e40_a1_unk30 {
    unsigned char _pad_0[0xF0];
    Struct_140e55e40_unkF0* unkF0;  // F0
};
static_assert(sizeof(Struct_140e55e40_a1_unk30) == 0xF8, "Struct_140e55e40_a1_unk30 layout");
}

namespace {
// Struct_140e55e40_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e55e40_a1 {
    unsigned char _pad_0[0x8];
    void* result;                        // 08  src: GUESS (medium)
    void* thisObject;                        // 10  src: GUESS (low)
    unsigned char _pad_18[0x18];
    Struct_140e55e40_a1_unk30* environment;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e55e40_a1) == 0x38, "Struct_140e55e40_a1 layout");
}
extern "C" char* GASStyleSheetObject_ctor(char* a, char* b);  // 140e55600
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e55e40(Struct_140e55e40_a1* object /* src: GUESS (low) */) {
    Struct_140e55e40_v4* styleSheetObject;
    char* unk10 = (char*)object->thisObject;
    if (unk10 && (*(unsigned (**)(char*))(*(char**)unk10 + 0x10))(unk10) == 0x1f && !(*(unsigned char (**)(char*))(*(char**)(object->thisObject) + 0x80))((char*)object->thisObject)) {
        char* thisObject = (char*)object->thisObject;
        styleSheetObject = (Struct_140e55e40_v4*)(thisObject - 0x20);
        if (!thisObject)
            styleSheetObject = 0;
        if (styleSheetObject)
            styleSheetObject->refCountBits = (styleSheetObject->refCountBits + 1) & 0x8fffffffu;
    } else {
        char* unk520 = object->environment->unkF0->unk520;
        char* allocMem = (*(char* (**)(char*, int, int))(*(char**)unk520 + 0x50))(unk520, 0x88, 0);
        if (allocMem)
            styleSheetObject = (Struct_140e55e40_v4*)GASStyleSheetObject_ctor(allocMem, (char*)object->environment);
        else
            styleSheetObject = 0;
    }
    GASValue_SetAsObject((char*)object->result, (char*)styleSheetObject);
    if (styleSheetObject) {
        unsigned refCountBits = styleSheetObject->refCountBits;
        if (refCountBits & 0x3ffffffu) {
            styleSheetObject->refCountBits = refCountBits - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)styleSheetObject);
        }
    }
}
