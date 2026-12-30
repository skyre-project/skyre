#include "global_names.h"
// name: bnet::CustomData::StringValue::StringValue_Copy  // src: GUESS (confidence: medium) (ctor - sets vptrs, copies dword at +8, zero-inits sub-object at +0x10, calls FixedString::Append with source buffer)
// sub_141409a10: ctor - sets vptrs, copies dword at +8, zero-inits sub-object at +0x10, calls sub_141271510 with source buffer.

namespace {
// Struct_141409a10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141409a10_self {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141409a10_self) == 0x18, "Struct_141409a10_self layout");
}

namespace {
// Struct_141409a10_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141409a10_src {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    char* unk10;  // 10
    unsigned char _pad_18[0x8];
    char* unk20;                        // 20
    unsigned long long length;           // 28  src: GUESS (low)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141409a10_src) == 0x38, "Struct_141409a10_src layout");
}

namespace {
// Struct_141409a10_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141409a10_v4 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_141409a10_v4) == 0x28, "Struct_141409a10_v4 layout");
}
extern "C" char DAT_141b10480[];
extern "C" char DAT_141b106d8[];
extern "C" void FixedString_Append_71510(void* self, void* data, unsigned long long len);  // 141271510

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141409a10(void* a1, Struct_141409a10_src* src) {
    Struct_141409a10_self* self = (Struct_141409a10_self*)a1;
    self->unk00 = bnet_CustomData_Value_vftable;
    self->unk08 = src->unk08;
    self->unk00 = DAT_141b106d8;
    Struct_141409a10_v4* buffer = (Struct_141409a10_v4*)&self->unk10;
    buffer->unk00 = 0;
    buffer->unk08 = 0;
    buffer->unk10 = 0;
    buffer->unk18 = 0;
    buffer->unk20 = 0;
    buffer->unk08 = buffer->unk00;
    unsigned long long len = src->length;
    char* data = src->unk10;
    if (src->unk20 == data)
        data = (char*)&src->unk30;
    FixedString_Append_71510(buffer, data, len);
    return a1;
}
