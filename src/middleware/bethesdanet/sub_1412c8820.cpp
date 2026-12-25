// name: bnet::Mods::CreateCollectionParameters::~CreateCollectionParameters  // src: GUESS (confidence: medium) (teardown of object at self (clears flags, releases 4 owned blocks via allocator hook))
// sub_1412c8820: teardown of object at self (clears flags, releases 4 owned blocks via allocator hook).
#include "global_names.h"  // global names

namespace {
// Struct_1412c8820_rbx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c8820_rbx {
    unsigned char _pad_0[0x110];
    void* unk110;                       // 110
    void* unk118;                       // 118
    void* unk120;                       // 120
    unsigned char _pad_128[0x48];
    void* unk170;                       // 170
    void* unk178;                       // 178
    void* unk180;                       // 180
    unsigned char _pad_188[0x108];
    void* unk290;                       // 290
    void* unk298;                       // 298
    void* unk2A0;                       // 2A0
    unsigned char _pad_2A8[0x108];
    unsigned char unk3B0[0x68];         // 3B0  src: SHAPE (embedded object: address only)
    unsigned char unk418[0xE0];         // 418  src: SHAPE (embedded object: address only)
    void* unk4F8;                       // 4F8
    void* unk500;                       // 500
    void* unk508;                       // 508
    unsigned char _pad_510[0x108];
    unsigned char unk618;  // 618
    unsigned char _pad_619[0xB];
    unsigned char unk624;  // 624
    unsigned char _pad_625[0x3];
    unsigned char unk628[0x8];  // 628  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412c8820_rbx) == 0x630, "Struct_1412c8820_rbx layout");
}
extern "C" void Optional_Reset(void* p);  // 1412c86b0
extern "C" void bnet_FixedVector_dtor_c8620(void* p);  // 1412c8620
extern "C" void* bnet_Buffer_Close_6dff0(void* p);  // 14126dff0
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void sub_1412c8820(Struct_1412c8820_rbx* rbx) {
    Optional_Reset(&rbx->unk628);
    if (rbx->unk624)
        rbx->unk624 = 0;
    if (rbx->unk618) {
        void* v = rbx->unk4F8;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(v);
            rbx->unk4F8 = 0;
            rbx->unk500 = 0;
            rbx->unk508 = 0;
        }
        rbx->unk618 = 0;
    }
    bnet_FixedVector_dtor_c8620(&rbx->unk418);
    bnet_Buffer_Close_6dff0(&rbx->unk3B0);
    {
        void* v = rbx->unk290;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(v);
            rbx->unk290 = 0;
            rbx->unk298 = 0;
            rbx->unk2A0 = 0;
        }
    }
    {
        void* v = rbx->unk170;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(v);
            rbx->unk170 = 0;
            rbx->unk178 = 0;
            rbx->unk180 = 0;
        }
    }
    {
        void* v = rbx->unk110;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(v);
            rbx->unk110 = 0;
            rbx->unk118 = 0;
            rbx->unk120 = 0;
        }
    }
}
