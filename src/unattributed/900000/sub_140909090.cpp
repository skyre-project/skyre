// name: DispatchPackedArgsVirtual  // src: GUESS (confidence: low) (packs six ints plus two 1.0f words into a stack record, then calls vtable slot +0xC8)
#include "types/GFxMovieView.h"
#include "skd_ints.h"
// sub_140909090: packs 8 int args + two 1.0f floats into a stack record and dispatches via vtable slot +0xC8.

extern "C" long long sub_140909090(s64* self /* src: GUESS (medium) */, int arg2 /* src: GUESS (low) */, int arg3 /* src: GUESS (low) */, int arg4 /* src: GUESS (low) */, int arg5 /* src: GUESS (low) */, int arg6 /* src: GUESS (low) */, int arg7 /* src: GUESS (low) */, int arg8 /* src: GUESS (low) */) {
    struct Frame {
        int args[6];  // src: GUESS (medium) packed argument block passed to dispatch
        s64 qwordA;  // src: GUESS (low) zeroed
        s64 qwordB;  // src: GUESS (low) zeroed
        int oneA;  // src: GUESS (medium) 1.0f bit pattern
        int oneB;  // src: GUESS (medium) 1.0f bit pattern
        int tail;  // src: GUESS (low) last int argument
        char pad[0x14];
    };
    Frame f;
    f.args[3] = arg5;
    f.args[4] = arg6;
    f.args[5] = arg7;
    f.tail = arg8;
    f.qwordB = 0;
    f.qwordA = 0;
    long long vtbl /* src: GUESS (medium) first qword of self, the vtable pointer */ = *self;
    f.args[0] = arg2;
    f.args[1] = arg3;
    f.args[2] = arg4;
    f.oneB = 0x3F800000;
    f.oneA = 0x3F800000;
    // vtable slot at 0xC8 takes self and the packed argument block
    return ((long long (*)(long long*, int*))(*(const GFxMovieView_vtbl**)self)->SetViewport)(self, f.args);  // class: GUESS (confidence: medium) (read, not recorded)
}
