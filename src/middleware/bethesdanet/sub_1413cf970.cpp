// name: bnet::Entitlements::CombinedItem::~CombinedItem  // src: GUESS (confidence: low) (release four owned slots (free-fn via DAT_370 when DAT_368 set), call bnet::Entitlements::CatalogPart::~CatalogPart on +0x70)
// sub_1413cf970: release four owned slots (free-fn via DAT_370 when DAT_368 set), call sub_1413cfa80 on +0x70.
#include "global_names.h"  // global names

namespace {
// Struct_1413cf970_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413cf970_self {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x8];  // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413cf970_self) == 0x78, "Struct_1413cf970_self layout");
}
extern "C" void sub_1413cfa80(void* p);
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
__forceinline void release_slot(char* self, int off) {
    void* v = *(void**)(self + off);
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
        *(void**)(self + off) = 0;
        *(void**)(self + off + 8) = 0;
        *(void**)(self + off + 0x10) = 0;
    }
}
}

extern "C" void sub_1413cf970(Struct_1413cf970_self* self) {
    release_slot((char*)self, 0x5f8);
    release_slot((char*)self, 0x5a8);
    release_slot((char*)self, 0x558);
    sub_1413cfa80(&self->unk70);
    release_slot((char*)self, 0x18);
}
