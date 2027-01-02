// name: hkpWorldMemoryUtil_CheckWatchDog  // src: GUESS (confidence: low) (asks the world's memory watch dog to look at the memory again when it is in state 0 or 2 and returns the state)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b7c510: if inner state (+0x38) & ~2 == 0 call vfn+0x28; re-read state, tail-call vfn+0x30 when 0 or 3, else return state.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/Struct_140b7c4a0.h"

namespace {
// Struct_140b7c510_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b7c510_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b7c510_unk00) == 0x30, "Struct_140b7c510_unk00 layout");
}

namespace {
// Struct_140b7c510_unk00_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b7c510_unk00_2 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b7c510_unk00_2) == 0x38, "Struct_140b7c510_unk00_2 layout");
}

namespace {
// Struct_140b7c510_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b7c510_v2 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x30];
    unsigned int status;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140b7c510_v2) == 0x40, "Struct_140b7c510_v2 layout");
}
extern "C" int sub_140b7c510(Struct_140b7c4a0* object /* src: GUESS (low) */) {
    Struct_140b7c510_v2* unk10 = (Struct_140b7c510_v2*)object->unk10;
    if ((unk10->status & 0xFFFFFFFDu) == 0)
        (*(void (**)(void*))((Struct_140b7c510_unk00*)unk10->vtbl)->unk28)(unk10);
    Struct_140b7c510_v2* watchDog = (Struct_140b7c510_v2*)object->unk10;
    unsigned st = watchDog->status;
    if (st == 0 || st == 3)
        return (*(int (**)(void*))((Struct_140b7c510_unk00_2*)watchDog->vtbl)->unk30)(watchDog);
    return st;
}
