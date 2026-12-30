// name: GFxAmpCurrentState::GFxAmpCurrentState  // src: SCALEFORM_SDK (similar code, object vote 0.939; declared GFxAmpCurrentState::GFxAmpCurrentState(void))
// sub_140e578e0: ctor for a refcounted object with five sub-objects at +0x18..+0x38 and zeroed fields at +0x40..+0x70
#include "global_names.h"  // global names

namespace {
// Struct_140e578e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e578e0_a1 {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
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

extern "C" char* sub_140e578e0(Struct_140e578e0_a1* targetRecord /* src: GUESS (low) */) {
    *(char* volatile*)&targetRecord->vtbl = GRefCountImplCore_vftable;
    targetRecord->refCount = 1;
    targetRecord->vtbl = DAT_141a3fad0;
    targetRecord->unk10 = 0;
    GStringLH_ctor_fd1b0(&targetRecord->unk18);
    GStringLH_ctor_fd1b0(&targetRecord->unk20);
    GStringLH_ctor_fd1b0(&targetRecord->unk28);
    GStringLH_ctor_fd1b0(&targetRecord->unk30);
    GStringLH_ctor_fd1b0(&targetRecord->unk38);
    targetRecord->unk40 = 0;
    targetRecord->unk48 = 0;
    targetRecord->unk50 = 0;
    targetRecord->unk58 = 0;
    targetRecord->unk60 = 0;
    targetRecord->unk68 = 0;
    targetRecord->unk70 = 0;
    return (char*)targetRecord;
}
