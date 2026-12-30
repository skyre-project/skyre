// name: DestroyObjectWithMember  // src: GUESS (confidence: low) (calls base dtor on a1, member dtor on a1+0x10, returns a1; owning class unknown)
// sub_140734cc0: teardown of object at a1 (base dtor on a1, member dtor on a1+0x10), returns a1
#include <windows.h>

namespace {
// Struct_140734cc0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140734cc0_self {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140734cc0_self) == 0x18, "Struct_140734cc0_self layout");
}
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
namespace {
struct MemberGuard {
    char* p;  // src: GUESS (low) member subobject at self+0x10
    ~MemberGuard() { BSTArrayBase_ctor(p); }
};
}
extern "C" char* sub_140734cc0(Struct_140734cc0_self* self /* src: GUESS (medium) object being torn down */) {
    BSTArrayHeapAllocator_ctor(self);  // src: GUESS (low)
    MemberGuard g = {(char*)&self->count};  // member lives at +0x10, destroyed on scope exit (src: GUESS (low))
    return (char*)self;  // src: GUESS (low)
}
