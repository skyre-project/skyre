// name: BSTEventSink_BountyEvent_AtExit  // src: GUESS (confidence: medium) (XCU initialiser tail-calls atexit helper with the BSTEventSink<Bounty::Event> init as argument)
#include "static_object.h"

extern "C" void sub_141797e00();

extern "C" void sub_1400a06d0() {
    crt_atexit(sub_141797e00);
}
