// name: bnet::DownloadHolder::~DownloadHolder  // src: GUESS (confidence: low) (Conditionally releases two owned pointers (+0x8e0, +0x868) via DAT_143356370, calls bnet::Download::Reset, then releases self)
// Conditionally releases two owned pointers (+0x8e0, +0x868) via DAT_143356370, calls sub_14137fbd0, then releases self.
#include "global_names.h"  // global names

namespace {
// Struct_14137f320_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137f320_p {
    unsigned char _pad_0[0x868];
    void* unk868;                       // 868
    void* unk870;                       // 870
    void* unk878;                       // 878
    unsigned char _pad_880[0x60];
    void* unk8E0;                       // 8E0
    void* unk8E8;                       // 8E8
    void* unk8F0;                       // 8F0
};
static_assert(sizeof(Struct_14137f320_p) == 0x8F8, "Struct_14137f320_p layout");
}
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" void sub_14137fbd0(void* p);

extern "C" void sub_14137f320(Struct_14137f320_p* p) {
    if (!p)
        return;
    void* v = p->unk8E0;
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
        p->unk8E0 = 0;
        p->unk8E8 = 0;
        p->unk8F0 = 0;
    }
    v = p->unk868;
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
        p->unk868 = 0;
        p->unk870 = 0;
        p->unk878 = 0;
    }
    sub_14137fbd0(p);
    if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
}
