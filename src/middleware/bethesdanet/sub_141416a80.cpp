// name: bnet::FixedVector<bnet::TransferEntry>::Destroy_Inline  // src: GUESS (confidence: medium) (Iterates a1's 0xB0-byte records (count at +0x18, array at +0x68), releasing two pointer slots per record via the global hook and zeroing them)
// Iterates a1's 0xB0-byte records (count at +0x18, array at +0x68), releasing two pointer slots per record via the global hook and zeroing them.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141416a80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141416a80_a1 {
    unsigned char _pad_0[0x18];
    unsigned long long entryCount;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x48];
    unsigned char entries[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141416a80_a1) == 0x70, "Struct_141416a80_a1 layout");
}

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
__forceinline void rel_slot(void* p) {
    if (g_bnet_ModDetails_dtor_pItem) {
        void* f = g_bnet_ModDetails_dtor_ptr;
        if (f) ((void (*)(void*))f)(p);
    }
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141416a80(Struct_141416a80_a1* self /* src: GUESS (medium) */) {
    unsigned long long i = 0;
    if (self->entryCount) {
        char* p = (char*)&self->entries;
        do {
            void** s = (void**)p;
            if (s[0]) {
                rel_slot(s[0]);
                s[0] = 0;
                s[1] = 0;
                s[2] = 0;
            }
            void* payload = *(void**)(p - 0x48);
            if (payload) {
                rel_slot(payload);
                *(void**)(p - 0x48) = 0;
                *(void**)(p - 0x40) = 0;
                *(void**)(p - 0x38) = 0;
            }
            ++i;
            p += 0xB0;
        } while (i < self->entryCount);
    }
}
