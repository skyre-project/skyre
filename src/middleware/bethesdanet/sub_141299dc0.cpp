// name: bnet::RequestBody::~RequestBody  // src: GUESS (confidence: low) (cleanup buffers and embedded member at +0x120)
// sub_141299dc0: cleanup buffers and embedded member at +0x120
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* bnet_Buffer_Close_6dff0(void** self);  // 14126dff0
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct Inner {
    ~Inner() {
        bnet_Buffer_Close_6dff0(reinterpret_cast<void**>(this));
    }
};
struct BaseBuf {
    void* p0;
    void* p1;
    void* p2;
    ~BaseBuf() {
        if (p0) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(p0);
            }
            p0 = nullptr;
            p1 = nullptr;
            p2 = nullptr;
        }
    }
};
struct Obj141299dc0 : BaseBuf {
    char pad18[0x108];
    Inner inner;
    char pad121[0x188 - 0x121];
    void* b0;
    void* b1;
    void* b2;
    char pad1a0[0x1c8 - 0x1a0];
    uint8_t flag1c8;
    char pad1c9[0x1d4 - 0x1c9];
    uint8_t flag1d4;

    __forceinline ~Obj141299dc0() {
        if (flag1d4) {
            flag1d4 = 0;
        }
        if (flag1c8) {
            if (b0) {
                if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                    g_bnet_ModDetails_dtor_ptr(b0);
                }
                b0 = nullptr;
                b1 = nullptr;
                b2 = nullptr;
            }
            flag1c8 = 0;
        }
    }
};
}  // namespace

extern "C" void sub_141299dc0(Obj141299dc0* self /* src: GUESS (high) */) {
    self->Obj141299dc0::~Obj141299dc0();
}
