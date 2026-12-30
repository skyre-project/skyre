// name: ForwardVirtualSlot50  // src: GUESS (confidence: low) (loads *a2 as object, calls its vtable slot 0x50 with the float args; pure forwarder)
// sub_140b3ca40: forwarder -- calls the object at *a2 through vtable slot 0x50 (+0x50) with
// (obj, float a3, float a4, a5). Retail leaves rdx = a2 untouched; the callee's 2nd arg is the xmm1 float.

namespace {
// Struct_140b3ca40_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b3ca40_vt {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b3ca40_vt) == 0x58, "Struct_140b3ca40_vt layout");
}

namespace {
// Struct_140b3ca40_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b3ca40_obj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140b3ca40_obj) == 0x8, "Struct_140b3ca40_obj layout");
}

// Opaque_140b3ca40_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140b3ca40_p;

namespace {
// Struct_140b3ca40_objSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b3ca40_objSlot {
    void** target;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b3ca40_objSlot) == 0x8, "Struct_140b3ca40_objSlot layout");
}
typedef long long (*Fn_140b3ca40)(void* obj, float a, float b, void* p);

extern "C" long long sub_140b3ca40(void* /*self*/, Struct_140b3ca40_objSlot* objSlot /* src: GUESS (medium) */, float x /* src: GUESS (low) */, float y /* src: GUESS (low) */, Opaque_140b3ca40_p* p /* src: GUESS (low) */) {
    Struct_140b3ca40_obj* obj = (Struct_140b3ca40_obj*)objSlot->target;  // src: GUESS (high)
    Struct_140b3ca40_vt* vt = (Struct_140b3ca40_vt*)obj->unk00;  // src: GUESS (high)
    return (*(Fn_140b3ca40*)vt->unk50)(obj, x, y, p);
}
