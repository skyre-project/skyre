// name: bnet_std::Functional::CopyableCallable::Call_1412bcd20  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// sub_1412bcd20: copies header fields of *a2 into a frame, builds two sub-objects, then forwards to sub_1412bd630.

namespace {
// Struct_1412bcd20_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bcd20_a2 {
    unsigned char _pad_0[0x18];
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
};
static_assert(sizeof(Struct_1412bcd20_a2) == 0x20, "Struct_1412bcd20_a2 layout");
}
extern "C" char* FixedString_511_FixedString_Move(char* self, char* other);  // 1412811d0
extern "C" long long BSPlatform_OnRequestDone_Bool(long long a, long long b, void* c);  // 1412bd630

namespace {
struct Frame {
    char pad0[0x20];
    long long v4;
    char pad1[8];
    long long v5;
    unsigned int v6[2];
    char v7[528];
    char v8[528];
    volatile long long v9;
};
}

extern "C" long long sub_1412bcd20(char* a1, Struct_1412bcd20_a2* source /* src: GUESS (medium) */) {
    Frame f;
    f.v4 = ((long long*)source)[0];
    f.v5 = ((long long*)source)[2];
    f.v6[0] = source->unk18;
    f.v6[1] = source->unk1C;
    FixedString_511_FixedString_Move(f.v7, (char*)((long long*)source + 4));
    FixedString_511_FixedString_Move(f.v8, (char*)((long long*)source + 0x46));
    f.v9 = ((long long*)source)[0x88];
    return BSPlatform_OnRequestDone_Bool(f.v4, f.v5, f.v6);
}
