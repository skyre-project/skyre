// name: bnet::Account::SessionInfo::~SessionInfo  // src: GUESS (confidence: low) (release three pooled-pointer slots via the global free hook, then zero each slot triple)
// sub_1413bc3d0: release three pooled-pointer slots via the global free hook, then zero each slot triple.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413bc3d0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413bc3d0_p {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned char _pad_20[0x48];
    void* unk68;                        // 68
    void* unk70;                        // 70
    void* unk78;                        // 78
    unsigned char _pad_80[0x40];
    void* unkC0;                        // C0
    void* unkC8;                        // C8
    void* unkD0;                        // D0
};
static_assert(sizeof(Struct_1413bc3d0_p) == 0xD8, "Struct_1413bc3d0_p layout");
}

extern "C" char DAT_143356368[];
extern "C" char DAT_143356370[];

namespace {
struct SlotGuard {
    char* p;
    ~SlotGuard() {}
};
}

extern "C" void sub_1413bc3d0(void* self) {
    SlotGuard g = {(char*)self};
    Struct_1413bc3d0_p* p = (Struct_1413bc3d0_p*)g.p;
    void* unkC0 = p->unkC0;
    if (unkC0) {
        if (*(void**)g_bnet_ModDetails_dtor_pItem) {
            if (*(void**)g_bnet_ModDetails_dtor_ptr)
                (*(void (**)(void*))g_bnet_ModDetails_dtor_ptr)(unkC0);
        }
        p->unkC0 = 0;
        p->unkC8 = 0;
        p->unkD0 = 0;
    }
    void* unk68 = p->unk68;
    if (unk68) {
        if (*(void**)g_bnet_ModDetails_dtor_pItem) {
            if (*(void**)g_bnet_ModDetails_dtor_ptr)
                (*(void (**)(void*))g_bnet_ModDetails_dtor_ptr)(unk68);
        }
        p->unk68 = 0;
        p->unk70 = 0;
        p->unk78 = 0;
    }
    void* unk08 = p->unk08;
    if (unk08) {
        if (*(void**)g_bnet_ModDetails_dtor_pItem) {
            if (*(void**)g_bnet_ModDetails_dtor_ptr)
                (*(void (**)(void*))g_bnet_ModDetails_dtor_ptr)(unk08);
        }
        p->unk08 = 0;
        p->unk10 = 0;
        p->unk18 = 0;
    }
}
