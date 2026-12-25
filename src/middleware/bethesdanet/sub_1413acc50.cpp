// name: bnet::Account::DeleteLinkingResponse_1413acc50  // src: GUESS (confidence: low) (null-checked teardown of p->[0x420] and *p via global free hook, then free hook on p)
// sub_1413acc50: null-checked teardown of p->[0x420] and *p via global free hook, then free hook on p
#include "global_names.h"  // global names

namespace {
// Struct_1413acc50_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413acc50_p {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0x408];
    void* unk420;                       // 420
    void* unk428;                       // 428
    void* unk430;                       // 430
};
static_assert(sizeof(Struct_1413acc50_p) == 0x438, "Struct_1413acc50_p layout");
}
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
typedef void (*FreeHookFn)(void*);
extern "C" void sub_1413acc50(Struct_1413acc50_p* p) {
    if (!p) return;
    void* v = p->unk420;
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((FreeHookFn)g_bnet_ModDetails_dtor_ptr)(v);
        p->unk420 = 0;
        p->unk428 = 0;
        p->unk430 = 0;
    }
    void* b = p->unk00;
    if (b) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((FreeHookFn)g_bnet_ModDetails_dtor_ptr)(b);
        p->unk00 = 0;
        p->unk08 = 0;
        p->unk10 = 0;
    }
    if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        ((FreeHookFn)g_bnet_ModDetails_dtor_ptr)(p);
}
