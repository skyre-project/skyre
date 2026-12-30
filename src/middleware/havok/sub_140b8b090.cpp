// name: hkpConstraintConstructionKit::begin  // src: HAVOK_SDK (declared in hkpConstraintConstructionKit.h; keeps the data and its scheme and clears the counters)

namespace {
// Struct_140b8b090_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8b090_s {
    long long constraintData;                    // 00  src: GUESS (medium)
    long long scheme;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
    long long unk18;                    // 18
    short unk20;                        // 20
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_140b8b090_s) == 0x28, "Struct_140b8b090_s layout");
}
extern "C" void* hkpGenericConstraintData_GetSchemeAddress(void*);  // 140b789c0
extern "C" void sub_140b8b090(Struct_140b8b090_s* s, void* a) {
    void* r = hkpGenericConstraintData_GetSchemeAddress(a);
    s->scheme = (long long)r;
    s->constraintData = (long long)a;
    s->unk10 = 0;
    s->unk18 = 0;
    s->unk20 = 0;
}
