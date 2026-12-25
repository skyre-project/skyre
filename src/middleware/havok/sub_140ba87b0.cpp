// name: hkpGunProjectile::destroy  // src: HAVOK_SDK (identical code 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpGunProjectile::destroy(void))
// sub_140ba87b0: if !(obj[0x18] & 1) { obj->vtbl[+0x18](obj); obj[0x18] |= 1; }
#include "types/hkpGunProjectile.h"

namespace {
// Struct_140ba87b0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba87b0_p {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    char unk18;  // 18
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_140ba87b0_p) == 0x20, "Struct_140ba87b0_p layout");
}
extern "C" void sub_140ba87b0(hkpGunProjectile* p) {
    if (!((char)p->flags & 1)) {
        p->onDestroy();
        *(char*)&p->flags |= 1;
    }
}
