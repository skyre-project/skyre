// name: bnet_std::Functional::CopyableCallable::Call_1412bcca0  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// sub_1412bcca0: copy 0x20-byte arg block into a frame, two sub-object inits, store a qword, call sub_1412bd630.
extern "C" char* FixedString_511_FixedString_Move(char* self, char* other);  // 1412811d0
extern "C" bool BSPlatform_OnRequestDone_Bool(unsigned long long requestId, unsigned long long key);  // 1412bd630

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

extern "C" __int64 sub_1412bcca0(__int64 a1, __int64* source /* src: GUESS (medium) */) {
    Frame f;
    f.v4 = source[0];
    f.v5 = source[2];
    f.v6[0] = *((unsigned int*)source + 6);
    f.v6[1] = *((unsigned int*)source + 7);
    FixedString_511_FixedString_Move(f.v7, (char*)(source + 4));
    FixedString_511_FixedString_Move(f.v8, (char*)(source + 0x46));
    f.v9 = source[0x88];
    return ((__int64 (*)(unsigned long long, unsigned long long, unsigned int*))BSPlatform_OnRequestDone_Bool)(f.v4, f.v5, f.v6);
}
