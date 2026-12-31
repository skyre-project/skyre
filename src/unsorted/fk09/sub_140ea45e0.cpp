// name: pad::Start  // src: GUESS (confidence: medium) (called for a pad that is there when a program opens it)
// Sets a pad to its default motion filter and to the colour of its player, and tells it.
#include "sce_pad_colour.h"

extern "C" void sub_140ea45e0(pad::Pad* pad) {
    pad::Start(pad);
}
