// name: ReleaseSubobjects  // src: GUESS (confidence: low) (Two member subobjects at +0x30 and +0x10 released in sequence, no return value; looks like teardown)
// sub_141216bc0: releases the controller subobject at +0x30 (MovementControllerAI::ClearEntries), then tail-calls the path follower at +0x10 (MovementAgentPathFollowerStandard::ClearPathEntries)

namespace {
// Struct_141216bc0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141216bc0_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x20];          // 10  src: SHAPE (embedded object: address only)
    unsigned char polygons[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141216bc0_self) == 0x38, "Struct_141216bc0_self layout");
}
extern "C" void sub_141216a90(void* p);
extern "C" void sub_1411d2740(void* p);

extern "C" void sub_141216bc0(Struct_141216bc0_self* self) {
    char* subobj = (char*)&self->unk10;  // src: GUESS (low)
    sub_141216a90(&self->polygons);
    sub_1411d2740(subobj);
}
