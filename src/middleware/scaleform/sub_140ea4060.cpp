// name: _libpadFreeHandle  // src: FO4_PDB (_libpadFreeHandle, obj ?, exact hash of the masked bytes, unique on both sides)
// Closes a gamepad that was opened. Returns 0, or an error if the handle is not known.
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
struct Pad {
    char unk00;                         // 0000
    char isOpen;                        // 0001
    char unk02[2];                      // 0002
    int handle;                         // 0004
    int unk08;                          // 0008
    int unk0C;                          // 000C
    char unk10[0x23A8];                 // 0010
};
static_assert(offsetof(Pad, unk0C) == 0x0C && sizeof(Pad) == 0x23B8, "layout");

constexpr int kNumPads = 4;
constexpr int kUnknownHandle = (int)0x8001002D;
}  // namespace

extern "C" Pad DAT_143276910[];
extern "C" void sub_140ea4730(Pad* pad);

extern "C" int sub_140ea4060(int handle) {
    for (int i = 0; i < kNumPads; ++i) {
        Pad& pad = g_scePad_StoreInputState_data[i];
        if (pad.handle != handle)
            continue;
        sub_140ea4730(&pad);
        pad.isOpen = false;
        pad.handle = 0;
        pad.unk0C = 0;
        return 0;
    }
    return kUnknownHandle;
}
