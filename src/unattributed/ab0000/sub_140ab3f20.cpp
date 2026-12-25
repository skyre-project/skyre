// name: CompareSevenFieldsEqual  // src: GUESS (confidence: low) (ANDs seven 0x10-strided sub-object comparisons, writes bool to result)
// sub_140ab3f20: compares seven 0x10-strided sub-objects via helper calls; writes bool to *a2 and returns a2.

namespace {
// Struct_140ab3f20_lhs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ab3f20_lhs {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x10];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x8];           // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ab3f20_lhs) == 0x78, "Struct_140ab3f20_lhs layout");
}

namespace {
// Struct_140ab3f20_rhs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ab3f20_rhs {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x10];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x8];           // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ab3f20_rhs) == 0x78, "Struct_140ab3f20_rhs layout");
}
extern "C" char* AreEqual_b4e20(char* out, char* a, char* b);  // 140ab4e20
extern "C" char* AreEqual_b4ea0(char* out, char* a, char* b);  // 140ab4ea0
extern "C" char* ByteSpanEquals(char* out, char* a, char* b);  // 140ab4da0
extern "C" char* Int32Array_IsEqual(char* out, char* a, char* b);  // 140ab4de0
extern "C" char* CompareUInt64Arrays(char* out, char* a, char* b);  // 140ab4f30

extern "C" char* sub_140ab3f20(Struct_140ab3f20_lhs* lhs /* src: GUESS (medium) */, char* result /* src: GUESS (medium) */, Struct_140ab3f20_rhs* rhs /* src: GUESS (medium) */) {
    char cmp4;  // src: GUESS (low)
    char cmp5;  // src: GUESS (low)
    char cmp6[38];  // src: GUESS (low)
    char cmp0;  // src: GUESS (low)
    char cmp1;  // src: GUESS (low)
    char cmp2;  // src: GUESS (low)
    char cmp3;  // src: GUESS (low)
    // each step compares one 0x10-sized sub-object of lhs and rhs; all must match
    if (*AreEqual_b4e20(&cmp0, (char*)&lhs->unk10, (char*)&rhs->unk10) && *AreEqual_b4ea0(&cmp1, (char*)&lhs->unk20, (char*)&rhs->unk20) && *Int32Array_IsEqual(&cmp2, (char*)&lhs->unk30, (char*)&rhs->unk30) && *ByteSpanEquals(&cmp3, (char*)&lhs->unk40, (char*)&rhs->unk40) && *ByteSpanEquals(&cmp4, (char*)&lhs->unk50, (char*)&rhs->unk50) && *CompareUInt64Arrays(&cmp5, (char*)&lhs->unk60, (char*)&rhs->unk60) && *Int32Array_IsEqual(cmp6, (char*)&lhs->unk70, (char*)&rhs->unk70)) {
        *result = 1;
        return result;
    }
    *result = 0;
    return result;
}
