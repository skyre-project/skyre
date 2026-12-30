// name: GTextureD3D1xYUV::Bind  // src: GUESS (confidence: medium) (sets the shader views and samplers of up to four planes)
// Issues paired vtable calls (+0x40 / +0x50) on the object at [this+0x68]+0x498 for slots 0..3.
#include <stdint.h>

namespace {
// Struct_Dev_unk68: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Dev_unk68 {
    unsigned char _pad_0[0x498];
    void* unk498;  // 498
};
}

namespace {
// Struct_1411892a0_self_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411892a0_self_3 {
    unsigned char _pad_0[0x78];
    unsigned char firstView[0x50];          // 78  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondView[0x8];           // C8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char thirdView[0x8];           // D0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unkD8[0x8];           // D8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411892a0_self_3) == 0xE0, "Struct_1411892a0_self_3 layout");
}

namespace {
// Struct_1411892a0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411892a0_self_2 {
    unsigned char _pad_0[0x68];
    char* renderer;  // 68  src: GUESS (medium)
    unsigned char _pad_70[0x50];
    long long unkC0;  // C0
};
static_assert(sizeof(Struct_1411892a0_self_2) == 0xC8, "Struct_1411892a0_self_2 layout");
}

namespace {
// Struct_1411892a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411892a0_self {
    unsigned char _pad_0[0x68];
    void* unk68;  // 68
    unsigned char _pad_70[0x50];
    long long unkC0;  // C0
};
static_assert(sizeof(Struct_1411892a0_self) == 0xC8, "Struct_1411892a0_self layout");
}

namespace {
typedef long long (*Fn)(void*, int, int, void*);
__forceinline void* Dev(char* self) { return ((Struct_Dev_unk68*)(((Struct_1411892a0_self_2*)self)->renderer))->unk498; }
__forceinline long long Call40(char* self, int slot, void* p) {
    void* d = Dev(self);
    return (*(Fn*)(*(char**)d + 0x40))(d, slot, 1, p);
}
__forceinline long long Call50(char* self, int slot, void* p) {
    void* d = Dev(self);
    return (*(Fn*)(*(char**)d + 0x50))(d, slot, 1, p);
}
}

extern "C" long long sub_1411892a0(Struct_1411892a0_self_2* self, void* unusedArg /* src: GUESS (low) */, int samplerRow /* src: GUESS (low) */, int samplerCol /* src: GUESS (low) */) {
    long long result;
    Call40((char*)self, 0, ((Struct_1411892a0_self_3*)self)->firstView);
    long long off = 0x3b8 + (long long)(int)(samplerCol + 2 * samplerRow) * 8;
    Call50((char*)self, 0, self->renderer + off);
    Call40((char*)self, 1, ((Struct_1411892a0_self_3*)self)->secondView);
    Call50((char*)self, 1, self->renderer + off);
    Call40((char*)self, 2, ((Struct_1411892a0_self_3*)self)->thirdView);
    result = Call50((char*)self, 2, self->renderer + off);
    if (self->unkC0) {
        Call40((char*)self, 3, ((Struct_1411892a0_self_3*)self)->unkD8);
        return Call50((char*)self, 3, self->renderer + off);
    }
    return result;
}
