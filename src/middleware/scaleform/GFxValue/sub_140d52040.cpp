// name: GFxMovieRoot::SetKeyboardListener  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.921; declared void GFxMovieRoot::SetKeyboardListener(GFxKeyboardState::IListener *))
// sub_140d52040: for 4 entries at this+0xa80 (stride 0x688), call sub_140ded760(entry, a2).
#include "types/GFxMovieRoot.h"

extern "C" void GFxKeyboardState_SetPListener(char* a, unsigned long long b);  // 140ded760

extern "C" void sub_140d52040(GFxMovieRoot* self, unsigned long long listener /* src: GUESS (medium) */) {
    char* p = (char*)&self->keyboardStates;
    long long n = 4;
    do {
        GFxKeyboardState_SetPListener(p, listener);
        p += 0x688;
        --n;
    } while (n);
}
