// name: bnet::Telemetry::OnEventsSent  // src: GUESS (confidence: medium) (builds a 0x658-byte local record via bnet::CallbackParams::CallbackParams_Copy, conditionally notifies, updates a1+0x80, dispatches a vfunc)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412f6440: builds a 0x658-byte local record via sub_1412bbd10, conditionally notifies, updates a1+0x80, dispatches a vfunc, and frees/clears the record's buffer.
#include "global_names.h"  // global names

namespace {
// Struct_1412f6440_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f6440_a1 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
    unsigned char _pad_10[0x70];
    unsigned char params[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412f6440_a1) == 0x88, "Struct_1412f6440_a1 layout");
}

namespace {
// Struct_1412f6440_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f6440_v3 {
    unsigned char _pad_0[0x8];
    void* begin;                        // 08  src: GUESS (low)
    void* end;                        // 10  src: GUESS (low)
    char* capacityEnd;                        // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned char inlineBuffer[0x1F8];         // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk220;                       // 220
};
static_assert(sizeof(Struct_1412f6440_v3) == 0x228, "Struct_1412f6440_v3 layout");
}
extern "C" void* bnet_CallbackParams_CallbackParams_Copy(void* buf, long long other);  // 1412bbd10
extern "C" void* bnet_GetLibrarySettings(void);  // 1412fc810
extern "C" unsigned int sub_1412fe150(char* a);
extern "C" void bnet_Library_AddEvent(int a, void* b, void* c);  // 1412fd760
extern "C" void bnet_CallbackParams_ctor_f54c0(void* a, void* b);  // 1412f54c0
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" long long sub_1412f6440(Struct_1412f6440_a1* self /* src: GUESS (medium) */, long long other /* src: GUESS (medium) */) {
    char buf[0x658];
    Struct_1412f6440_v3* response = (Struct_1412f6440_v3*)bnet_CallbackParams_CallbackParams_Copy(buf, other);
    void* librarySettings = bnet_GetLibrarySettings();
    if (sub_1412fe150((char*)librarySettings) || response->unk220) {
        char* r8 = (char*)response->begin;
        if (response->capacityEnd == r8)
            r8 = (char*)&response->inlineBuffer;
        bnet_Library_AddEvent(6, response->unk220, r8);
    }
    bnet_CallbackParams_ctor_f54c0(&self->params, response);
    long long result = (*(long long (**)(long long))(self->unk08 + 0x8))((long long)&self->unk08);
    void* unk08 = response->begin;
    if (unk08) {
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(unk08);
        }
        response->begin = 0;
        response->end = 0;
        response->capacityEnd = 0;
        return 0;
    }
    return result;
}
