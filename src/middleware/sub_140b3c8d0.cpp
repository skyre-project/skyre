// name: hkpCollisionAgent_DispatchByTypes  // src: GUESS (confidence: low) (dispatch through a per-type handler table: pick a handler from a1[3]'s table by the type bytes of the two operands, call it with (a1[0], a1[1], a1[3], a1[4]))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b3c8d0: dispatch through a per-type handler table: pick a handler from a1[3]'s table by the type bytes of
// the two operands, call it with (a1[0], a1[1], a1[3], a1[4]), store the result to a3, mark a2, return a3+2

namespace {
// Struct_140b3c8d0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b3c8d0_v9 {
    unsigned char _pad_0[0x2B0];
    unsigned char primaryTypes[0x400];        // 2B0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char alternateTypes[0x8];          // 6B0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140b3c8d0_v9) == 0x6B8, "Struct_140b3c8d0_v9 layout");
}

namespace {
// Struct_140b3c8d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b3c8d0_a1 {
    void* firstBody;                        // 00  src: GUESS (low)
    void* secondBody;                        // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* table;                        // 18  src: GUESS (low)
    void* collector;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140b3c8d0_a1) == 0x28, "Struct_140b3c8d0_a1 layout");
}

namespace {
// Struct_140b3c8d0_tbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b3c8d0_tbl {
    void* dispatcher;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x20];
    int unk28;  // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140b3c8d0_tbl) == 0x30, "Struct_140b3c8d0_tbl layout");
}
extern "C" void* sub_140b3c8d0(Struct_140b3c8d0_a1* input /* src: GUESS (medium) */, unsigned char* statusFlags /* src: GUESS (medium) */, long long* resultSlot /* src: GUESS (low) */) {
    *statusFlags &= 8u;
    *statusFlags |= 6u;
    Struct_140b3c8d0_tbl* tbl = (Struct_140b3c8d0_tbl*)input->table;
    char* unk00 = (char*)input->firstBody;
    char* unk08 = (char*)input->secondBody;
    void* unk20 = input->collector;
    Struct_140b3c8d0_v9* dispatcher = (Struct_140b3c8d0_v9*)tbl->dispatcher;
    long long typeA = *(int*)(*(char**)unk00 + 0x18);
    char* unk6B0 = (char*)&dispatcher->alternateTypes;
    if (!tbl->unk28)
        unk6B0 = (char*)&dispatcher->primaryTypes;
    unsigned char kind = *(unsigned char*)(unk6B0 + 0x20 * typeA + (long long)*(int*)(*(char**)unk08 + 0x18));
    typedef long long (*Handler)(void*, void*, void*, void*);
    Handler fn = *(Handler*)((char*)dispatcher + 0x28 * (unsigned long long)kind + 0xAB0);
    *resultSlot = fn(unk00, unk08, tbl, unk20);
    statusFlags[2] = 0xFF;
    return resultSlot + 2;
}
