// name: getDeviceByDeviceId  // src: COMMUNITY (CrashLogger; the code agrees: finds active pad entry matching device ID)
// Finds the connected pad of a device.
#include "sce_pad_state.h"
#include "global_names.h"  // global names

extern "C" pad::Pad* sub_140ea4790(int device) {
    for (int i = 0; i < pad::kMaxPads; ++i) {
        pad::Pad* const pad = &g_scePad_StoreInputState_data[i];
        if (pad->isUsed && pad->device == device)
            return pad;
    }
    return nullptr;
}
