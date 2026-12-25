// name: bnet_std::Functional::CopyableCallable::Call_1412cab80  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412cab80: cloned from sub_1412ca820 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1412cab80: copies a 32-byte key from a2 onto the stack, builds two 528-byte blocks via sub_1412811d0, then dispatches to sub_1412c6490.
#include <windows.h>

extern "C" char* FixedString_511_FixedString_Move(char* self, char* other);  // 1412811d0
extern "C" int BSPlatform_GetBNetResultFromError(unsigned long long v);  // 1412b4840
extern "C" long long BSPlatform_BSAsyncRequest_Finish_c6490(unsigned long long a, unsigned long long b, int c, void* d);  // 1412c6490

namespace {
struct Key {
    unsigned long long a;
    unsigned long long pad;
    unsigned long long b;
    int c;
    int d;
};
struct Frame {
    Key k;
    char v7[528];
    char v8[528];
    unsigned long long v9;
};
}

extern "C" long long sub_1412cab80(long long unusedArg /* src: GUESS (low) */, unsigned long long* a2) {
    Frame f;
    f.k.a = a2[0];
    f.k.b = a2[2];
    f.k.c = ((int*)a2)[6];
    f.k.d = ((int*)a2)[7];
    FixedString_511_FixedString_Move(f.v7, (char*)(a2 + 4));
    FixedString_511_FixedString_Move(f.v8, (char*)(a2 + 0x46));
    f.v9 = a2[0x88];
    int status = BSPlatform_GetBNetResultFromError(f.k.b);
    return BSPlatform_BSAsyncRequest_Finish_c6490(f.k.a, f.k.b, status, &f.k.c);
}
