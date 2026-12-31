// name: scePad_FindHandle  // src: GUESS (confidence: medium) (looks a handle up in the table of the pads, on request only a connected one)
// Finds the pad with a handle, on request only if it is connected. Returns 0, or an error if there is none.
#include "sce_pad_state.h"
#include "global_names.h"  // global names

static __forceinline pad::Pad* Find(int handle, bool onlyUsed) {
    for (int i = 0; i < pad::kMaxPads; ++i) {
        pad::Pad* const pad = &g_scePad_StoreInputState_data[i];
        if ((!onlyUsed || pad->isUsed) && pad->handle == handle)
            return pad;
    }
    return nullptr;
}

extern "C" int sub_140ea4380(int handle, pad::Pad** found, bool onlyUsed) {
    constexpr int kNoPad = (int)0x8001002D;
    *found = Find(handle, onlyUsed);
    return *found ? 0 : kNoPad;
}
