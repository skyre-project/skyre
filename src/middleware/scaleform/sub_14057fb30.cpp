// name: MarketplaceEntry_ReleaseContentId  // src: GUESS (confidence: low) (tells the named entry to stop when a producer is there, then destroys the content id)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14057fb30_g: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14057fb30_g {
    unsigned char _pad_0[0x50];
    void* unk50;  // 50
};
static_assert(sizeof(Struct_14057fb30_g) == 0x58, "Struct_14057fb30_g layout");
}
extern "C" char* DAT_143210df0;
extern "C" void SetMarketplaceContentInstalled(char* self, int a, int b);  // 1405890b0
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" void sub_14057fb30(char* contentIdObj /* src: GUESS (medium) */) {
    try {
        Struct_14057fb30_g* g = (Struct_14057fb30_g*)g_MarketplaceMenu_ctor_ptr;
        if (g && g->unk50)
            SetMarketplaceContentInstalled(contentIdObj, 0, 0);
    } catch (...) {
        throw;
    }
    BSPlatform_ContentId_dtor(contentIdObj);
}
