// name: MarketplaceCategory::MarketplaceCategory  // src: GUESS (confidence: high) (sets name, key at +50 and request event at +64, empties both lists of a new category)
// sub_1415d11f0 -- string-bearing record ctor: assign cstr then zero the rest
#include "types/MemoryManager.h"

namespace {
// Struct_1415d11f0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415d11f0_self {
    unsigned char _pad_0[0x20];
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    int unk50;                          // 50
    unsigned char _pad_54[0x4];
    unsigned long long unk58;  // 58
    unsigned char _pad_60[0x4];
    int unk64;  // 64
};
static_assert(sizeof(Struct_1415d11f0_self) == 0x68, "Struct_1415d11f0_self layout");
}
extern "C" long long* std_string_assign_0d1b0(void*, const void*, unsigned long long);  // 14010d1b0

extern "C" MemoryManager* sub_1415d11f0(MemoryManager* self, const char* str /* src: GUESS (high) */, int firstInt /* src: GUESS (low) */, int secondInt /* src: GUESS (low) */) {
    // SSO string at +0x00: capacity 0xf (+0x18), size 0 (+0x10 slot reused as size)
    *(unsigned long long*)&self->heapsByContext = 0xf;
    self->allowOtherContextAllocs = nullptr;
    self->initialized = 0;
    unsigned long long len = -1;
    do { ++len; } while (str[len] != 0);
    // std::string::assign(str, len)
    std_string_assign_0d1b0(self, str, len);
    ((Struct_1415d11f0_self*)self)->unk20 = 0;
    ((Struct_1415d11f0_self*)self)->unk28 = 0;
    ((Struct_1415d11f0_self*)self)->unk30 = 0;
    ((Struct_1415d11f0_self*)self)->unk38 = 0;
    ((Struct_1415d11f0_self*)self)->unk40 = 0;
    ((Struct_1415d11f0_self*)self)->unk48 = 0;
    ((Struct_1415d11f0_self*)self)->unk50 = firstInt;
    ((Struct_1415d11f0_self*)self)->unk58 = 0;
    ((char*)self)[0x60] = 0;
    ((Struct_1415d11f0_self*)self)->unk64 = secondInt;
    return self;
}
