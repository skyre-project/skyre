// name: bnet::DeleteRuntimeSettings  // src: GUESS (confidence: low) (tear down the object at a1 (release callbacks, erase tree, and free object))
// sub_1412f7fc0: tear down the object at a1 (release callbacks, erase tree, and free object).
#include "global_names.h"  // global names

namespace {
// Struct_1412f7fc0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f7fc0_p {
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
static_assert(sizeof(Struct_1412f7fc0_p) == 0x1A80, "Struct_1412f7fc0_p layout");
}
extern "C" void* bnet_LibrarySettings_dtor(char* self);  // 1412f9da0
extern "C" __int64** std_Tree_erase_ffa30(__int64*** self, __int64** result, __int64* first, __int64* last);  // 1412ffa30
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void sub_1412f7fc0(void* self /* src: GUESS (medium) */) {
    if (!self) return;
    Struct_1412f7fc0_p* p = (Struct_1412f7fc0_p*)self;
    void (*f)(void*) = *(void (**)(void*))(&p->unk1A78);
    if (f) f(p->unk1A70);
    p->unk1A70 = nullptr;
    __int64* buf;
    __int64* root = (long long*)p->head;
    std_Tree_erase_ffa30((__int64***)&p->head, &buf, (__int64*)*root, root);
    if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) g_bnet_ModDetails_dtor_ptr(p->head);
    bnet_LibrarySettings_dtor((char*)&p->librarySettings);
    void (*g)(void*) = *(void (**)(void*))(&p->unk158);
    if (g) g(p->unk150);
    p->unk150 = nullptr;
    void (*h)(void*) = *(void (**)(void*))(&p->unkE8);
    if (h) h(p->unkE0);
    p->unkE0 = nullptr;
    void (*k)(void*) = *(void (**)(void*))(&p->unk78);
    if (k) k(p->unk70);
    p->unk70 = nullptr;
    void (*m)(void*) = *(void (**)(void*))(&p->unk08);
    if (m) m(*(void**)p);
    *(void**)p = 0;
    if (g_bnet_ModDetails_dtor_pItem) {
        if (g_bnet_ModDetails_dtor_ptr) g_bnet_ModDetails_dtor_ptr(self);
    }
}
