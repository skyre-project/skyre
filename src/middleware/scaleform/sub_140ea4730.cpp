// name: scePad_SendCloseReport  // src: GUESS (confidence: low) (sends the closing report to one connected device)
// Tells a pad that the program closes it.
#include "sce_pad_close.h"

extern "C" void sub_140ea4730(pad::Pad* pad) {
    pad::SendCloseReport(pad);
}
