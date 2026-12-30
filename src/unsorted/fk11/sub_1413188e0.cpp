// name: ResetSubobjectState  // src: GUESS (confidence: low) (zeroes fields at +0x128 offset, copies a qword to +0x8, then tail-calls a helper with the subobject)
// sub_1413188e0: resets sub-object at +0x128 and tail-calls sub_141270950
#include <stdint.h>

namespace {
// Struct_1413188e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413188e0_a1 {
    unsigned char _pad_0[0x128];
    unsigned char nameString[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413188e0_a1) == 0x130, "Struct_1413188e0_a1 layout");
}

namespace {
// Struct_1413188e0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413188e0_p {
    unsigned long long begin;           // 00  src: GUESS (medium)
    unsigned long long end;           // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long length;           // 18  src: GUESS (low)
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_1413188e0_p) == 0x28, "Struct_1413188e0_p layout");
}

extern "C" void FixedString_Assign_OrWarn_70950(void* target, long long str);  // 141270950

extern "C" void sub_1413188e0(Struct_1413188e0_a1* owner /* src: GUESS (low) */, long long source /* src: GUESS (low) */) {
    Struct_1413188e0_p* p = (Struct_1413188e0_p*)&owner->nameString;
    p->length = 0;
    p->unk20 = 0;
    p->end = p->begin;
    FixedString_Assign_OrWarn_70950(p, source);
}
