// name: InitFromRecord  // src: GUESS (confidence: low) (reads record key/size fields, stores a status byte, zeroes the +0x24..+0x4C block, then calls a foll)
// sub_1408131c0: init helper; calls sub_1411df5a0 on a2 record, stores status byte/flag, zeroes fields at +0x24..+0x4C, then sub_140813630(a1,a2). (src: GUESS (low))

namespace {
// Struct_1408131c0_out_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408131c0_out_3 {
    unsigned char _pad_0[0x1];
    unsigned char unk01[0x1];           // 01  src: SHAPE (embedded object: address only)
    unsigned char unk02[0x6];           // 02  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408131c0_out_3) == 0x8, "Struct_1408131c0_out_3 layout");
}

namespace {
// Struct_1408131c0_out_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408131c0_out_2 {
    unsigned char _pad_0[0x24];
    unsigned char unk24[0x8];           // 24  src: SHAPE (embedded object: address only)
    unsigned char unk2C[0x8];           // 2C  src: SHAPE (embedded object: address only)
    unsigned char unk34[0x8];           // 34  src: SHAPE (embedded object: address only)
    unsigned char unk3C[0x8];           // 3C  src: SHAPE (embedded object: address only)
    unsigned char unk44[0x8];           // 44  src: SHAPE (embedded object: address only)
    unsigned char unk4C[0x4];           // 4C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408131c0_out_2) == 0x50, "Struct_1408131c0_out_2 layout");
}

namespace {
// Struct_1408131c0_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408131c0_out {
    char coverStatus;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x2];
    char unk03;  // 03
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_1408131c0_out) == 0x8, "Struct_1408131c0_out layout");
}

namespace {
// Struct_1408131c0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408131c0_rec {
    unsigned long long navmesh;           // 00  src: GUESS (low)
    unsigned short triangleIndex;               // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
    unsigned short edgeIndex;  // 10  src: GUESS (low)
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_1408131c0_rec) == 0x18, "Struct_1408131c0_rec layout");
}
extern "C" unsigned char BSNavmesh_GetCoverData(unsigned long long, unsigned short, unsigned short, void*, void*);  // 1411df5a0
extern "C" void CombatCoverEdge_Init(void*, void*);  // 140813630

extern "C" void* sub_1408131c0(Struct_1408131c0_out* self /* src: GUESS (medium) */, Struct_1408131c0_rec* record /* src: GUESS (medium) */) {
    Struct_1408131c0_out_2* out = (Struct_1408131c0_out_2*)self;  // src: GUESS (medium) (same object as self, byte-addressed)
    Struct_1408131c0_rec* rec = record;  // src: GUESS (medium) (byte-addressed view of record)
    unsigned char status = BSNavmesh_GetCoverData(rec->navmesh,  // src: GUESS (low)
                                         rec->triangleIndex,
                                         rec->edgeIndex,
                                         ((Struct_1408131c0_out_3*)out)->unk01,
                                         ((Struct_1408131c0_out_3*)out)->unk02);  // src: GUESS (medium) (callee result is a status code)
    ((char*)out)[0] = status;
    ((char*)out)[3] = status == 2;  // flag set when status is exactly 2
    if (status < 4u)
        ((char*)out)[0] = 0;  // low statuses are reset to 0
    *(unsigned long long*)out->unk24 = 0;
    *(unsigned long long*)out->unk2C = 0;
    *(unsigned long long*)out->unk34 = 0;
    *(unsigned long long*)out->unk3C = 0;
    *(unsigned long long*)out->unk44 = 0;
    *(unsigned long long*)out->unk4C = 0;
    CombatCoverEdge_Init(self, record);  // src: GUESS (low)
    return self;  // src: GUESS (low)
}
