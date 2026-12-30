// name: bnet::Mods::NewDownloadsResponse  // src: GUESS (confidence: medium) (allocate 0x88-byte object, init via FixedString::FixedString(obj,*a1), zero tail slots +0x48..+0x80, return obj)
// sub_1413608b0: allocate 0x88-byte object, init via sub_141360a70(obj,*a1), zero tail slots +0x48..+0x80, return obj.
#include "global_names.h"  // global names

namespace {
// Struct_1413608b0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413608b0_v2 {
    unsigned char _pad_0[0x48];
    void* unk48;                        // 48
    void* unk50;                        // 50
    void* unk58;                        // 58
    void* unk60;                        // 60
    void* unk68;                        // 68
    void* unk70;                        // 70
    void* unk78;                        // 78
    void* unk80;                        // 80
};
static_assert(sizeof(Struct_1413608b0_v2) == 0x88, "Struct_1413608b0_v2 layout");
}
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void FixedString_ctor_60a70(void* self, void* arg);  // 141360a70

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_1413608b0(void** sourceRef /* src: GUESS (low) */) {
    Struct_1413608b0_v2* newString = (Struct_1413608b0_v2*)g_bnet_ModDetails_dtor_pItem(0x88);
    FixedString_ctor_60a70(newString, *sourceRef);
    newString->unk48 = 0;
    newString->unk50 = 0;
    newString->unk58 = 0;
    newString->unk60 = 0;
    newString->unk68 = 0;
    newString->unk70 = 0;
    newString->unk78 = 0;
    newString->unk80 = 0;
    return newString;
}
