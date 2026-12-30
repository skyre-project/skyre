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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_14133eb90(__int64 out /* src: GUESS (medium) */, __int64 source /* src: GUESS (medium) */, __int64 length /* src: GUESS (medium) */) {
    Guard g;
    ((void (*)(void*, __int64, __int64))sha256_process_Thunk)(&g, source, length);
    Hash_WriteText(&g);
    char* hashText = g.v11;
    if (g.v10 != g.v9)
        hashText = g.v9;
    FixedString_ctor_3e780((void*)out, hashText);
    return out;
}
