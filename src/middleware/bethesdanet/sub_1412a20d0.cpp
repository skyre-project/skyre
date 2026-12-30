// name: bnet::Mods::ListContentResponse::~ListContentResponse_Outer  // src: GUESS (confidence: low) (Conditionally invokes global release hook on slot +0x5618, clears three slots, tail-calls bnet::Mods::ListContentResponse::~ListContentResponse)
// Conditionally invokes global release hook on slot +0x5618, clears three slots, tail-calls sub_1412a1d30.
#include "global_names.h"  // global names

namespace {
// Struct_1412a20d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a20d0_a1 {
    unsigned char _pad_0[0x5618];
    void* ownedPtr;                      // 5618  src: GUESS (low)
    void* unk5620;                      // 5620
    void* unk5628;                      // 5628
};
static_assert(sizeof(Struct_1412a20d0_a1) == 0x5630, "Struct_1412a20d0_a1 layout");
}
extern "C" long long bnet_Catalog_BundlePreview_dtor(void* self);  // 1412a1d30
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412a20d0(Struct_1412a20d0_a1* item /* src: GUESS (medium) */) {
    try {
        void* ownedPtr = item->ownedPtr;
        if (ownedPtr) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(ownedPtr);
            item->ownedPtr = 0;
            item->unk5620 = 0;
            item->unk5628 = 0;
        }
        return bnet_Catalog_BundlePreview_dtor(item);
    } catch (...) {
        throw;
    }
}
