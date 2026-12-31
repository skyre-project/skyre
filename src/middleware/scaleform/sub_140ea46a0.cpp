// name: scePad_SendStopReports  // src: GUESS (confidence: low) (goes over all controller records and sends the last report to the open ones)
// Tells all connected pads that the library stops.
#include "sce_pad_close.h"
#include "global_names.h"  // global names

extern "C" void sub_140ea46a0() {
    for (int i = 0; i < pad::kMaxPads; ++i)
        pad::SendCloseReport(&g_scePad_StoreInputState_data[i]);
}
