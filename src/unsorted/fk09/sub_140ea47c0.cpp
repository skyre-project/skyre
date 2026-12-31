// name: FindEntryById  // src: GUESS (confidence: medium) (looks a handle up in the table of the pads)
// Finds the pad with a handle, on request only if it is connected.
#include "sce_pad_state.h"
#include "global_names.h"  // global names

extern "C" pad::Pad* sub_140ea47c0(int handle, bool onlyUsed) {
    for (int i = 0; i < pad::kMaxPads; ++i) {
        pad::Pad* const pad = &g_scePad_StoreInputState_data[i];
        if ((!onlyUsed || pad->isUsed) && pad->handle == handle)
            return pad;
    }
    return nullptr;
}
