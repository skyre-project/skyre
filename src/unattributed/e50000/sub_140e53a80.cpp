// name: AdjustStreamOffset  // src: GUESS (confidence: low) (guarded read of obj+0x28 chain, adds sub-offset when value passes a threshold at child+0x60)
// sub_140e53a80: guarded offset adjust, returns a2 + sub_140e40870(obj+0x28) when valid, else a2

namespace {
// Struct_140e53a80_child_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e53a80_child_3 {
    unsigned char _pad_0[0x28];
    unsigned char compositionText[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140e53a80_child_3) == 0x30, "Struct_140e53a80_child_3 layout");
}

namespace {
// Struct_140e53a80_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e53a80_holder {
    unsigned char _pad_0[0x28];
    unsigned char compositionText[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140e53a80_holder) == 0x30, "Struct_140e53a80_holder layout");
}

namespace {
// Struct_140e53a80_child_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e53a80_child_2 {
    unsigned char _pad_0[0x60];
    unsigned long long cursorPosition;  // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_140e53a80_child_2) == 0x68, "Struct_140e53a80_child_2 layout");
}

namespace {
struct Struct_140e53a80_child;
}

namespace {
// Struct_140e53a80_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e53a80_obj {
    unsigned char _pad_0[0x28];
    Struct_140e53a80_child* compositionString;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140e53a80_obj) == 0x30, "Struct_140e53a80_obj layout");
}
extern "C" unsigned long long GetWideStringLength_40870(const void* p);  // 140e40870

extern "C" unsigned long long sub_140e53a80(Struct_140e53a80_obj* obj /* src: GUESS (medium) */, unsigned long long value /* src: GUESS (low) */) {
    Struct_140e53a80_holder* holder = (Struct_140e53a80_holder*)obj->compositionString;  // src: GUESS (medium)
    if (holder && GetWideStringLength_40870(&holder->compositionText)) {
        Struct_140e53a80_child_2* child = (Struct_140e53a80_child_2*)obj->compositionString;  // src: GUESS (medium)
        if (value >= child->cursorPosition)
            return value + GetWideStringLength_40870(((Struct_140e53a80_child_3*)child)->compositionText);  // src: GUESS (low)
    }
    return value;  // src: GUESS (low)
}
