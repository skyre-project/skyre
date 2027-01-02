// name: bnet_std::Functional::CopyableCallable::Call_1412caaf0  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// sub_1412caaf0: copies a 0x20-byte header from a2 into a local, builds two 0x210 sub-blocks via sub_1412811d0, then dispatches via sub_1412c6490.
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

extern "C" long long sub_1412caaf0(long long unusedArg /* src: GUESS (low) */, unsigned long long* completion /* src: GUESS (medium) */) {
    Frame f;
    f.k.a = completion[0];
    f.k.b = completion[2];
    f.k.c = ((int*)completion)[6];
    f.k.d = ((int*)completion)[7];
    FixedString_511_FixedString_Move(f.v7, (char*)(completion + 4));
    FixedString_511_FixedString_Move(f.v8, (char*)(completion + 0x46));
    f.v9 = completion[0x88];
    int status = BSPlatform_GetBNetResultFromError(f.k.b);
    return BSPlatform_BSAsyncRequest_Finish_c6490(f.k.a, f.k.b, status, &f.k.c);
}
