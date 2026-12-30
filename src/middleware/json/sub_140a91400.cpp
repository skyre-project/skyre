// name: Json::valueToString_Bool  // src: GUESS (confidence: high) (makes the string "true" or "false")
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>

namespace {
// Struct_140a91400_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a91400_a1 {
    char unk00;  // 00
    unsigned char _pad_1[0xF];
    long long unk10;                    // 10
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_140a91400_a1) == 0x20, "Struct_140a91400_a1 layout");
}

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long* sub_140a91400(Struct_140a91400_a1* self /* src: GUESS (medium) */, bool boolValue /* src: GUESS (medium) */) {
    const char* text = boolValue ? "true" : "false";
    unsigned long long index = 0xFFFFFFFFFFFFFFFFull;
    self->unk10 = 0;
    self->unk18 = 0xF;
    self->unk00 = 0;
    do {
        ++index;
    } while (text[index]);
    std_string_assign_0d1b0((long long*)self, text, index);
    return (long long*)self;
}
