// name: bnet::Library::CallHook_70  // src: GUESS (confidence: low) (forward (int,int,qword) via stack struct to vtbl[1] of this->[8]->[0x70]; else return this->[8])
// sub_1412fcd40: forward (int,int,qword) via stack struct to vtbl[1] of this->[8]->[0x70]; else return this->[8]
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_1412fcd40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fcd40_a1 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_1412fcd40_a1) == 0x10, "Struct_1412fcd40_a1 layout");
}

namespace {
// Struct_1412fcd40_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fcd40_result {
    unsigned char _pad_0[0x70];
    char* callback;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412fcd40_result) == 0x78, "Struct_1412fcd40_result layout");
}

extern "C" long long sub_1412fcd40(Struct_1412fcd40_a1* self /* src: GUESS (medium) */, int* a2, int* a3, long long* a4) {
    struct Args {
        int a;
        int b;
        long long c;
    };
    Struct_1412fcd40_result* result = (Struct_1412fcd40_result*)self->unk08;
    char* unk70 = result->callback;
    if (unk70) {
        Args v;
        v.a = *a2;
        v.b = *a3;
        v.c = *a4;
        return (*(long long (**)(void*, void*))(*(char**)unk70 + 8))(unk70, &v);
    }
    return (long long)result;
}
