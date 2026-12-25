// name: GASBitmapData::Finalize_GC  // src: SCALEFORM_SDK (identical code 1.000, 3 matched callees agree; declared void GASBitmapData::Finalize_GC(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dac870: release members at +0x68/+0x70 (zeroing each), then tail-call sub_140d125c0(this)
#include "types/GASBitmapData.h"
#include "types/Struct_140d125c0.h"
// Opaque_140dac870_v3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dac870_v3;
// Opaque_140dac870_v2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dac870_v2;

namespace {
// Struct_140dac870_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dac870_a1 {
    unsigned char _pad_0[0x68];
    void* unk68;                        // 68
    void* unk70;                        // 70
};
static_assert(sizeof(Struct_140dac870_a1) == 0x78, "Struct_140dac870_a1 layout");
}
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" long long GASObject_Finalize_GC(Struct_140d125c0* self);

extern "C" long long sub_140dac870(Struct_140d125c0* bitmapData) {
    Opaque_140dac870_v2** unk68 = (Opaque_140dac870_v2**)bitmapData->unk68;
    if (unk68)
        GFxResource_Release_07fb0((void**)unk68);
    bitmapData->unk68 = 0;
    Opaque_140dac870_v3** unk70 = (Opaque_140dac870_v3**)bitmapData->unk70;
    if (unk70)
        GFxResource_Release_07fb0((void**)unk70);
    bitmapData->unk70 = 0;
    return GASObject_Finalize_GC(bitmapData);
}
