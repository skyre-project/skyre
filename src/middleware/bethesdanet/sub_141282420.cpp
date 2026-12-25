// name: bnet::SearchParams::~SearchParams  // src: GUESS (confidence: medium) (Teardown of object at this: clears flags/handles, releases sub-objects, tail-calls bnet::SearchParams::Clear)
// Teardown of object at this: clears flags/handles, releases sub-objects, tail-calls sub_141281fb0.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141282420_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141282420_self {
    unsigned char _pad_0[0x360];
    unsigned char unk360[0x40];         // 360  src: SHAPE (embedded object: address only)
    unsigned char unk3A0[0x40];         // 3A0  src: SHAPE (embedded object: address only)
    void* unk3E0;                       // 3E0
    void* unk3E8;                       // 3E8
    void* unk3F0;                       // 3F0
    unsigned char _pad_3F8[0x50];
    void* unk448;                       // 448
    void* unk450;                       // 450
    void* unk458;                       // 458
    unsigned char _pad_460[0x38];
    unsigned char unk498[0x1A0];        // 498  src: SHAPE (embedded object: address only)
    unsigned char unk638[0x8];          // 638  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141282420_self) == 0x640, "Struct_141282420_self layout");
}

extern "C" void bnet_Buffer_dtor_81dd0(void* p);  // 141281dd0
extern "C" void bnet_Buffer_Close_6ded0(void* p);  // 14126ded0
extern "C" void bnet_Buffer_Close_81e30(void* p);  // 141281e30
extern "C" void bnet_Buffer_Close_81c30(void* p);  // 141281c30
extern "C" void bnet_SearchParams_Clear(void* p);  // 141281fb0
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_141282420(Struct_141282420_self* self) {
    if (((char*)self)[0x679])
        ((char*)self)[0x679] = 0;
    bnet_Buffer_dtor_81dd0(&self->unk638);
    bnet_Buffer_Close_6ded0(&self->unk498);
    if (((char*)self)[0x490]) {
        void* v = self->unk448;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
            self->unk448 = 0;
            self->unk450 = 0;
            self->unk458 = 0;
        }
        ((char*)self)[0x490] = 0;
    }
    if (((char*)self)[0x440]) {
        void* v = self->unk3E0;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
            self->unk3E0 = 0;
            self->unk3E8 = 0;
            self->unk3F0 = 0;
        }
        ((char*)self)[0x440] = 0;
    }
    bnet_Buffer_Close_81e30(&self->unk3A0);
    bnet_Buffer_Close_81c30(&self->unk360);
    if (((char*)self)[0x359])
        ((char*)self)[0x359] = 0;
    bnet_SearchParams_Clear(self);
}
