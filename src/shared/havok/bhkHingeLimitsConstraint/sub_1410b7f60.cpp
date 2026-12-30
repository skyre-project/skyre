// name: bhkHingeLimitsConstraint::ProcessSubObjectData  // src: GUESS (confidence: low) (forwards a 0x30-byte buffer through a function pointer at self+0x298, accumulating the int result)
#include "types/bhkSerializable.h"
#include "types/bhkHingeLimitsConstraint.h"

namespace {
// Struct_1410b7f60_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b7f60_self {
    unsigned char _pad_0[0x298];
    char* inStream;  // 298  src: GUESS (low)
};
static_assert(sizeof(Struct_1410b7f60_self) == 0x2A0, "Struct_1410b7f60_self layout");
}

namespace {
// Struct_1410b7f60_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410b7f60_target {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1410b7f60_target) == 0x18, "Struct_1410b7f60_target layout");
}

// Forwards arg to the function pointer at target+0x10 with size 0x30 and accumulates the int result into target+8.
extern "C" int sub_1410b7f60(bhkHingeLimitsConstraint* self /* src: GUESS (medium) */, long long arg /* src: GUESS (low) */) {
    bhkSerializable* target = (bhkSerializable*)((Struct_1410b7f60_self*)self)->inStream;  // src: GUESS (medium)
    int bufSize = 0x30;  // src: GUESS (medium)  in/out size passed by pointer
    int result = ((int (*)(void*, long long, int, int*, int))(target->referencedObject))(target, arg, 0x30, &bufSize, 1);  // src: GUESS (medium)
    *(int*)&target->_refCount += result;
    return result;
}
