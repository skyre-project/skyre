// name: CollectInfoFlagIds  // src: GUESS (confidence: low) (maps flag bits 0x2/0x8/0x1/0x4 to ids 1/3/0/2, appends each to a small int array, sets done bit 0x10)
// sub_1407a5390: hands out the events that a sample of the player's movement input is marked with, once.
#include "controller_input_events.h"

extern "C" void sub_1407a5390(ControllerInputTimedBuffer* /* not used */, ControllerInputTimedBuffer::OutputFrameData* output /* src: GUESS (high) */,
                              ControllerInputTimedBuffer::Sample* sample /* src: GUESS (high) */) throw(...) {
    input_events::Send(output, sample);
}
