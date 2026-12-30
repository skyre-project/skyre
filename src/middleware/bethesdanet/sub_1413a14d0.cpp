// name: bnet::Wallet::DeletePurchaseResponse_1413a14d0  // src: GUESS (confidence: medium) (release-callback on object at +0x5618, reset its 3 slots, call bnet::Mods::ListContentResponse::~ListContentResponse, then guarded callback on object)
// sub_1413a14d0: release-callback on object at +0x5618, reset its 3 slots, call sub_1412a1d30, then guarded callback on object.
#include "global_names.h"  // global names

namespace {
// Struct_1413a14d0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a14d0_p {
    unsigned char _pad_0[0x5618];
    void* entriesBegin;                      // 5618  src: GUESS (medium)
    void* entriesEnd;                      // 5620  src: GUESS (medium)
    void* capacityEnd;                      // 5628  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413a14d0_p) == 0x5630, "Struct_1413a14d0_p layout");
}
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" void bnet_Catalog_BundlePreview_dtor(void* self);  // 1412a1d30

extern "C" void sub_1413a14d0(Struct_1413a14d0_p* p) {
    if (!p) return;
    void* v = p->entriesBegin;
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
        p->entriesBegin = 0;
        p->entriesEnd = 0;
        p->capacityEnd = 0;
    }
    bnet_Catalog_BundlePreview_dtor(p);
    if (g_bnet_ModDetails_dtor_pItem) {
        if (g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
    }
}
