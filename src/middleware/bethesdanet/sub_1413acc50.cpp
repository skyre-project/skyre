// name: bnet::Account::DeleteLinkingResponse_1413acc50  // src: GUESS (confidence: low) (null-checked teardown of p->[0x420] and *p via global free hook, then free hook on p)
// sub_1413acc50: null-checked teardown of p->[0x420] and *p via global free hook, then free hook on p
#include "global_names.h"  // global names

namespace {
// Struct_1413acc50_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413acc50_p {
    void* begin;                        // 00  src: GUESS (low)
    void* end;                        // 08  src: GUESS (low)
    void* capacityEnd;                        // 10  src: GUESS (low)
    unsigned char _pad_18[0x408];
    void* otherBegin;                       // 420  src: GUESS (low)
    void* otherEnd;                       // 428  src: GUESS (low)
    void* otherCapacityEnd;                       // 430  src: GUESS (low)
};
static_assert(sizeof(Struct_1413acc50_p) == 0x438, "Struct_1413acc50_p layout");
}
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
typedef void (*FreeHookFn)(void*);
extern "C" void sub_1413acc50(Struct_1413acc50_p* p) {
    if (!p) return;
    void* v = p->otherBegin;
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((FreeHookFn)g_bnet_ModDetails_dtor_ptr)(v);
        p->otherBegin = 0;
        p->otherEnd = 0;
        p->otherCapacityEnd = 0;
    }
    void* b = p->begin;
    if (b) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((FreeHookFn)g_bnet_ModDetails_dtor_ptr)(b);
        p->begin = 0;
        p->end = 0;
        p->capacityEnd = 0;
    }
    if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        ((FreeHookFn)g_bnet_ModDetails_dtor_ptr)(p);
}
