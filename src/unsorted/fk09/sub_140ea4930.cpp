// name: pad::SetPlayerColour  // src: GUESS (confidence: medium) (sets the colour of the light by the number of the player; _libpadResetLightBar (140ea32d0) calls it)
// Gives the light of a pad the colour of its player. The new colour is not sent to the pad yet.
#include "sce_pad_colour.h"

extern "C" int sub_140ea4930(pad::Pad* pad) {
    return pad::SetPlayerColour(pad);
}
