// name: GASStringObject::SetValue  // src: SCALEFORM_SDK (slot 3 of GASStringObject's vtable 141a33310 in the GFx 3.3.94 library)
// sub_140db3cb0: resolve a ctx/source into an object, call sub_140d08eb0 on this+0x68, then release the object's refcount at +0x10 (free when it hits zero).
#include <windows.h>

namespace {
// Struct_140db3cb0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db3cb0_a1 {
    unsigned char _pad_0[0x68];
    unsigned char text[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140db3cb0_a1) == 0x70, "Struct_140db3cb0_a1 layout");
}

namespace {
// Struct_140db3cb0_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140db3cb0_v7 {
    long long chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140db3cb0_v7) == 0x18, "Struct_140db3cb0_v7 layout");
}

struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" long long GASString_assign(char* rcx, long long rdx);  // 140d08eb0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140db3cb0(Struct_140db3cb0_a1* self, long long environment, char* object /* src: GUESS (low) */) {
    Struct_140db3cb0_v7* stringNode;
    long long result;
    GASValue_ToStringImpl(object, (long long*)&stringNode, environment, -1, 0);
    result = GASString_assign((char*)&self->text, stringNode->chars);
    if (--stringNode->refCount == 0) {
        GASStringNode_ReleaseNode((Obj*)stringNode);
    }
    return result;
}
