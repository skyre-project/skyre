// name: ControllerInputTimedBuffer::SendEventsOfSample  // src: GUESS (confidence: medium) (hands out the events that a sample of the input is marked with, once)
// sub_1407a5390: hands out the events that a sample of the player's movement input is marked with, once.
#include "controller_input_events.h"

extern "C" void sub_1407a5390(ControllerInputTimedBuffer* /* not used */, ControllerInputTimedBuffer::OutputFrameData* output /* src: GUESS (high) */,
                              ControllerInputTimedBuffer::Sample* sample /* src: GUESS (high) */) throw(...) {
    input_events::Send(output, sample);
}
