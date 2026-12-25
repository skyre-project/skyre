// name: BSPlatform::ModDetails::ReleaseNote_Move  // src: GUESS (confidence: low) (move-constructor for a large record (SSO strings, fixed-string slots, vectors). a1 = destination (uninitialised), a2 = source (left in a moved-from state))
// sub_141288a20: move-constructor for a large record (SSO strings, fixed-string slots, vectors).
// a1 = destination (uninitialised), a2 = source (left in a moved-from state).
#include <emmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141288a20_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141288a20_a1 {
    unsigned long long unk00;           // 00
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x20];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x20];          // 38  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x20];          // 58  src: SHAPE (embedded object: address only)
    unsigned char unk78[0x10];          // 78  src: SHAPE (embedded object: address only)
    unsigned char unk88[0x20];          // 88  src: SHAPE (embedded object: address only)
    int unkA8;                          // A8
    unsigned char _pad_AC[0x4];
    unsigned char unkB0[0x10];          // B0  src: SHAPE (embedded object: address only)
    unsigned char unkC0[0x10];          // C0  src: SHAPE (embedded object: address only)
    unsigned char unkD0[0x10];          // D0  src: SHAPE (embedded object: address only)
    unsigned char unkE0[0x10];          // E0  src: SHAPE (embedded object: address only)
    double unkF0;                       // F0
    unsigned char unkF8[0x18];          // F8  src: SHAPE (embedded object: address only)
    unsigned char unk110[0x18];         // 110  src: SHAPE (embedded object: address only)
    char unk128;                        // 128
    unsigned char _pad_129[0x7];
    unsigned char unk130[0x18];         // 130  src: SHAPE (embedded object: address only)
    int unk148;                         // 148
    unsigned char _pad_14C[0x4];
};
static_assert(sizeof(Struct_141288a20_a1) == 0x150, "Struct_141288a20_a1 layout");
}

namespace {
// Struct_141288a20_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141288a20_a2 {
    unsigned long long unk00;           // 00
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x20];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x20];          // 38  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x20];          // 58  src: SHAPE (embedded object: address only)
    unsigned char unk78[0x10];          // 78  src: SHAPE (embedded object: address only)
    unsigned char unk88[0x20];          // 88  src: SHAPE (embedded object: address only)
    int unkA8;                          // A8
    unsigned char _pad_AC[0x4];
    unsigned char unkB0[0x10];          // B0  src: SHAPE (embedded object: address only)
    unsigned char unkC0[0x10];          // C0  src: SHAPE (embedded object: address only)
    unsigned char unkD0[0x10];          // D0  src: SHAPE (embedded object: address only)
    unsigned char unkE0[0x10];          // E0  src: SHAPE (embedded object: address only)
    double unkF0;                       // F0
    unsigned char unkF8[0x18];          // F8  src: SHAPE (embedded object: address only)
    unsigned char unk110[0x18];         // 110  src: SHAPE (embedded object: address only)
    char unk128;                        // 128
    unsigned char _pad_129[0x7];
    unsigned char unk130[0x18];         // 130  src: SHAPE (embedded object: address only)
    int unk148;                         // 148
    unsigned char _pad_14C[0x4];
};
static_assert(sizeof(Struct_141288a20_a2) == 0x150, "Struct_141288a20_a2 layout");
}

extern "C" void BSString_Set_0d710(void* dst, const char* src, int flag);  // 14010d710
extern "C" char DAT_141b58020[];

namespace {
typedef unsigned long long u64;

__forceinline void MoveStr(char* d, char* s) {
    *(u64*)(d + 0x10) = 0;
    *(u64*)(d + 0x18) = 0;
    _mm_storeu_ps((float*)d, _mm_loadu_ps((const float*)s));
    _mm_storeu_ps((float*)(d + 0x10), _mm_loadu_ps((const float*)(s + 0x10)));
    *(u64*)(s + 0x10) = 0;
    *(u64*)(s + 0x18) = 0xF;
    *(char*)s = 0;
}

__forceinline void CopyFixed(char* d, char* s) {
    *(u64*)d = 0;
    *(int*)(d + 8) = 0;
    const char* p = *(const char**)s;
    BSString_Set_0d710(d, p ? p : str_Empty_19, 0);
}

__forceinline void MoveVec(char* d, char* s) {
    *(u64*)d = 0;
    *(u64*)(d + 8) = 0;
    *(u64*)(d + 0x10) = 0;
    *(u64*)d = *(u64*)s;
    *(u64*)(d + 8) = *(u64*)(s + 8);
    *(u64*)(d + 0x10) = *(u64*)(s + 0x10);
    *(u64*)s = 0;
    *(u64*)(s + 8) = 0;
    *(u64*)(s + 0x10) = 0;
}
}

extern "C" char* sub_141288a20(Struct_141288a20_a1* self /* src: GUESS (medium) */, Struct_141288a20_a2* object /* src: GUESS (low) */) {
    self->unk00 = object->unk00;
    CopyFixed((char*)&self->unk08, (char*)&object->unk08);
    MoveStr((char*)&self->unk18, (char*)&object->unk18);
    MoveStr((char*)&self->unk38, (char*)&object->unk38);
    MoveStr((char*)&self->unk58, (char*)&object->unk58);
    CopyFixed((char*)&self->unk78, (char*)&object->unk78);
    MoveStr((char*)&self->unk88, (char*)&object->unk88);
    self->unkA8 = object->unkA8;
    CopyFixed((char*)&self->unkB0, (char*)&object->unkB0);
    CopyFixed((char*)&self->unkC0, (char*)&object->unkC0);
    CopyFixed((char*)&self->unkD0, (char*)&object->unkD0);
    _mm_storeu_ps((float*)&self->unkE0, _mm_loadu_ps((const float*)&object->unkE0));
    self->unkF0 = object->unkF0;
    MoveVec((char*)&self->unkF8, (char*)&object->unkF8);
    MoveVec((char*)&self->unk110, (char*)&object->unk110);
    self->unk128 = object->unk128;
    MoveVec((char*)&self->unk130, (char*)&object->unk130);
    self->unk148 = object->unk148;
    return (char*)self;
}
