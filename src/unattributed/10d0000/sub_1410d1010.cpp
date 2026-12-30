// name: ReleaseTwoMembers  // src: GUESS (confidence: low) (calls the same helper on self+8 then self; likely a teardown or reset of two sub-objects)
// sub_1410d1010: calls sub_140aa77d0(this+8), then tail-calls sub_140aa77d0(this).

namespace {
// Struct_1410d1010_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d1010_self {
    unsigned char _pad_0[0x8];
    unsigned char secondString[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410d1010_self) == 0x10, "Struct_1410d1010_self layout");
}

// Opaque_1410d1010_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410d1010_self;
extern "C" __int64 hkStringPtr_dtor(void*);  // 140aa77d0

extern "C" __int64 sub_1410d1010(Opaque_1410d1010_self* self /* src: GUESS (high) */) {
    hkStringPtr_dtor(((Struct_1410d1010_self*)self)->secondString);
    return hkStringPtr_dtor(self);
}
