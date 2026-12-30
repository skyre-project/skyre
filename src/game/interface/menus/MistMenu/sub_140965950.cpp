// name: MistMenu::Reset  // src: GUESS (confidence: low) (guarded one-time init, then resets flag and int fields of a global singleton block; atexit registrat)
#include "types/IAnimationGraphManagerHolder.h"
#include <intrin.h>
#include "global_names.h"  // global names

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
extern "C" int DAT_14219e520;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_14219df30[];
extern "C" char DAT_14219e388[];
extern "C" void AtExit_FixedStrings(void);  // 14173cf60
extern "C" char* FixedStrings_ctor(void*);  // 140224be0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" void sub_140965950() {
    if (MistMenu_pMenu) {
        if (StatsMenu_InitSkills_guard > *(int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x2a08)) {
            try {
                crt_Init_thread_header(&StatsMenu_InitSkills_guard);
            } catch (...) { throw; }
            if (StatsMenu_InitSkills_guard == -1) {
                try {
                    FixedStrings_ctor(g_FixedStrings);
                } catch (...) { throw; }
                try {
                    crt_atexit(AtExit_FixedStrings);
                } catch (...) { throw; }
                try {
                    crt_Init_thread_footer(&StatsMenu_InitSkills_guard);
                } catch (...) { throw; }
            }
        }
        ((IAnimationGraphManagerHolder*)&((Struct_140965950_DAT_143258430*)MistMenu_pMenu)->animationHolder[0])->NotifyAnimationGraph(g_strStopEffect);
        ((Struct_140965950_DAT_143258430*)MistMenu_pMenu)->isEffectStopped = 1;
        ((Struct_140965950_DAT_143258430*)MistMenu_pMenu)->fadeOutTimer = 0;
        ((Struct_140965950_DAT_143258430*)MistMenu_pMenu)->logoFadeTimer = 0;
        ((Struct_140965950_DAT_143258430*)MistMenu_pMenu)->isLogoFadingIn = 0;
    }
}
