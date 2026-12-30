// name: Combat_IntersectCallback  // src: GUESS (confidence: low) (packs src position and negated dir into a record, then tail-calls GJK intersection and returns a boo)
// sub_14056f8c0: builds a 9-field local record from a1 and a2 (negated components + squared length) and tail-calls sub_14056cf20.
#include "global_names.h"  // global names

namespace {
// Struct_14056f8c0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14056f8c0_src {
    unsigned char _pad_0[0x4];
    float x;                        // 04  src: GUESS (low)
    float y;                        // 08  src: GUESS (low)
    float z;                        // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_14056f8c0_src) == 0x10, "Struct_14056f8c0_src layout");
}
extern "C" char DAT_141b5c730[];
extern "C" int DAT_1432049a4;
extern "C" bool sub_14056cf20(void* rec, void* arg);

namespace {
struct Rec {
    unsigned int tag;                   // +0x00
    float a;                            // +0x04
    float b;                            // +0x08
    float c;                            // +0x0c
    float nx;                           // +0x10
    float ny;                           // +0x14
    float nz;                           // +0x18
    float len2;                         // +0x1c
    int w;                              // +0x20
};

}  // namespace
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_14056f8c0(Struct_14056f8c0_src* src /* src: GUESS (medium) */, float* dir /* src: GUESS (medium) */) {
    Rec rec;  // src: GUESS (medium) -- record handed to the GJK intersection routine
    float nx = -dir[6];  // src: GUESS (medium)
    float ny = -dir[7];  // src: GUESS (medium)
    float nz = -dir[8];  // src: GUESS (medium)
    rec.tag = g_InitCollisionPairDispatchTable_index_2;
    rec.a = src->x;
    rec.b = src->y;
    rec.c = src->z;
    rec.nx = nx;
    rec.ny = ny;
    rec.nz = nz;
    rec.w = *(int*)((float*)src + 4);
    rec.len2 = (ny * ny + nx * nx) + nz * nz;
    return (unsigned int)(bool)(sub_14056cf20(&rec, dir + 1));
}
