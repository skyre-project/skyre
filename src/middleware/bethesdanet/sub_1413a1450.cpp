// name: bnet::Wallet::DeletePurchaseResponse_1413a1450  // src: GUESS (confidence: medium) (null-guarded cleanup; releases handle at +0x5618 via hook, clears slots, runs bnet::Mods::ListContentResponse::~ListContentResponse, calls hook on self)
// sub_1413a1450: null-guarded cleanup; releases handle at +0x5618 via hook, clears slots, runs sub_1412a1d30, calls hook on self.
#include "global_names.h"  // global names

namespace {
// Struct_1413a1450_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a1450_self {
    unsigned char _pad_0[0x5618];
    void* entriesBegin;                      // 5618  src: GUESS (medium)
    void* entriesEnd;                      // 5620  src: GUESS (medium)
    void* capacityEnd;                      // 5628  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413a1450_self) == 0x5630, "Struct_1413a1450_self layout");
}
extern "C" void bnet_Catalog_BundlePreview_dtor(void*);  // 1412a1d30
extern "C" char DAT_143356368[];
extern "C" char DAT_143356370[];

extern "C" void sub_1413a1450(void* p) {
    if (!p)
        return;
    try {
        Struct_1413a1450_self* self = (Struct_1413a1450_self*)p;
        void* v = self->entriesBegin;
        if (v) {
            if (*(void**)g_bnet_ModDetails_dtor_pItem && *(void**)g_bnet_ModDetails_dtor_ptr)
                (*(void (**)(void*))g_bnet_ModDetails_dtor_ptr)(v);
            self->entriesBegin = 0;
            self->entriesEnd = 0;
            self->capacityEnd = 0;
        }
        bnet_Catalog_BundlePreview_dtor(self);
        if (*(void**)g_bnet_ModDetails_dtor_pItem) {
            void (*f)(void*) = *(void (**)(void*))g_bnet_ModDetails_dtor_ptr;
            if (f)
                f(self);
        }
    } catch (...) {
        throw;
    }
}
