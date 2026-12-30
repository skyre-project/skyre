// name: CombatTarget::CombatTarget  // src: GUESS (confidence: low) (constructor-shaped: sets header fields, constructs sub-objects at +0x18/+0x28, zeroes defaults; clas)
// Constructor: init header fields at +0x8/+0x10, construct sub-objects at +0x18 and +0x28, set +0x30..+0x38 defaults.

namespace {
// Struct_1408b79e0_subObject: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b79e0_subObject {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b79e0_subObject) == 0x18, "Struct_1408b79e0_subObject layout");
}

namespace {
// Struct_1408b79e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b79e0_self {
    unsigned char _pad_0[0x8];
    long long startTime;                    // 08  src: GUESS (low)
    long long unk10;                    // 10
    unsigned char entries[0x18];          // 18  src: GUESS (low)
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    long long unk38;                    // 38
};
static_assert(sizeof(Struct_1408b79e0_self) == 0x40, "Struct_1408b79e0_self layout");
}
extern "C" char* BSTArrayBase_ctor(void* subObj /* src: GUESS (low) */);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* subObj /* src: GUESS (low) */);  // 140ce0cb0

extern "C" char* sub_1408b79e0(Struct_1408b79e0_self* self /* src: GUESS (high) */) {
    try {
        Struct_1408b79e0_subObject* subObject = (Struct_1408b79e0_subObject*)&self->entries;  // src: GUESS (medium)
        self->startTime = -0x800001LL;
        self->unk10 = 0;
        BSTArrayHeapAllocator_ctor(subObject);
        BSTArrayBase_ctor(&subObject->count);
        self->unk30 = 0;
        self->unk34 = 0x3f800000u;
        self->unk38 = 0;
        return (char*)self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
