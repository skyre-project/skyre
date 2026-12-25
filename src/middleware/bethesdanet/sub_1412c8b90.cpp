// name: bnet::Mods::UpdateCollectionParameters::~UpdateCollectionParameters  // src: GUESS (confidence: medium) (staged teardown of the object's sub-objects and cached pointer blocks (0x720..0x110))
// sub_1412c8b90: staged teardown of the object's sub-objects and cached pointer blocks (0x720..0x110).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412c8b90_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c8b90_s {
    unsigned char _pad_0[0x118];
    void* unk118;                       // 118
    void* unk120;                       // 120
    void* unk128;                       // 128
    unsigned char _pad_130[0x50];
    void* unk180;                       // 180
    void* unk188;                       // 188
    void* unk190;                       // 190
    unsigned char _pad_198[0x110];
    void* unk2A8;                       // 2A8
    void* unk2B0;                       // 2B0
    void* unk2B8;                       // 2B8
    unsigned char _pad_2C0[0x110];
    void* unk3D0;                       // 3D0
    void* unk3D8;                       // 3D8
    void* unk3E0;                       // 3E0
    unsigned char _pad_3E8[0x120];
    unsigned char unk508[0x1A8];        // 508  src: SHAPE (embedded object: address only)
    unsigned char unk6B0[0x70];         // 6B0  src: SHAPE (embedded object: address only)
    unsigned char unk720[0x8];          // 720  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412c8b90_s) == 0x728, "Struct_1412c8b90_s layout");
}

extern "C" void bnet_FixedVector_dtor_c8620(void* p);  // 1412c8620
extern "C" void bnet_Buffer_Close_6dff0(void* p);  // 14126dff0
extern "C" void Optional_Reset(void* p);  // 1412c86b0
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void sub_1412c8b90(Struct_1412c8b90_s* s) {
    bnet_FixedVector_dtor_c8620(&s->unk720);
    if (((char*)s)[0x718]) {
        bnet_Buffer_Close_6dff0(&s->unk6B0);
        ((char*)s)[0x718] = 0;
    }
    Optional_Reset(&s->unk508);
    if (((char*)s)[0x503]) ((char*)s)[0x503] = 0;
    if (((char*)s)[0x501]) ((char*)s)[0x501] = 0;
    if (((char*)s)[0x4FC]) ((char*)s)[0x4FC] = 0;
    if (((char*)s)[0x4F0]) {
        void* v = s->unk3D0;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) g_bnet_ModDetails_dtor_ptr(v);
            s->unk3D0 = 0;
            s->unk3D8 = 0;
            s->unk3E0 = 0;
        }
        ((char*)s)[0x4F0] = 0;
    }
    if (((char*)s)[0x3C8]) {
        void* v = s->unk2A8;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) g_bnet_ModDetails_dtor_ptr(v);
            s->unk2A8 = 0;
            s->unk2B0 = 0;
            s->unk2B8 = 0;
        }
        ((char*)s)[0x3C8] = 0;
    }
    if (((char*)s)[0x2A0]) {
        void* v = s->unk180;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) g_bnet_ModDetails_dtor_ptr(v);
            s->unk180 = 0;
            s->unk188 = 0;
            s->unk190 = 0;
        }
        ((char*)s)[0x2A0] = 0;
    }
    if (((char*)s)[0x178]) {
        void* v = s->unk118;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) g_bnet_ModDetails_dtor_ptr(v);
            s->unk118 = 0;
            s->unk120 = 0;
            s->unk128 = 0;
        }
        ((char*)s)[0x178] = 0;
    }
    if (((char*)s)[0x110]) ((char*)s)[0x110] = 0;
}
