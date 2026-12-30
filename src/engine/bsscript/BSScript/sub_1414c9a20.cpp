// name: BSScript::Variable::CopyFrom  // src: GUESS (confidence: medium) (copies tagged 16-byte value, IncRefs object payload when tag==1, sets aux at +0x18)
#include "skd_ints.h"
struct BSScript__Object;
// sub_1414c9a20: copy a tagged 16-byte value into dst (tag at +8, payload at +0x10), set +0x18 = aux.

namespace {
// Struct_1414c9a20_srcTag: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c9a20_srcTag {
    int type;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long payload;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c9a20_srcTag) == 0x10, "Struct_1414c9a20_srcTag layout");
}

namespace {
// Struct_1414c9a20_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c9a20_dst {
    unsigned long long unk00;           // 00
    int type;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    long long payload;                    // 10  src: GUESS (medium)
    long long aux;                    // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1414c9a20_dst) == 0x20, "Struct_1414c9a20_dst layout");
}
extern "C" unsigned int BSScript_Object_IncRef(BSScript__Object* p);  // 14148eeb0

extern "C" long long sub_1414c9a20(Struct_1414c9a20_dst* dst /* src: GUESS (medium) */, s64 aux /* src: GUESS (low) */, u64* srcValue /* src: GUESS (medium) */, Struct_1414c9a20_srcTag* srcTag /* src: GUESS (medium) */) {
    dst->unk00 = *srcValue;
    int tag = srcTag->type;  // src: GUESS (medium)
    dst->type = tag;
    if (tag == 1) {
        unsigned long long payload = srcTag->payload & ~1ULL;  // src: GUESS (medium)
        dst->payload = payload;
        if (payload)
            BSScript_Object_IncRef((BSScript__Object*)payload);  // BSScript::Object::IncRef on refcounted payload
        long long value = srcTag->payload;  // src: GUESS (medium)
        dst->payload = value;
        dst->aux = aux;
        return value;  // src: GUESS (low)
    } else {
        long long value = srcTag->payload;  // src: GUESS (medium)
        dst->payload = value;
        dst->aux = aux;
        return value;  // src: GUESS (low)
    }
}
