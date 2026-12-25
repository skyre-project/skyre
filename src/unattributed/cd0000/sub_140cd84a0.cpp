// name: ShutdownBSAudioCreator  // src: GUESS (confidence: medium) (null-checks global singleton, calls its virtual deleting dtor slot 0, arg 1, then clears the pointer)
// sub_140cd84a0 -- destroy the BSAudio creator singleton (DAT_143273b00) through its deleting dtor and clear it.
#include "polymorphic_object.h"
#include "global_names.h"  // global names
extern "C" void** DAT_143273b00;
extern "C" void sub_140cd84a0() {
    if (g_AutoRegisterCreator_BSFixedStringCI_BSAudio_4)
        ((PolymorphicObject*)g_AutoRegisterCreator_BSFixedStringCI_BSAudio_4)->DeletingDtor(1);
    g_AutoRegisterCreator_BSFixedStringCI_BSAudio_4 = 0;
}
