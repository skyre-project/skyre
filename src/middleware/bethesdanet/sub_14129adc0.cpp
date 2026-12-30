// name: bnet_std::Functional::CopyableCallable::Call_14129adc0  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)

namespace {
// Struct_14129adc0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129adc0_a2 {
    unsigned char _pad_0[0x18];
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
};
static_assert(sizeof(Struct_14129adc0_a2) == 0x20, "Struct_14129adc0_a2 layout");
}
extern "C" char* FixedString_511_FixedString_Move(char* self, char* other);  // 1412811d0
extern "C" unsigned long long BSPlatform_BSAsyncRequest_Finish_9b460(unsigned long long operation, unsigned long long error, unsigned long long response);  // 14129b460

// sub_14129adc0: copies key fields from a2 into a frame, builds two 0x210-byte sub-objects via sub_1412811d0, forwards to sub_14129b460.
namespace {
struct Frame {
    unsigned long long v4;
    unsigned long long pad0;
    unsigned long long v5;
    unsigned int v6[2];
    char v7[0x210];
    char v8[0x210];
    unsigned long long v9;
};
}

extern "C" unsigned long long sub_14129adc0(char* a1, Struct_14129adc0_a2* source /* src: GUESS (medium) */) {
    Frame f;
    f.v4 = ((unsigned long long*)source)[0];
    f.v5 = ((unsigned long long*)source)[2];
    f.v6[0] = source->unk18;
    f.v6[1] = source->unk1C;
    FixedString_511_FixedString_Move(f.v7, (char*)((unsigned long long*)source + 4));
    FixedString_511_FixedString_Move(f.v8, (char*)((unsigned long long*)source + 0x46));
    f.v9 = ((unsigned long long*)source)[0x88];
    return BSPlatform_BSAsyncRequest_Finish_9b460(f.v4, f.v5, (unsigned long long)f.v6);
}
