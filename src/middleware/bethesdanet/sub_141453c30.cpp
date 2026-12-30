// name: std::_Destroy_range<0x900>_141453c30  // src: GUESS (confidence: high) (Per-record teardown: two bnet::FixedVector<>::~FixedVector calls, then conditional free-hook release of three owned slots per 0x900-byte record)
// locals: src: GUESS (confidence: medium) (named from their use)
// Per-record teardown: two sub_1412a1970 calls, then conditional free-hook release of three owned slots per 0x900-byte record.
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141453c30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141453c30_a1 {
    unsigned char _pad_0[0x18];
    unsigned long long entryCount;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x1C8];
    unsigned char entries[0x8];  // 1E8  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141453c30_a1) == 0x1F0, "Struct_141453c30_a1 layout");
}

extern "C" void bnet_FixedVector_0x60_dtor(void* p);  // 1412a1970
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_141453c30(Struct_141453c30_a1* self /* src: GUESS (medium) */) {
    unsigned long long i = 0;
    if (self->entryCount) {
        unsigned long long* unk1E8 = (unsigned long long*)&self->entries;
        do {
            bnet_FixedVector_0x60_dtor(unk1E8 + 0x83);
            bnet_FixedVector_0x60_dtor(unk1E8 + 0x1F);
            unsigned long long thirdBuffer = unk1E8[-1];
            if (thirdBuffer) {
                if (g_bnet_ModDetails_dtor_pItem) {
                    if (g_bnet_ModDetails_dtor_ptr)
                        reinterpret_cast<void (*)(void*)>(g_bnet_ModDetails_dtor_ptr)((void*)thirdBuffer);
                }
                unk1E8[-1] = 0;
                unk1E8[0] = 0;
                unk1E8[1] = 0;
            }
            unsigned long long secondBuffer = unk1E8[-0x25];
            if (secondBuffer) {
                if (g_bnet_ModDetails_dtor_pItem) {
                    if (g_bnet_ModDetails_dtor_ptr)
                        reinterpret_cast<void (*)(void*)>(g_bnet_ModDetails_dtor_ptr)((void*)secondBuffer);
                }
                unk1E8[-0x25] = 0;
                unk1E8[-0x24] = 0;
                unk1E8[-0x23] = 0;
            }
            unsigned long long firstBuffer = unk1E8[-0x38];
            if (firstBuffer) {
                if (g_bnet_ModDetails_dtor_pItem) {
                    if (g_bnet_ModDetails_dtor_ptr)
                        reinterpret_cast<void (*)(void*)>(g_bnet_ModDetails_dtor_ptr)((void*)firstBuffer);
                }
                unk1E8[-0x38] = 0;
                unk1E8[-0x37] = 0;
                unk1E8[-0x36] = 0;
            }
            ++i;
            unk1E8 += 0x120;
        } while (i < self->entryCount);
    }
}
