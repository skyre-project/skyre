// name: bhkWorld_SetBodyFlag_Visitor  // src: GUESS (confidence: low) (sets or clears a bit of the word at +0x20 of the body by the flag at +0x10)

namespace {
// Struct_14104ddf0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104ddf0_a1 {
    unsigned char _pad_0[0x20];
    char* collisionObject;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14104ddf0_a1) == 0x28, "Struct_14104ddf0_a1 layout");
}

namespace {
// Struct_14104ddf0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104ddf0_a2 {
    unsigned char _pad_0[0x10];
    int isEnabled;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14104ddf0_a2) == 0x14, "Struct_14104ddf0_a2 layout");
}

namespace {
// Struct_14104ddf0_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14104ddf0_r {
    unsigned char _pad_0[0x20];
    unsigned short flags;  // 20  src: GUESS (medium)
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_14104ddf0_r) == 0x28, "Struct_14104ddf0_r layout");
}
extern "C" void sub_14104ddf0(Struct_14104ddf0_a1* bodyObj /* src: GUESS (medium) */, Struct_14104ddf0_a2* flagsIn /* src: GUESS (medium) */) {
    char* obj = bodyObj->collisionObject;
    if (obj) {
        Struct_14104ddf0_r* r = (Struct_14104ddf0_r*)(*(void* (**)(void*))(*(char**)obj + 0xa8))(obj);
        if (r) {
            unsigned short v = r->flags;
            if (flagsIn->isEnabled)
                r->flags = v | 0x40;
            else
                r->flags = v & 0xFFBF;
        }
    }
}
