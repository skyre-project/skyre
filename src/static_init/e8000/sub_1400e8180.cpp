// name: InitStaticTableAndMasks  // src: GUESS (confidence: low) (loops six 16-byte entries calling one init helper, then writes two 0x3f mask dwords to a global)
#include "global_names.h"  // global names

namespace {
// Struct_1400e8180_DAT_14332dec0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400e8180_DAT_14332dec0 {
    unsigned char _pad_0[0x4];
    unsigned int activePlanes;                 // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_1400e8180_DAT_14332dec0) == 0x8, "Struct_1400e8180_DAT_14332dec0 layout");
}
extern "C" long long NiPlane_ctor_f7430(void* p);  // 140ef7430
extern "C" char DAT_14332de60[];
extern "C" char DAT_14332dec0[];

extern "C" long long sub_1400e8180() {
    char* p = BSOcclusionShape_kAdjustedViewPlanes;
    long long n = 6;
    long long result;
    do {
        result = NiPlane_ctor_f7430(p);
        p += 0x10;
        --n;
    } while (n);
    *(unsigned*)g_InitStaticTableAndMasks_qword = 0x3f;
    *(unsigned*)&((Struct_1400e8180_DAT_14332dec0*)g_InitStaticTableAndMasks_qword)->activePlanes = 0x3f;
    return result;
}
