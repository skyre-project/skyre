// name: _libpadDeleteDevice  // src: FO4_PDB (_libpadDeleteDevice, obj ?, exact hash of the masked bytes, unique on both sides)
// Forgets the pad of a device that is gone. The handle that a program has got for it stays.
#include "sce_pad_state.h"
#include "sce_pad_status.h"
#include "global_names.h"  // global names

extern "C" void sub_140ea4000(int device) {
    if (libpadGiantLock() != 0)
        return;
    for (int i = 0; i < pad::kMaxPads; ++i) {
        pad::Pad* const pad = &g_scePad_StoreInputState_data[i];
        if (pad->isUsed && pad->device == device) {
            pad->device = 0;
            pad->isUsed = false;
            break;
        }
    }
    libpadGiantUnlock();
}
