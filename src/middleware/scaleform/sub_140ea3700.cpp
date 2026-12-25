// name: libScePad::SetLightBar_140ea3700  // src: GUESS (confidence: medium) (fills report 5 of a DualShock 4, whose bytes 6 to 8 are the colour of the light)
// Sets the colour of the light on a user's pad, and remembers it.
#include "sce_pad_output.h"

extern "C" int sub_140ea3700(int user, const unsigned char* colour) {
    pad::Pad* pad = FindEntryById(user, false);
    if (!pad)
        return pad::kNoDevice;
    int status = 0;
    if (pad->isUsed) {
        status = pad::SendOutput(pad, pad::kChangesColour, [=](pad::OutputReport* report) {
            for (int i = 0; i < 3; ++i)
                report->colour[i] = colour[i];
        });
    }
    for (int i = 0; i < 3; ++i)
        pad->colour[i] = colour[i];
    return status;
}
