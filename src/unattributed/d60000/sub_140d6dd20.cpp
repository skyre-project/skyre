// name: ScaleformObject::ScaleformObject  // src: GUESS (confidence: low) (ctor writes vtables, self-linked list sentinel at +0x10, and float defaults; owning class unidentifi)
// sub_140d6dd20: ctor of a ref-counted Scaleform object with an empty intrusive list at +0x10 (head points at
// itself, biased by -8) and default float parameters (0.75, 52.0, 0.5625, 6.4).

namespace {
// Struct_140d6dd20_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d6dd20_head {
    unsigned char _pad_0[0x8];
    char* headNode;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d6dd20_head) == 0x10, "Struct_140d6dd20_head layout");
}

namespace {
// Struct_140d6dd20_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d6dd20_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char listHead[0x10];          // 10  src: GUESS (medium)
    int unk20;                          // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned long long unk30;           // 30
};
static_assert(sizeof(Struct_140d6dd20_self) == 0x38, "Struct_140d6dd20_self layout");
}
extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a2cb90[];

extern "C" char* sub_140d6dd20(Struct_140d6dd20_self* self /* src: GUESS (medium) (ctor writes vtable and fields into it) */) {
    Struct_140d6dd20_head* head = (Struct_140d6dd20_head*)&self->listHead;  // src: GUESS (medium) (list sentinel at +0x10)
    // Base vtable is written first, then overwritten by the derived vtable.
    self->vtbl = vtbl_1418ef390;
    self->vtbl = vtbl_141a2cb90;
    self->refCount = 1;
    char* headNode = head ? (char*)head - 8 : 0;  // src: GUESS (medium) (list node biased by -8)
    *(char**)(head) = headNode;
    head->headNode = headNode;
    self->unk20 = 0;
    self->unk24 = 0x3f400000;           // 0.75f
    self->unk28 = 0x42500000;           // 52.0f
    self->unk2C = 0x3f100000;           // 0.5625f
    self->unk30 = 0x40cccccd;           // 6.4f
    return (char*)self;
}
