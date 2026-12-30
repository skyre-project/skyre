// name: bnet::DownloadHolder::~DownloadHolder  // src: GUESS (confidence: low) (Conditionally releases two owned pointers (+0x8e0, +0x868) via DAT_143356370, calls bnet::Download::Reset, then releases self)
// Conditionally releases two owned pointers (+0x8e0, +0x868) via DAT_143356370, calls sub_14137fbd0, then releases self.
#include "global_names.h"  // global names

namespace {
// Struct_14137f320_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137f320_p {
    unsigned char _pad_0[0x868];
    void* begin;                       // 868  src: GUESS (low)
    void* end;                       // 870  src: GUESS (low)
    void* capacityEnd;                       // 878  src: GUESS (low)
    unsigned char _pad_880[0x60];
    void* otherBegin;                       // 8E0  src: GUESS (low)
    void* otherEnd;                       // 8E8  src: GUESS (low)
    void* otherCapacityEnd;                       // 8F0  src: GUESS (low)
};
static_assert(sizeof(Struct_14137f320_p) == 0x8F8, "Struct_14137f320_p layout");
}
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" void sub_14137fbd0(void* p);

extern "C" void sub_14137f320(Struct_14137f320_p* p) {
    if (!p)
        return;
    void* v = p->otherBegin;
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
        p->otherBegin = 0;
        p->otherEnd = 0;
        p->otherCapacityEnd = 0;
    }
    v = p->begin;
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
        p->begin = 0;
        p->end = 0;
        p->capacityEnd = 0;
    }
    sub_14137fbd0(p);
    if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
}
