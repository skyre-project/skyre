// name: CopyRecordFromSource  // src: GUESS (confidence: low) (fills a 0x2D-byte record from src via two BGSNumericIDIndex lookups, then field copies)
// sub_140620280: fills a 0x2D-byte record from a source struct (two sub_140632cc0 lookups, then field copies).

namespace {
// Struct_140620280_record_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140620280_record_2 {
    unsigned char _pad_0[0x14];
    unsigned char unk14[0x4];  // 14  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140620280_record_2) == 0x18, "Struct_140620280_record_2 layout");
}

namespace {
// Struct_140620280_apCreatedReferenceInitialData_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140620280_apCreatedReferenceInitialData_2 {
    unsigned char _pad_0[0x3];
    unsigned char unk03[0x8];           // 03  src: SHAPE (embedded object: address only)
    unsigned char unk0B[0x4];           // 0B  src: SHAPE (embedded object: address only)
    unsigned char unk0F[0x8];           // 0F  src: SHAPE (embedded object: address only)
    unsigned char unk17[0x1];           // 17  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140620280_apCreatedReferenceInitialData_2) == 0x18, "Struct_140620280_apCreatedReferenceInitialData_2 layout");
}

namespace {
// Struct_140620280_apCreatedReferenceInitialData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140620280_apCreatedReferenceInitialData {
    unsigned char _pad_0[0x1B];
    unsigned char unk1B;                // 1B
    unsigned char unk1C[0x4];           // 1C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140620280_apCreatedReferenceInitialData) == 0x20, "Struct_140620280_apCreatedReferenceInitialData layout");
}

namespace {
// Struct_140620280_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140620280_record {
    int unk00;                          // 00
    int unk04;                          // 04
    long long unk08;                    // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x8];
    int unk1C;                          // 1C
    double unk20;                       // 20
    int unk28;                          // 28
    unsigned char unk2C;                // 2C
    unsigned char _pad_2D[0x3];
};
static_assert(sizeof(Struct_140620280_record) == 0x30, "Struct_140620280_record layout");
}
extern "C" unsigned int BGSNumericIDIndex_func(void* p);  // 140632cc0

extern "C" __int64 sub_140620280(Struct_140620280_record* record /* src: GUESS (low) */, Struct_140620280_apCreatedReferenceInitialData* apCreatedReferenceInitialData /* name src: FO4_PDB */) {
    record->unk00 = BGSNumericIDIndex_func(apCreatedReferenceInitialData);
    record->unk04 = BGSNumericIDIndex_func(&apCreatedReferenceInitialData->unk1C);
    record->unk08 = 0;
    record->unk10 = 0;
    *(double*)((Struct_140620280_record_2*)record)->unk14 = *(double*)((Struct_140620280_apCreatedReferenceInitialData_2*)apCreatedReferenceInitialData)->unk03;
    record->unk1C = *(int*)((Struct_140620280_apCreatedReferenceInitialData_2*)apCreatedReferenceInitialData)->unk0B;
    record->unk20 = *(double*)((Struct_140620280_apCreatedReferenceInitialData_2*)apCreatedReferenceInitialData)->unk0F;
    record->unk28 = *(int*)((Struct_140620280_apCreatedReferenceInitialData_2*)apCreatedReferenceInitialData)->unk17;
    unsigned char value = apCreatedReferenceInitialData->unk1B;  // src: GUESS (low)
    record->unk2C = value;
    return value;  // src: GUESS (low)
}
