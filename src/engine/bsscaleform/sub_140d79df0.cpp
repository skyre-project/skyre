// name: ComputeKeyHash  // src: GUESS (confidence: low) (mixes six fields with a seeded hash of a masked pointer payload; no callers named)
// Hash of a2 fields mixed with sub_140cfe210 over the masked pointer payload.

namespace {
// Struct_140d79df0_payload: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d79df0_payload {
    unsigned long long length;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned char chars[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d79df0_payload) == 0x10, "Struct_140d79df0_payload layout");
}

namespace {
// Struct_140d79df0_fields: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d79df0_fields {
    unsigned char _pad_0[0x10];
    unsigned long long name;           // 10  src: GUESS (low)
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
};
static_assert(sizeof(Struct_140d79df0_fields) == 0x38, "Struct_140d79df0_fields layout");
}
extern "C" long long Scaleform_String_BernsteinHashFunction(const void* p, long long v, long long seed);  // 140cfe210

extern "C" unsigned long long sub_140d79df0(long long ctx /* src: GUESS (low) */, Struct_140d79df0_fields* fields /* src: GUESS (medium) */) {
    Struct_140d79df0_payload* payload = (Struct_140d79df0_payload*)(fields->name & 0xFFFFFFFFFFFFFFFCull);  // src: GUESS (medium) pointer with low 2 tag bits cleared
    unsigned long long hash = Scaleform_String_BernsteinHashFunction(&payload->chars,  // src: GUESS (high) seeded hash result
                                                                     payload->length & 0x7FFFFFFFFFFFFFFFull,
                                                                     0x1505u);  // src: GUESS (low) 0x1505 is a DJB-style seed
    return hash ^ fields->unk30 ^ fields->unk28 ^ fields->unk18 ^ fields->unk20 ^ ((fields->unk30 ^ fields->unk28 ^ fields->unk18) >> 7);
}
