// name: TESTopicInfo::ResponseData::operator=  // src: GUESS (confidence: medium) (copies the numbers, the response text (BSFixedString) and the pointers behind it; GetResponseList uses it)
#include <intrin.h>

namespace {
// Struct_1403ec920_other: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403ec920_other {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
    unsigned char _pad_14[0xC];
    double unk20;                       // 20
    unsigned char unk28[0x8];           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_1403ec920_other) == 0x40, "Struct_1403ec920_other layout");
}

extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

// Copies a 0x40-byte record from other to self; the sub-object at +0x28 is copied via sub_140eb11e0 (BSFixedString::operator=).
extern "C" unsigned long long sub_1403ec920(Struct_1403ec920_other* self /* src: GUESS (high) */, Struct_1403ec920_other* other /* src: GUESS (high) */) {
    _mm_storeu_ps((float*)self, _mm_loadu_ps((const float*)other));
    _mm_storeu_ps(&self->unk10, _mm_loadu_ps(&other->unk10));
    self->unk20 = other->unk20;
    BSFixedString_assign_b11e0(&self->unk28, &other->unk28);
    self->unk30 = other->unk30;
    unsigned long long copied = other->unk38;  // src: GUESS (medium)
    self->unk38 = copied;
    return copied;  // src: GUESS (low)
}
