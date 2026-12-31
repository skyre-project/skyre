// name: scePad_InitPadData  // src: GUESS (confidence: low) (clears 0x78 bytes of controller data and puts the sticks to their middle (0x80))
// The state of a pad that nobody touches.
#include "sce_pad_state.h"

extern "C" void* crt_memset(void* destination, int value, size_t byteCount);  // 1415a97f8

extern "C" unsigned sub_140e7b090(pad::State* state) {
    constexpr unsigned char kMiddle = 0x80;
    crt_memset(state, 0, sizeof(*state));
    state->leftX = kMiddle;
    state->leftY = kMiddle;
    state->rightX = kMiddle;
    state->rightY = kMiddle;
    state->isConnected = false;
    sub_140ea4bd0(&state->orientation);
    crt_libpadResetAccl(&state->acceleration);
    return sub_140ea4bc0(&state->angularSpeed);
}
