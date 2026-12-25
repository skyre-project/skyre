// name: bnet::Account::DeleteQueryByEmailResponse_1413bd0f0  // src: GUESS (confidence: low) (frees the three strings of the answer and the object)
#include "global_names.h"  // global names

namespace {
// Struct_1413bd0f0_a: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413bd0f0_a {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0x30];
    void* unk48;                        // 48
    void* unk50;                        // 50
    void* unk58;                        // 58
    unsigned char _pad_60[0x48];
    void* unkA8;                        // A8
    void* unkB0;                        // B0
    void* unkB8;                        // B8
};
static_assert(sizeof(Struct_1413bd0f0_a) == 0xC0, "Struct_1413bd0f0_a layout");
}
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

// Releases the three owned pointers of a[0x15], a[9], a[0] via the global hook, then calls the hook on the object.
extern "C" void sub_1413bd0f0(void* p) {
    if (p) {
        Struct_1413bd0f0_a* a = (Struct_1413bd0f0_a*)p;
        void* v = a->unkA8;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr) g_bnet_ModDetails_dtor_ptr(v);
            }
            a->unkA8 = 0;
            a->unkB0 = 0;
            a->unkB8 = 0;
        }
        v = a->unk48;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr) g_bnet_ModDetails_dtor_ptr(v);
            }
            a->unk48 = 0;
            a->unk50 = 0;
            a->unk58 = 0;
        }
        v = a->unk00;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr) g_bnet_ModDetails_dtor_ptr(v);
            }
            a->unk00 = 0;
            a->unk08 = 0;
            a->unk10 = 0;
        }
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr) g_bnet_ModDetails_dtor_ptr(p);
        }
    }
}
