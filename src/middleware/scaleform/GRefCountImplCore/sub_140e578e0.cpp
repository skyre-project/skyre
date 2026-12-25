// name: GFxAmpCurrentState::GFxAmpCurrentState  // src: SCALEFORM_SDK (similar code, object vote 0.939; declared GFxAmpCurrentState::GFxAmpCurrentState(void))
// sub_140e578e0: ctor for a refcounted object with five sub-objects at +0x18..+0x38 and zeroed fields at +0x40..+0x70
#include "global_names.h"  // global names

namespace {
// Struct_140e578e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e578e0_a1 {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
    long long unk40;                    // 40
    long long unk48;                    // 48
    long long unk50;                    // 50
    long long unk58;                    // 58
    long long unk60;                    // 60
    long long unk68;                    // 68
    long long unk70;                    // 70
};
static_assert(sizeof(Struct_140e578e0_a1) == 0x78, "Struct_140e578e0_a1 layout");
}
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3fad0[];
extern "C" void GStringLH_ctor_fd1b0(void*);  // 140cfd1b0

extern "C" char* sub_140e578e0(Struct_140e578e0_a1* a1) {
    *(char* volatile*)&a1->unk00 = GRefCountImplCore_vftable;
    a1->unk08 = 1;
    a1->unk00 = DAT_141a3fad0;
    a1->unk10 = 0;
    GStringLH_ctor_fd1b0(&a1->unk18);
    GStringLH_ctor_fd1b0(&a1->unk20);
    GStringLH_ctor_fd1b0(&a1->unk28);
    GStringLH_ctor_fd1b0(&a1->unk30);
    GStringLH_ctor_fd1b0(&a1->unk38);
    a1->unk40 = 0;
    a1->unk48 = 0;
    a1->unk50 = 0;
    a1->unk58 = 0;
    a1->unk60 = 0;
    a1->unk68 = 0;
    a1->unk70 = 0;
    return (char*)a1;
}
