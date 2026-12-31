// name: fk09::FindEntryByKey  // src: GUESS (confidence: medium) (looks a user up in the table of the pads)
// Finds the pad that a user has opened.
#include "sce_pad_state.h"
#include "global_names.h"  // global names

extern "C" pad::Pad* sub_140ea47f0(int user) {
    for (int i = 0; i < pad::kMaxPads; ++i) {
        pad::Pad* const pad = &g_scePad_StoreInputState_data[i];
        if (pad->user == user)
            return pad;
    }
    return nullptr;
}
