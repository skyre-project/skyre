// name: bnet::Mods::NewStartUploadResponse  // src: GUESS (confidence: low) (allocates 0x120 bytes: empty strings of an upload's answer)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14136ad90_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14136ad90_p {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    char unk20;                         // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_14136ad90_p) == 0x28, "Struct_14136ad90_p layout");
}
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" void* sub_14136ad90() {
    Struct_14136ad90_p* p = (Struct_14136ad90_p*)(*g_bnet_ModDetails_dtor_pItem)(0x120);
    p->unk00 = 0;
    p->unk08 = 0;
    p->unk10 = 0;
    p->unk18 = 0;
    p->unk20 = 0;
    _ReadWriteBarrier();
    p->unk08 = p->unk00;
    return p;
}
