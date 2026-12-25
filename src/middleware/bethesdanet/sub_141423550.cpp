// name: bnet::NewEmptyChunkState  // src: GUESS (confidence: low) (Allocates a 0x28-byte object, sets its vtable, zeroes fields at +8..+0x20, returns it)
// Allocates a 0x28-byte object, sets its vtable, zeroes fields at +8..+0x20, returns it.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141423550_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141423550_p {
    void* unk00;                        // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_141423550_p) == 0x28, "Struct_141423550_p layout");
}
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_14335b660[];
extern "C" void* sub_141423550() {
    Struct_141423550_p* p = (Struct_141423550_p*)g_bnet_ModDetails_dtor_pItem(0x28);
    p->unk00 = DAT_14335b660;
    p->unk08 = 0;
    p->unk10 = 0;
    p->unk18 = 0;
    p->unk20 = 0;
    return p;
}
