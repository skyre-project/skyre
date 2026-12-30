#include "global_names.h"
// name: hkgpMesh::hkgpMesh  // src: LE_MAP (??0hkgpMesh@@QAE@XZ, matched by the vtables it references: hkgpMesh)
// sub_14113fef0: hkgpMesh-style object constructor; zero-inits fields, sets vtables, calls two init helpers, returns this.

namespace {
// Struct_14113fef0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14113fef0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    int memSizeAndFlags;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    long long unk10;                    // 10
    long long unk18;                    // 18
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
    long long unk28;                    // 28
    long long unk30;                    // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
    void* convexOverlap;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    unsigned char aabbTree[0x80];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unkD0;                    // D0
    int unkD8;                          // D8
    int unkDC;                          // DC
    long long unkE0;                    // E0
    int unkE8;                          // E8
    int unkEC;                          // EC
    long long unkF0;                    // F0
    int unkF8;                          // F8
    int unkFC;                          // FC
    long long unk100;                   // 100
    unsigned char _pad_108[0x4];
    int unk10C;                         // 10C
    int unk110;                         // 110
    unsigned char _pad_114[0x4];
};
static_assert(sizeof(Struct_14113fef0_self) == 0x118, "Struct_14113fef0_self layout");
}
extern "C" void hkAabbTree_ctor(void* p);  // 141130ec0
extern "C" void hkgpMesh_reset(void* p);  // 141140120
extern "C" char DAT_141a98ff0[];
extern "C" char DAT_1420d2f30[];

extern "C" void* sub_14113fef0(void* mesh /* src: GUESS (high) */) {
    Struct_14113fef0_self* self = (Struct_14113fef0_self*)mesh;
    self->memSizeAndFlags = 0x1FFFF;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk20 = 0;
    self->unk28 = 0;
    self->unk30 = 0;
    self->unk38 = 0;
    self->vtbl = hkgpMesh_vftable;
    hkAabbTree_ctor(&self->aabbTree);
    self->unkD0 = 0;
    self->unkD8 = 0;
    self->unkDC = 0x80000000;
    self->unkE0 = 0;
    self->unkE8 = 0;
    self->unkEC = 0x80000000;
    self->unkF0 = 0;
    self->unkF8 = 0;
    self->unkFC = 0x80000000;
    self->convexOverlap = g_IConvexOverlapImpl;
    self->unk100 = 0;
    self->unk10C = 0x2EDBE6FF;
    self->unk110 = 0x2EBE70E6;
    hkgpMesh_reset(self);
    return mesh;
}
