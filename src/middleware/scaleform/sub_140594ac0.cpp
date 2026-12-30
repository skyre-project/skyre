// name: MarketplaceRequest_Categories_AndFree  // src: GUESS (confidence: low) (sends two requests (group 3) with their platform functions, then frees the text at +8)
// sub_140594ac0: registers two entries via sub_1405f50c0 (global DAT_1432049c0, tag 3), then tail-calls sub_14010d6a0(a2+8).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140594ac0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140594ac0_a2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140594ac0_a2) == 0x10, "Struct_140594ac0_a2 layout");
}

extern "C" void* DAT_1432049c0;
extern "C" void BSPlatform_BSBethesdaPlatform_SearchDefault();  // 141255a50
extern "C" void BSPlatform_BSBethesdaPlatform_SearchPlayerContent();  // 141255990
extern "C" void BNETRequester_StartRequest_f50c0(void* obj, unsigned int tag, void* slot, unsigned int v);  // 1405f50c0
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0

namespace {
struct Slot {
    void (*fn)();
    int v;
};
}

extern "C" void sub_140594ac0(void* a1, Struct_140594ac0_a2* requestRec /* src: GUESS (medium) */) {
    try {
        Slot s;
        s.fn = BSPlatform_BSBethesdaPlatform_SearchDefault;
        s.v = 0;
        BNETRequester_StartRequest_f50c0(g_pRequester, 3, &s, *(unsigned int*)requestRec);
        s.fn = BSPlatform_BSBethesdaPlatform_SearchPlayerContent;
        s.v = 0;
        BNETRequester_StartRequest_f50c0(g_pRequester, 3, &s, *(unsigned int*)requestRec);
    } catch (...) {
        throw;
    }
    FreeBlockAndNull((void**)requestRec->unk08);
}
