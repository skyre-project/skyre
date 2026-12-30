// name: bhkPointToPathConstraint::UpdateTargetCount  // src: GUESS (confidence: low) (calls vtable+0x10 on member at +0x298 with flag, adds result into target+8)
// Calls vtable slot +0x10 of this->+0x298 with flag=1 and adds the result into that object's +8 field.
#include "types/bhkSerializable.h"
#include "types/bhkPointToPathConstraint.h"

namespace {
// Struct_141103ef0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141103ef0_self {
    unsigned char _pad_0[0x298];
    char* inStream;  // 298  src: GUESS (low)
};
static_assert(sizeof(Struct_141103ef0_self) == 0x2A0, "Struct_141103ef0_self layout");
}

namespace {
// Struct_141103ef0_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141103ef0_target {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_141103ef0_target) == 0x18, "Struct_141103ef0_target layout");
}

extern "C" int sub_141103ef0(bhkPointToPathConstraint* self /* src: GUESS (high) */, __int64 param2 /* src: GUESS (low) */) {
    bhkSerializable* target = (bhkSerializable*)((Struct_141103ef0_self*)self)->inStream;  // src: GUESS (low) (object held at +0x298, layout not in header)
    int flag = 1;  // src: GUESS (medium) (passed by pointer as an in/out flag)
    int result = (((int (*)(void*, long long, int, int*, int))target->referencedObject))(target, param2, 1, &flag, 1);  // src: GUESS (low)
    *(int*)&target->_refCount += result;
    return result;
}
