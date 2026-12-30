// name: bnet::Engine::NewSessionUUID  // src: GUESS (confidence: medium) (move-assign a Buf at a1+0xd9d0 from bnet::Utilities::GenerateUUID's result, release old storage via DAT_143356370, then release local temp)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412fdcd0: move-assign a Buf at a1+0xd9d0 from sub_14133edd0's result, release old storage via DAT_143356370, then release local temp.
#include "global_names.h"  // global names

namespace {
// Struct_1412fdcd0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fdcd0_a1 {
    unsigned char _pad_0[0xD9D0];
    unsigned char uuid[0x8];  // D9D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412fdcd0_a1) == 0xD9D8, "Struct_1412fdcd0_a1 layout");
}
#pragma strict_gs_check(on)

namespace {
struct Buf {
    unsigned long long f[4];
    unsigned char tail;
};

extern "C" void* bnet_Utilities_GenerateUUID(void* p);  // 14133edd0
extern "C" void FixedString_39_Append(Buf* self, const char* s, unsigned long long n);  // 141270740
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" unsigned long long DAT_143356368;
extern "C" void* DAT_143356370;

}  // namespace
extern "C" void sub_1412fdcd0(Struct_1412fdcd0_a1* self /* src: GUESS (medium) */) {
    unsigned long long uuidStorage[10];
    Buf* buffer = (Buf*)bnet_Utilities_GenerateUUID(uuidStorage);
    Buf* source = buffer;
    Buf* unkD9D0 = (Buf*)&self->uuid;
    unkD9D0->f[3] = 0;
    unkD9D0->tail = 0;
    unkD9D0->f[1] = unkD9D0->f[0];
    if (buffer->f[2] == buffer->f[0]) {
        FixedString_39_Append(unkD9D0, (const char*)buffer + 0x20, buffer->f[3]);
    } else {
        if (unkD9D0 != buffer) {
            if (unkD9D0->f[0]) {
                if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(unsigned long long))g_bnet_ModDetails_dtor_ptr)(unkD9D0->f[0]);
                unkD9D0->f[0] = 0;
                unkD9D0->f[1] = 0;
                unkD9D0->f[2] = 0;
            }
            unkD9D0->f[0] = source->f[0];
            unkD9D0->f[1] = source->f[1];
            unkD9D0->f[2] = source->f[2];
            source->f[0] = 0;
            source->f[1] = 0;
            source->f[2] = 0;
        }
        unkD9D0->f[3] = source->f[3];
    }
    source->f[3] = 0;
    source->tail = 0;
    source->f[1] = source->f[0];
    if (uuidStorage[0] && g_bnet_ModDetails_dtor_pItem) {
        if (g_bnet_ModDetails_dtor_ptr)
            ((void (*)(unsigned long long))g_bnet_ModDetails_dtor_ptr)(uuidStorage[0]);
    }
}
