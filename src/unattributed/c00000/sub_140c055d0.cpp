namespace {
// Struct_140c055d0_agents: the fields this code uses; src: SHAPE (class not known)
struct Struct_140c055d0_agents {
    unsigned char _pad_0[0x2B0];
    unsigned char materialTable[32];  // 2B0  src: GUESS (low)
};
}
// name: ResolveTableIndexPair  // src: GUESS (confidence: low) (two objects' +0x18 ints index a byte table; flag selects a transposed lookup)
// sub_140c055d0: three-way table lookup. a1/a2 -> objects whose int at +0x18 selects a row/column in the byte table at
// *a3 (stride 0x20; base row 0xa6, or 0xc6 when a3[+0x28] != 0). Writes the "is flag" bool to *a5 and the resulting byte
// to *a4 (the byte from the transposed lookup when the flag is set). Returns the byte (flag set) or a5.

namespace {
// Struct_140c055d0_tableBase_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c055d0_tableBase_h {
    unsigned char _pad_0[0xAD0];
    unsigned char entries[0x8];  // AD0  src: GUESS (low)
};
}

namespace {
// Struct_140c055d0_tableBase_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c055d0_tableBase_el {
    int type;                          // 00  src: GUESS (low)
    unsigned char _pad_4[0x8C];         // 04
};
}

namespace {
// Struct_140c055d0_tableBase_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c055d0_tableBase_el_b {
    unsigned char isFlipped;                // 00  src: GUESS (low)
    unsigned char _pad_1[0x27];         // 01
};
}

namespace {
// Struct_140c055d0_objA_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140c055d0_objA::unk00; class not known)
struct Struct_140c055d0_objA_unk00 {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
static_assert(sizeof(Struct_140c055d0_objA_unk00) == 0x1C, "Struct_140c055d0_objA_unk00 layout");
}

namespace {
// Struct_140c055d0_objA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c055d0_objA {
    Struct_140c055d0_objA_unk00* shape;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140c055d0_objA) == 0x8, "Struct_140c055d0_objA layout");
}

namespace {
// Struct_140c055d0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c055d0_table {
    void* tableBase;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x20];
    int isSecondTable;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140c055d0_table) == 0x30, "Struct_140c055d0_table layout");
}
extern "C" int* sub_140c055d0(Struct_140c055d0_objA* objA /* src: GUESS (medium) */, Struct_140c055d0_objA* objB /* src: GUESS (medium) */,
                              Struct_140c055d0_table* table /* src: GUESS (medium) */, int* outByte /* src: GUESS (medium) */,
                              int* outFlag /* src: GUESS (medium) */) {
    char* tableBase = (char*)table->tableBase;  // src: GUESS (medium)
    long long idxA = objA->shape->unk18;  // src: GUESS (medium)
    long long idxB = objB->shape->unk18;  // src: GUESS (medium)
    long long rowBase = idxA + 0xc6;  // src: GUESS (medium)
    // Row base depends on the flag stored in the table header
    if (table->isSecondTable == 0)
        rowBase = idxA + 0xa6;
    int code = ((unsigned char(*)[32])tableBase)[rowBase][idxB];  // src: GUESS (medium)
    int flag = ((Struct_140c055d0_tableBase_el*)tableBase)[((long long)code + 0x34)].type == 2;  // src: GUESS (medium)
    if (code == 1)
        flag = ((Struct_140c055d0_tableBase_el_b*)((Struct_140c055d0_tableBase_h*)tableBase)->entries)[(long long)((unsigned char(*)[32])((Struct_140c055d0_agents*)tableBase)->materialTable)[idxA][idxB]].isFlipped != 0;
    *outFlag = flag;
    if (flag) {
        // Flag set: read from the transposed row/column
        long long row = (table->isSecondTable != 0) ? (idxB + 0xc6) : (idxB + 0xa6);  // src: GUESS (medium)
        unsigned char b = ((unsigned char(*)[32])tableBase)[row][idxA];  // src: GUESS (medium)
        *outByte = b;
        return (int*)(unsigned long long)b;
    }
    *outByte = code;
    return outFlag;  // src: GUESS (low)
}
