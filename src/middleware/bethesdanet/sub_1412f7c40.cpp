// name: bnet::DeleteRuntime  // src: GUESS (confidence: medium) (releases the network object at +0x1A70 and the other parts and frees the runtime object)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412f7c40_a: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f7c40_a {
    void* unk00;                        // 00
    unsigned char unk08[0x68];          // 08  src: SHAPE (embedded object: address only)
    void* unk70;                        // 70
    unsigned char unk78[0x68];          // 78  src: SHAPE (embedded object: address only)
    void* unkE0;                        // E0
    unsigned char unkE8[0x68];          // E8  src: SHAPE (embedded object: address only)
    void* unk150;                       // 150
    unsigned char unk158[0x68];         // 158  src: SHAPE (embedded object: address only)
    unsigned char librarySettings[0x1898];       // 1C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* head;                      // 1A58  src: GUESS (medium)
    unsigned char _pad_1A60[0x10];
    void* unk1A70;                      // 1A70
    unsigned char unk1A78[0x8];         // 1A78  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412f7c40_a) == 0x1A80, "Struct_1412f7c40_a layout");
}

extern "C" void std_Tree_erase_ffa30(void* self, void* out, void* arg, void* head);  // 1412ffa30
extern "C" void bnet_LibrarySettings_dtor(void* self);  // 1412f9da0
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1412f7c40(void* p) {
    if (!p) return;
    Struct_1412f7c40_a* a = (Struct_1412f7c40_a*)p;
    void (*f1)(void*) = *(void (**)(void*))(&a->unk1A78);
    if (f1) f1(a->unk1A70);
    a->unk1A70 = nullptr;
    char eraseOut;
    std_Tree_erase_ffa30(&a->head, &eraseOut, *(void**)a->head, a->head);
    if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        g_bnet_ModDetails_dtor_ptr(a->head);
    bnet_LibrarySettings_dtor(&a->librarySettings);
    void (*f2)(void*) = *(void (**)(void*))(&a->unk158);
    if (f2) f2(a->unk150);
    a->unk150 = nullptr;
    void (*f3)(void*) = *(void (**)(void*))(&a->unkE8);
    if (f3) f3(a->unkE0);
    a->unkE0 = nullptr;
    void (*f4)(void*) = *(void (**)(void*))(&a->unk78);
    if (f4) f4(a->unk70);
    a->unk70 = nullptr;
    void (*f5)(void*) = *(void (**)(void*))(&a->unk08);
    if (f5) f5(*(void**)a);
    *(void**)a = 0;
    if (g_bnet_ModDetails_dtor_pItem) {
        if (g_bnet_ModDetails_dtor_ptr) g_bnet_ModDetails_dtor_ptr(p);
    }
}
