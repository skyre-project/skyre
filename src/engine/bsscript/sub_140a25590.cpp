// name: Papyrus_Game_ShakeController  // src: EXE (Papyrus native registration "Game"."ShakeController")
// Clamps d and e to [0,1] and calls sub_140cee260(1, d', f) then tail-calls sub_140cee260(0, e', f).
#include "types/BSScript__Internal__VirtualMachine.h"
extern "C" void Rumble_AddDiscreteRumble(int which, float x, float y);  // 140cee260

static inline float clamp01_f(float v) {
    float r = v < 0.0f ? 0.0f : v;  // src: GUESS (low) clamped value
    return r > 1.0f ? 1.0f : r;
}

extern "C" void sub_140a25590(BSScript__Internal__VirtualMachine* a /* src: GUESS (low) unused */, float b /* src: GUESS (low) unused */, float c /* src: GUESS (low) unused */, float d /* src: GUESS (medium) first value to clamp */, float e /* src: GUESS (medium) second value to clamp */, float f /* src: GUESS (medium) passed through to both calls */) {
    Rumble_AddDiscreteRumble(1, clamp01_f(d), f);
    Rumble_AddDiscreteRumble(0, clamp01_f(e), f);
}
