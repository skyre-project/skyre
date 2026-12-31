// name: bnet::SendStartInformation  // src: GUESS (confidence: medium) (sends the event "Information" with product, library and platform)
// Tells the telemetry service which product runs with which library on which platform.
#include "bnet_start_information.h"

extern "C" void sub_1412fd7a0() {
    SendStartInformation();
}
