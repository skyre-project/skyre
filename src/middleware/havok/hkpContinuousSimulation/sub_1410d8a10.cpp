// name: hkLs_FindWorstViolatedContact  // src: GUESS (confidence: low) (goes over a constraint's contact points and compares their distance and speed with the allowed ones)
#include <math.h>

namespace {
// Struct_1410d8a10_tbl_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410d8a10_tbl_h {
    unsigned char _pad_0[0x2784];
    unsigned char qualityInfos[0x8];  // 2784  src: GUESS (medium)
};
}

namespace {
// Struct_1410d8a10_tbl_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410d8a10_tbl_el {
    float baseThreshold;                        // 00  src: GUESS (low)
    unsigned char _pad_4[0x3C];         // 04
};
}

namespace {
// Struct_1410d8a10_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d8a10_a2 {
    void* body;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    float thresholdFactor;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1410d8a10_a2) == 0x18, "Struct_1410d8a10_a2 layout");
}
// sub_1410d8a10: index of the largest |a[i]|*scale above a threshold (-1 if none)
extern "C" int sub_1410d8a10(float scale, Struct_1410d8a10_a2* bodyInfo /* src: GUESS (medium) */, const float* velocities /* src: GUESS (medium) */, int count, char*** tableRef /* src: GUESS (medium) */) {
    char* body = (char*)bodyInfo->body;
    char* tbl = **tableRef;
    float best = ((Struct_1410d8a10_tbl_el*)((Struct_1410d8a10_tbl_h*)tbl)->qualityInfos)[(long long)(signed char)body[0x38]].baseThreshold * bodyInfo->thresholdFactor;
    int idx = -1;
    for (int i = 0; i < count; ++i) {
        float v = fabsf(velocities[i]) * scale;
        if (v > best) {
            best = v;
            idx = i;
        }
    }
    return idx;
}
