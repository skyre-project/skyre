// name: bnet::Mods::CreateCollectionParameters::~CreateCollectionParameters  // src: GUESS (confidence: medium) (teardown of object at self (clears flags, releases 4 owned blocks via allocator hook))
// sub_1412c8820: teardown of object at self (clears flags, releases 4 owned blocks via allocator hook).
#include "global_names.h"  // global names

namespace {
// Struct_1412c8820_rbx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c8820_rbx {
    unsigned char _pad_0[0x110];
    void* firstBegin;                       // 110  src: GUESS (medium)
    void* firstEnd;                       // 118  src: GUESS (medium)
    void* firstLimit;                       // 120  src: GUESS (medium)
    unsigned char _pad_128[0x48];
    void* secondBegin;                       // 170  src: GUESS (medium)
    void* secondEnd;                       // 178  src: GUESS (medium)
    void* secondLimit;                       // 180  src: GUESS (medium)
    unsigned char _pad_188[0x108];
    void* thirdBegin;                       // 290  src: GUESS (medium)
    void* thirdEnd;                       // 298  src: GUESS (medium)
    void* thirdLimit;                       // 2A0  src: GUESS (medium)
    unsigned char _pad_2A8[0x108];
    unsigned char buffer[0x68];         // 3B0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char fixedItems[0xE0];         // 418  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* unk4F8;                       // 4F8
    void* unk500;                       // 500
    void* unk508;                       // 508
    unsigned char _pad_510[0x108];
    unsigned char hasFourthList;  // 618  src: GUESS (medium)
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
    if (rbx->hasFourthList) {
        void* v = rbx->unk4F8;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(v);
            rbx->unk4F8 = 0;
            rbx->unk500 = 0;
            rbx->unk508 = 0;
        }
        rbx->hasFourthList = 0;
    }
    bnet_FixedVector_dtor_c8620(&rbx->fixedItems);
    bnet_Buffer_Close_6dff0(&rbx->buffer);
    {
        void* v = rbx->thirdBegin;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(v);
            rbx->thirdBegin = 0;
            rbx->thirdEnd = 0;
            rbx->thirdLimit = 0;
        }
    }
    {
        void* v = rbx->secondBegin;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(v);
            rbx->secondBegin = 0;
            rbx->secondEnd = 0;
            rbx->secondLimit = 0;
        }
    }
    {
        void* v = rbx->firstBegin;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(v);
            rbx->firstBegin = 0;
            rbx->firstEnd = 0;
            rbx->firstLimit = 0;
        }
    }
}
