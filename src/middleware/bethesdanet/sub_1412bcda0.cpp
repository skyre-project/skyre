// name: bnet_std::Functional::CopyableCallable::Call_1412bcda0  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// sub_1412bcda0: copy header fields into a frame, init two 528-byte sub-objects, forward to sub_1412bd630
extern "C" char* FixedString_511_FixedString_Move(char* self, char* other);  // 1412811d0
extern "C" long long BSPlatform_OnRequestDone_Bool(long long a, long long b, void* c);  // 1412bd630

namespace {
struct Frame {
    char pad0[0x20];
    long long v4;
    char pad1[0x10];
    long long v5;
    unsigned v6[2];
    char v7[528];
    char v8[528];
    volatile long long v9;
};
}

extern "C" long long sub_1412bcda0(char* a1, long long* a2) {
    Frame f;
    f.v4 = a2[0];
    f.v5 = a2[2];
    f.v6[0] = *((unsigned*)a2 + 6);
    f.v6[1] = *((unsigned*)a2 + 7);
    FixedString_511_FixedString_Move(f.v7, (char*)(a2 + 4));
    FixedString_511_FixedString_Move(f.v8, (char*)(a2 + 0x46));
    f.v9 = a2[0x88];
    return BSPlatform_OnRequestDone_Bool(f.v4, f.v5, f.v6);
}
