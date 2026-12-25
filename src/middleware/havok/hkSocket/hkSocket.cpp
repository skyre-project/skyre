// hkSocket: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkSocket.h
#include "types/hkSocket.h"
#include "global_names.h"  // global names
namespace {
// Struct_140ab83b0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ab83b0_obj {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    void* unk20;                        // 20
    void* unk28;                        // 28
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_140ab83b0_obj) == 0x40, "Struct_140ab83b0_obj layout");
}
extern "C" char DAT_1419bfd18[];
extern "C" char DAT_1419bfc60[];
extern "C" char DAT_1419bfcc8[];
extern "C" char DAT_14325bb00;
extern "C" void (*DAT_1420be148)();

// sub_140ab83b0  name: hkSocket::hkSocket  // src: LE_MAP (??0hkSocket@@IAE@XZ, matched by the vtables it references: hkSocket,hkSocket::ReaderAdapter,hkSocket::WriterAdapter)
// sub_140ab83b0: hkSocket ctor (vtables, 0x1ffff fields, one-time init hook via DAT_1420be148)
void* hkSocket::Construct_140ab83b0() {
    SKD_FN(140ab83b0);
    Struct_140ab83b0_obj* self /* src: GUESS (high) */ = (Struct_140ab83b0_obj*)this;
    Struct_140ab83b0_obj* obj = self;  // src: GUESS (medium) byte view of the object for field offsets
    obj->unk08 = 0x1ffff;
    obj->unk00 = hkSocket_vftable;
    obj->unk18 = 0x1ffff;
    obj->unk10 = hkSocket_ReaderAdapter_vftable;
    obj->unk28 = hkSocket_WriterAdapter_vftable;
    obj->unk30 = 0x1ffff;
    obj->unk20 = self;
    obj->unk38 = self;
    // run the one-time init hook only once per process
    if (!hkSocket_s_platformNetInitialized && hkSocket_s_platformNetInit) {
        hkSocket_s_platformNetInit();
        hkSocket_s_platformNetInitialized = 1;
    }
    return self;  // src: GUESS (low)
}
