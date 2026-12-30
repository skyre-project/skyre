// name: HavokSchemaBuild_SetMotionFlags  // src: GUESS (confidence: low) (builds the schema via sub_140c2f390, then sets the low nibble of schema byte +0xb from the two bodies' motion type == 2)
// Runs sub_140c2f390(a1, a2, a3) (writes the schema at a3, returns its end), clears the low nibble of a3[0xb] and
// ORs 5 when body A's motion (**a1)+0x18 == 2, 0xa when body B's (*a1[1])+0x18 == 2. Returns the schema end.
// Was a trap stub returning 0: the solver setup sub_140c9f1b0 took that as its next write pointer and stored through
// null (crash sub_140c9f1b0+0x42b, MarkarthWizardsQuarters01).

namespace {
// Struct_140c2fbb0_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c2fbb0_unk00 {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (low)
};
}

namespace {
// Struct_140c2fbb0_unk08: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c2fbb0_unk08 {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (low)
};
}

namespace {
// Struct_140c2fbb0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c2fbb0_a1 {
    void* bodyA;                        // 00  src: GUESS (medium)
    void* bodyB;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c2fbb0_a1) == 0x10, "Struct_140c2fbb0_a1 layout");
}

namespace {
// Struct_140c2fbb0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c2fbb0_a3 {
    unsigned char _pad_0[0xB];
    char flags;  // 0B  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140c2fbb0_a3) == 0x10, "Struct_140c2fbb0_a3 layout");
}
extern "C" long long hkPredGskAgent3_create(long long** shapePair, void* out, char* a3);  // 140c2f390

struct Opaque_140c2fbb0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140c2fbb0(Struct_140c2fbb0_a1* object /* src: GUESS (low) */, Opaque_140c2fbb0_a2* a2, Struct_140c2fbb0_a3* entryRec /* src: GUESS (medium) */) {
    long long r = hkPredGskAgent3_create((long long**)object, a2, (char*)entryRec);
    entryRec->flags &= 0xf0;
    if (((Struct_140c2fbb0_unk00*)(*(long long*)object->bodyA))->shapeType == 2)
        entryRec->flags |= 5;
    if (((Struct_140c2fbb0_unk08*)(*(long long*)object->bodyB))->shapeType == 2)
        entryRec->flags |= 0xa;
    return r;
}
