// name: MistMenu::Reset  // src: GUESS (confidence: low) (guarded one-time init, then resets flag and int fields of a global singleton block; atexit registrat)
#include "types/FixedStrings.h"
#include "types/IAnimationGraphManagerHolder.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "singletons.h"

namespace {
// Struct_140965950_DAT_143258430: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140965950_DAT_143258430 {
    unsigned char _pad_0[0x30];
    unsigned char animationHolder[0x70];  // +30  src: GUESS (medium)
    int fadeOutTimer;                          // A0  src: GUESS (low) (field of MistMenu)
    int logoFadeTimer;                          // A4  src: GUESS (low) (field of MistMenu)
    unsigned char _pad_A8[0x8E];
    signed char isLogoFadingIn;                 // 136  src: GUESS (low) (field of MistMenu)
    signed char isEffectStopped;                 // 137  src: GUESS (low) (field of MistMenu)
};
static_assert(sizeof(Struct_140965950_DAT_143258430) == 0x138, "Struct_140965950_DAT_143258430 layout");
}
// One-time guarded init of the global state block at DAT_143258430 (per-thread TLS check, then field resets).
extern "C" char* DAT_143258430;
extern "C" char* FixedStrings_ctor(void*);  // 140224be0

extern "C" void sub_140965950() throw(...) {
    if (MistMenu_pMenu) {
        FixedStrings* const strings = QInstance<FixedStrings>();
        ((IAnimationGraphManagerHolder*)&((Struct_140965950_DAT_143258430*)MistMenu_pMenu)->animationHolder[0])->NotifyAnimationGraph((char*)&strings->stopEffect);
        ((Struct_140965950_DAT_143258430*)MistMenu_pMenu)->isEffectStopped = 1;
        ((Struct_140965950_DAT_143258430*)MistMenu_pMenu)->fadeOutTimer = 0;
        ((Struct_140965950_DAT_143258430*)MistMenu_pMenu)->logoFadeTimer = 0;
        ((Struct_140965950_DAT_143258430*)MistMenu_pMenu)->isLogoFadingIn = 0;
    }
}
