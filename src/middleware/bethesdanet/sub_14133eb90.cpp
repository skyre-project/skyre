// name: bnet::Hash::HashBuffer  // src: GUESS (confidence: medium) (builds a 0x1a0-byte scratch object, runs init/thunk/finish, calls FixedString::FixedString with the selected buffer, returns a1)
// sub_14133eb90: builds a 0x1a0-byte scratch object, runs init/thunk/finish, calls sub_14133e780 with the selected buffer, returns a1.
#pragma strict_gs_check(on)
extern "C" void sub_1413db3f0(void*);
extern "C" void sub_1413db4b0(void*);
extern "C" void Hash_WriteText(void*);  // 1413db5d0
extern "C" void sha256_process_Thunk();  // 1413db6d0
extern "C" void FixedString_ctor_3e780(void*, void*);  // 14133e780

namespace {
struct Guard {
    char v8[0x1a0];
    char* v9;
    char pad[8];
    char* v10;
    char v11[0x40];
    Guard() { sub_1413db3f0(this); }
    ~Guard() { sub_1413db4b0(this); }
};
}

extern "C" __int64 sub_14133eb90(__int64 a1, __int64 a2, __int64 a3) {
    Guard g;
    ((void (*)(void*, __int64, __int64))sha256_process_Thunk)(&g, a2, a3);
    Hash_WriteText(&g);
    char* v6 = g.v11;
    if (g.v10 != g.v9)
        v6 = g.v9;
    FixedString_ctor_3e780((void*)a1, v6);
    return a1;
}
