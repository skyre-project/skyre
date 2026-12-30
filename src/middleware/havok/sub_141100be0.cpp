// name: hkgpConvexHullImpl::reset  // src: LE_MAP (?reset@hkgpConvexHullImpl@@QAEX_N@Z, grow rv6 G1)
// sub_141100be0: init block for object at a1 (vcall on +0x10, constant table stores, copy from sub_140aaaa40 result)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141100be0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141100be0_a1 {
    unsigned char _pad_0[0x10];
    char* unk10;                        // 10
    unsigned char _pad_18[0x40];
    int unk58;                          // 58
    unsigned char _pad_5C[0xC];
    int unk68;                          // 68
    unsigned char _pad_6C[0xC];
    int unk78;                          // 78
    unsigned char _pad_7C[0x104];
    unsigned char transformColumnX[0x10];         // 180  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char transformColumnY[0x10];         // 190  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char transformColumnZ[0x10];         // 1A0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long unk1B0;                   // 1B0
    int unk1B8;                         // 1B8
    int unk1BC;                         // 1BC
    unsigned char _pad_1C0[0x4];
    short unk1C4;                       // 1C4
    char unk1C6;                        // 1C6
    unsigned char _pad_1C7[0x1];
};
static_assert(sizeof(Struct_141100be0_a1) == 0x1C8, "Struct_141100be0_a1 layout");
}

extern "C" void* GetHkTransformIdentity();  // 140aaaa40
extern "C" __m128 DAT_141a979d0;
extern "C" __m128 DAT_141867480;
extern "C" __m128 DAT_141867490;
extern "C" __m128 DAT_14325a850;
extern "C" __m128 DAT_14325a860;
extern "C" __m128 DAT_14325a870;
extern "C" __m128 DAT_14325a880;
extern "C" __m128 DAT_1419ba670;

#define CP(off, sym) do { *(__m128*)(a1 + (off)) = (sym); _ReadWriteBarrier(); } while (0)

extern "C" void* sub_141100be0(char* a1, char flag /* src: GUESS (medium) */) {
    (*(void (**)(void*))(((Struct_141100be0_a1*)a1)->unk10 + 0x18))((char*)&((Struct_141100be0_a1*)a1)->unk10);
    ((Struct_141100be0_a1*)a1)->unk68 = 0;
    ((Struct_141100be0_a1*)a1)->unk58 = 0;
    ((Struct_141100be0_a1*)a1)->unk78 = 0;
    CP(0x80, DAT_141a979d0);
    CP(0x90, DAT_141a979d0);
    CP(0xb0, kVec4_Neg3p40282e38);
    CP(0xa0, kVec4_3p40282e38);
    CP(0xc0, kVec4_3p40282e38);
    CP(0xd0, kVec4_Neg3p40282e38);
    ((Struct_141100be0_a1*)a1)->unk1C4 = 0;
    ((Struct_141100be0_a1*)a1)->unk1C6 = 0;
    ((Struct_141100be0_a1*)a1)->unk1BC = 0;
    CP(0x130, hkTransformIdentity);
    CP(0x140, g_StaticInit_Mat4Global_vector);
    CP(0x150, g_StaticInit_Mat4Global_vector_2);
    CP(0x160, g_StaticInit_Mat4Global_vector_3);
    CP(0x170, kVec4_Zero_copy2);
    __m128* r = (__m128*)GetHkTransformIdentity();
    *(__m128*)((Struct_141100be0_a1*)a1)->transformColumnX = r[0];
    *(__m128*)((Struct_141100be0_a1*)a1)->transformColumnY = r[1];
    *(__m128*)((Struct_141100be0_a1*)a1)->transformColumnZ = r[2];
    CP(0xe0, kVec4_Zero_copy2);
    ((Struct_141100be0_a1*)a1)->unk1B0 = 0;
    ((Struct_141100be0_a1*)a1)->unk1B8 = -1;
    CP(0x110, kVec4_Zero_copy2);
    CP(0x120, kVec4_Zero_copy2);
    CP(0x100, kVec4_Zero_copy2);
    if (!flag)
        CP(0xf0, kVec4_Zero_copy2);
    return r;
}
