// name: bnet::Md5State::~Md5State  // src: GUESS (confidence: low) (Releases the object at this+0x1a0 via a global callback, then clears the three slots at +0x1a0..+0x1b0)
// Releases the object at this+0x1a0 via a global callback, then clears the three slots at +0x1a0..+0x1b0.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413db4b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413db4b0_a1 {
    unsigned char _pad_0[0x1A0];
    void* entriesBegin;                       // 1A0  src: GUESS (low)
    void* entriesEnd;                       // 1A8  src: GUESS (low)
    void* capacityEnd;                       // 1B0  src: GUESS (low)
};
static_assert(sizeof(Struct_1413db4b0_a1) == 0x1B8, "Struct_1413db4b0_a1 layout");
}

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" __int64 sub_1413db4b0(Struct_1413db4b0_a1* self) {
    __int64 result;
    try {
        void* unk1A0 = self->entriesBegin;
        if (unk1A0) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(unk1A0);
            }
            self->entriesBegin = 0;
            self->entriesEnd = 0;
            self->capacityEnd = 0;
            return 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
