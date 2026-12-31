// name: scePad_InitHandleTable  // src: GUESS (confidence: low) (sets the default motion filter and the player's colour of all four pads)
// Sets all pads to their defaults and tells them.
#include "sce_pad_colour.h"
#include "global_names.h"  // global names

extern "C" void sub_140ea4480() {
    for (int i = 0; i < pad::kMaxPads; ++i)
        pad::Start(&g_scePad_StoreInputState_data[i]);
}
