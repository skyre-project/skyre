// name: bnet::Catalog::BundlePreviewBundleItem::~BundlePreviewBundleItem  // src: GUESS (confidence: medium) (destroys a 0x900 item of the list bundle_items: three texts and two vectors, then frees it on flag 1)
// sub_1412a2660: release three owned pointers at +0x1c0/+0xa0/+0x8 (via global free fn), optional sub_1415a743c(this,0x900) on flag bit 0; returns this.
#include "global_names.h"  // global names

namespace {
// Struct_1412a2660_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a2660_self {
    unsigned char _pad_0[0x2C0];
    unsigned char unk2C0[0x320];        // 2C0  src: SHAPE (embedded object: address only)
    unsigned char unk5E0[0x8];          // 5E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412a2660_self) == 0x5E8, "Struct_1412a2660_self layout");
}
extern "C" void bnet_FixedVector_0x60_dtor(void*);  // 1412a1970
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
__forceinline void ReleaseSlot(char* self, unsigned off) {
    void* p = *(void**)(self + off);
    if (p) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        *(void**)(self + off) = 0;
        *(void**)(self + off + 8) = 0;
        *(void**)(self + off + 16) = 0;
    }
}
}

extern "C" void* sub_1412a2660(void* item /* src: GUESS (medium) */, char flags) {
    Struct_1412a2660_self* self = (Struct_1412a2660_self*)item;
    bnet_FixedVector_0x60_dtor(&self->unk5E0);
    bnet_FixedVector_0x60_dtor(&self->unk2C0);
    ReleaseSlot((char*)self, 0x1c0);
    ReleaseSlot((char*)self, 0xa0);
    ReleaseSlot((char*)self, 0x8);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(item, 0x900);
    return item;
}
