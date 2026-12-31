// name: _libpadFreeHandle  // src: FO4_PDB (_libpadFreeHandle, obj ?, exact hash of the masked bytes, unique on both sides)
// Closes a gamepad that was opened. Returns 0, or an error if the handle is not known.
#include "sce_pad_state.h"
#include "global_names.h"  // global names

extern "C" void sub_140ea4730(pad::Pad* pad);

extern "C" int sub_140ea4060(int handle) {
    constexpr int kUnknownHandle = (int)0x8001002D;
    for (int i = 0; i < pad::kMaxPads; ++i) {
        pad::Pad& pad = g_scePad_StoreInputState_data[i];
        if (pad.handle != handle)
            continue;
        sub_140ea4730(&pad);
        pad.connectedCount = 0;
        pad.handle = 0;
        pad.user = 0;
        return 0;
    }
    return kUnknownHandle;
}
